#pragma once
#include <CoreGraphics/CoreGraphics.h>
typedef int CGError, CGWindowLevel, CGDisplayErr;
typedef UInt32 CGDisplayCount;
typedef UInt32 CGOpenGLDisplayMask, CGDisplayFadeReservationToken;
typedef float CGDisplayBlendFraction, CGDisplayFadeInterval, CGDisplayReservationInterval, CGGammaValue;
typedef struct CGColor *CGColorRef;
typedef struct CGDisplayMode *CGDisplayModeRef;
#define kCGDirectMainDisplay CGMainDisplayID()
#define kCGDisplayBlendNormal 0.0f
#define kCGDisplayBlendSolidColor 1.0f
#define kCGDisplayFadeReservationInvalidToken 0
#define kCGNullDirectDisplay 0
#define kCGNormalWindowLevel 0
#define CGDisplayNoErr 0
static inline CGPoint CGPointMake(CGFloat x, CGFloat y) { CGPoint p = {x, y}; return p; }
static inline CGSize CGSizeMake(CGFloat w, CGFloat h) { CGSize s = {w, h}; return s; }
static inline CGRect CGRectMake(CGFloat x, CGFloat y, CGFloat w, CGFloat h) {
    CGRect r = {{x,y},{w,h}};
    return r;
}
#define kCGErrorCannotComplete 1004
#define kCGErrorFailure 1000
#define kCGErrorIllegalArgument 1001
#define kCGErrorInvalidConnection 1002
#define kCGErrorInvalidContext 1003
#define kCGErrorInvalidOperation 1010
#define kCGErrorNoneAvailable 1011
#define kCGErrorNotImplemented 1006
#define kCGErrorRangeCheck 1007
#define kCGErrorSuccess 0
#define kCGErrorTypeCheck 1008
#ifdef __cplusplus
extern "C" {
#endif
CGError CGAcquireDisplayFadeReservation(CGDisplayReservationInterval, CGDisplayFadeReservationToken *);
CGError CGAssociateMouseAndMouseCursorPosition(boolean_t);
CGError CGCaptureAllDisplays(void);
CGRect CGDisplayBounds(CGDirectDisplayID);
CGError CGDisplayCapture(CGDirectDisplayID);
CFArrayRef CGDisplayCopyAllDisplayModes(CGDirectDisplayID, CFDictionaryRef);
CGDisplayModeRef CGDisplayCopyDisplayMode(CGDirectDisplayID);
CGError CGDisplayFade(CGDisplayFadeReservationToken, CGDisplayFadeInterval, CGDisplayBlendFraction, CGDisplayBlendFraction, float, float, float, boolean_t);
unsigned CGDisplayIOServicePort(CGDirectDisplayID);
boolean_t CGDisplayIsMain(CGDirectDisplayID);
CGDirectDisplayID CGDisplayMirrorsDisplay(CGDirectDisplayID);
CFStringRef CGDisplayModeCopyPixelEncoding(CGDisplayModeRef);
size_t CGDisplayModeGetHeight(CGDisplayModeRef);
double CGDisplayModeGetRefreshRate(CGDisplayModeRef);
size_t CGDisplayModeGetWidth(CGDisplayModeRef);
void CGDisplayModeRelease(CGDisplayModeRef);
CGDisplayModeRef CGDisplayModeRetain(CGDisplayModeRef);
CGError CGDisplayMoveCursorToPoint(CGDirectDisplayID, CGPoint);
size_t CGDisplayPixelsHigh(CGDirectDisplayID);
size_t CGDisplayPixelsWide(CGDirectDisplayID);
CGError CGDisplayRelease(CGDirectDisplayID);
CGSize CGDisplayScreenSize(CGDirectDisplayID);
CGError CGDisplaySetDisplayMode(CGDirectDisplayID, CGDisplayModeRef, CFDictionaryRef);
CGError CGGetDisplayTransferByTable(CGDirectDisplayID, uint32_t, CGGammaValue *, CGGammaValue *, CGGammaValue *, uint32_t *);
CGError CGGetOnlineDisplayList(uint32_t, CGDirectDisplayID *, uint32_t *);
CGDirectDisplayID CGMainDisplayID(void);
CGError CGReleaseAllDisplays(void);
CGError CGReleaseDisplayFadeReservation(CGDisplayFadeReservationToken);
CGError CGSetDisplayTransferByTable(CGDirectDisplayID, uint32_t, const CGGammaValue *, const CGGammaValue *, const CGGammaValue *);
CGWindowLevel CGShieldingWindowLevel(void);
CGError CGWarpMouseCursorPosition(CGPoint);
#ifdef __cplusplus
}
#endif
typedef struct __CGEventSource *CGEventSourceRef;
#define kCGEventSourceStateHIDSystemState 1
#ifdef __cplusplus
extern "C" {
#endif
CGEventSourceRef CGEventSourceCreate(int);
void CGEventSourceSetLocalEventsSuppressionInterval(CGEventSourceRef, double);
uint32_t CGDisplayGammaTableCapacity(CGDirectDisplayID);
boolean_t CGDisplayIsAsleep(CGDirectDisplayID);
uint32_t CGDisplayModeGetIOFlags(CGDisplayModeRef);
uint32_t CGDisplayModelNumber(CGDirectDisplayID);
uint32_t CGDisplayUnitNumber(CGDirectDisplayID);
uint32_t CGDisplayVendorNumber(CGDirectDisplayID);
CGDirectDisplayID CGOpenGLDisplayMaskToDisplayID(CGOpenGLDisplayMask);
#ifdef __cplusplus
}
#endif
