#pragma once
#include <CoreGraphics/CoreGraphics.h>
typedef CGPoint NSPoint;
typedef CGSize NSSize;
typedef CGRect NSRect;
static inline NSPoint NSMakePoint(CGFloat x, CGFloat y) {
    NSPoint point = {x, y};
    return point;
}
static inline NSSize NSMakeSize(CGFloat w, CGFloat h) {
    NSSize size = {w, h};
    return size;
}
static inline NSRect NSMakeRect(CGFloat x, CGFloat y, CGFloat w, CGFloat h) {
    NSRect rect = {{x, y}, {w, h}};
    return rect;
}
static inline CGPoint NSPointToCGPoint(NSPoint point) { return point; }
static inline NSPoint NSPointFromCGPoint(CGPoint point) { return point; }
