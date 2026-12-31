set -eu
pyroot=$PWD/../python
py=$pyroot/Python-3.11.11/python.exe
prefix=$pyroot/deps
if [ "$1" = build ]; then
    test -x "$py" || { echo "Build python in the same WORK first" >&2; exit 1; }
    . "$(dirname "$0")/deps.sh"
    ln -s "$pyroot/link" link
    buildlib jpeg-9f
    buildlib libpng-1.6.44
    buildlib freetype-2.13.3 --without-png --without-brotli --without-harfbuzz --without-bzip2
    buildlib SDL2-2.30.11 --disable-video-cocoa --disable-render-metal --disable-video-metal \
        --disable-joystick --disable-haptic --disable-hidapi --disable-power --disable-audio \
        --disable-locale --disable-sensor --disable-file --disable-filesystem --disable-video-opengl
    (cd SDL2_image-2.8.4
        ./configure --build=x86_64-apple-darwin18 --disable-shared --prefix="$prefix" \
            --disable-imageio --disable-jpg-shared --disable-png-shared --disable-tif \
            --disable-webp --disable-avif --disable-jxl --disable-stb-image
        make -j"$JOBS" libSDL2_image.la
        cp .libs/libSDL2_image.a "$prefix/lib"
        cp include/SDL_image.h "$prefix/include/SDL2/")
    (cd SDL2_ttf-2.22.0
        ./configure --build=x86_64-apple-darwin18 --disable-shared --prefix="$prefix" --disable-harfbuzz
        make -j"$JOBS" libSDL2_ttf.la
        cp .libs/libSDL2_ttf.a "$prefix/lib"
        cp SDL_ttf.h "$prefix/include/SDL2/")
    # One shared SDL instance is needed across Python extension bundles.
    "$CC" -B"$PWD/link" -dynamiclib -Wl,-force_load,"$prefix/lib/libSDL2.a" -lobjc \
        -framework CoreFoundation -framework CoreServices \
        -install_name "$prefix/lib/libSDL2.dylib" -o "$prefix/lib/libSDL2.dylib"
    cd pygame-2.6.1
    export PYTHONPATH="$pyroot/Python-3.11.11/Lib/ensurepip/_bundled/setuptools-65.5.0-py3-none-any.whl"
    export PIP_NO_INDEX=1
    sed -e "s|^SDL =.*|SDL = -I$prefix/include/SDL2 -L$prefix/lib -D_REENTRANT -DSDL2 -lSDL2|" \
        -e "s|^FONT =.*|FONT = -lSDL2_ttf -lfreetype -lz|" \
        -e "s|^FREETYPE =.*|FREETYPE = -I$prefix/include/freetype2 -lfreetype -lz|" \
        -e "s|^PNG =.*|PNG = -lpng -lz|" \
        -e '/^mixer/d; /^scrap /d; /^pypm /d; /^_sdl2.mixer/d' buildconfig/Setup.SDL2.in > Setup
    "$py" setup.py build -j "$JOBS"
    dest=$(echo build/lib.*/pygame)
    cp -R examples/data "$dest/examples/"
    cp -R test/fixtures "$dest/tests/"
    cp src_py/*.ttf src_py/*.bmp "$dest/"
    nm "$dest"/imageext*.so > image.symbols
    for name in png_read_info jpeg_read_header inflate; do
        grep -E " [Tt] _$name$" image.symbols
    done
else
    cd pygame-2.6.1/build/lib.*
    export SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy
    "$py" -m unittest pygame.tests.freetype_test \
        pygame.tests.font_test.FontTypeTest.test_render \
        pygame.tests.image_test.ImageModuleTest.test_save_extended \
        pygame.tests.image_test.ImageModuleTest.test_load_png_threads \
        pygame.tests.image_test.ImageModuleTest.test_load_jpg_threads
    if [ "${FULL:-0}" = 1 ]; then "$py" -m pygame.tests image font freetype; fi
fi
