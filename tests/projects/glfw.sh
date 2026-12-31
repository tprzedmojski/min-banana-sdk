set -eu
if [ "$1" = build ]; then
    g=glfw-3.4/src
    for f in cocoa_init.m cocoa_joystick.m cocoa_monitor.m cocoa_window.m cocoa_time.c \
        nsgl_context.m posix_module.c posix_thread.c init.c context.c window.c input.c \
        monitor.c vulkan.c platform.c null_init.c null_monitor.c null_window.c \
        null_joystick.c osmesa_context.c egl_context.c; do
        "$CC" -include math.h -include unistd.h -include stdio.h -D_GLFW_COCOA \
            -Iglfw-3.4/include -Werror=implicit-function-declaration -Werror=objc-method-access -c "$g/$f"
    done
    ar rcs libglfw.a ./*.o
    "$CC" -Iglfw-3.4/include "$(dirname "$0")/glfw.c" libglfw.a \
        -framework Cocoa -framework IOKit -framework OpenGL -framework CoreVideo -o triangle
else
    ./triangle
fi
