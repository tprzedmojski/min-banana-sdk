#pragma once
#include <CoreGraphics/CGDisplay.h>
typedef int CVReturn;
typedef struct __CVDisplayLink *CVDisplayLinkRef;
typedef struct { SInt64 timeValue; SInt32 timeScale, flags; } CVTime;
#define kCVTimeIsIndefinite 1
#ifdef __cplusplus
extern "C" {
#endif
CVReturn CVDisplayLinkCreateWithCGDisplay(CGDirectDisplayID, CVDisplayLinkRef *);
CVTime CVDisplayLinkGetNominalOutputVideoRefreshPeriod(CVDisplayLinkRef);
void CVDisplayLinkRelease(CVDisplayLinkRef);
#ifdef __cplusplus
}
#endif
