#import <QuartzCore/CAMetalLayer.h>
#include <array>

void fillTexture(id<MTLTexture> texture, const std::array<unsigned char, 16> &pixels)
{
    MTLRegion region = MTLRegionMake2D(0, 0, 2, 2);
    [texture replaceRegion:region mipmapLevel:0 withBytes:pixels.data() bytesPerRow:8];
}

id<MTLTexture> drawableTexture(CAMetalLayer *layer)
{
    return [[layer nextDrawable] texture];
}
