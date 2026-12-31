#pragma once
#include <CoreFoundation/CoreFoundation.h>
typedef unsigned CGDirectDisplayID;
typedef double CGFloat;
typedef struct CGPoint { CGFloat x, y; } CGPoint;
typedef struct CGSize { CGFloat width, height; } CGSize;
typedef struct CGRect { CGPoint origin; CGSize size; } CGRect;
typedef struct CGImage *CGImageRef;
typedef struct CGContext *CGContextRef;
typedef struct CGColorSpace *CGColorSpaceRef;
typedef struct CGDataProvider *CGDataProviderRef;
#ifdef __cplusplus
extern "C"
#endif
unsigned CGDisplayIDToOpenGLDisplayMask(CGDirectDisplayID);

#include <stdbool.h>
typedef void (*CGDataProviderReleaseDataCallback)(void *, const void *, size_t);
typedef enum { kCGRenderingIntentDefault = 0 } CGColorRenderingIntent;
enum { kCGImageAlphaPremultipliedFirst = 2, kCGBitmapByteOrder32Little = 8192 };
#ifdef __cplusplus
extern "C" {
#endif
extern const CFStringRef kCGColorSpaceGenericRGB;
CGDataProviderRef CGDataProviderCreateWithData(void *, const void *, size_t, CGDataProviderReleaseDataCallback);
void CGDataProviderRelease(CGDataProviderRef);
CGImageRef CGImageCreateWithJPEGDataProvider(CGDataProviderRef, const CGFloat *, bool, CGColorRenderingIntent);
size_t CGImageGetWidth(CGImageRef);
size_t CGImageGetHeight(CGImageRef);
size_t CGImageGetBitsPerPixel(CGImageRef);
void CGImageRelease(CGImageRef);
CGColorSpaceRef CGColorSpaceCreateWithName(CFStringRef);
void CGColorSpaceRelease(CGColorSpaceRef);
CGContextRef CGBitmapContextCreate(void *, size_t, size_t, size_t, size_t, CGColorSpaceRef, unsigned);
void CGContextDrawImage(CGContextRef, CGRect, CGImageRef);
void CGContextRelease(CGContextRef);
#ifdef __cplusplus
}
#endif
#include <CoreGraphics/CGDisplay.h>
