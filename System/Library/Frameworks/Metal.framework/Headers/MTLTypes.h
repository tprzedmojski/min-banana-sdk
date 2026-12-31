#pragma once
#include <Foundation/Foundation.h>
typedef struct { double red, green, blue, alpha; } MTLClearColor;
typedef struct { NSUInteger x, y, z; } MTLOrigin;
typedef struct { NSUInteger width, height, depth; } MTLSize;
typedef struct { MTLOrigin origin; MTLSize size; } MTLRegion;
typedef struct { NSUInteger x, y, width, height; } MTLScissorRect;
typedef struct { double originX, originY, width, height, znear, zfar; } MTLViewport;
static inline MTLClearColor MTLClearColorMake(double r, double g, double b, double a) {
    MTLClearColor color = {r,g,b,a};
    return color;
}
static inline MTLRegion MTLRegionMake2D(NSUInteger x, NSUInteger y, NSUInteger w, NSUInteger h) {
    MTLRegion region = {{x,y,0},{w,h,1}};
    return region;
}
