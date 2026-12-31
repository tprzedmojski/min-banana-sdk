#pragma once
#include <Foundation/Foundation.h>
#ifdef __OBJC__
static inline CFTypeRef CFBridgingRetain(id object) {
#if __has_feature(objc_arc)
    return (__bridge_retained CFTypeRef)object;
#else
    return object ? CFRetain((CFTypeRef)object) : NULL;
#endif
}
static inline id CFBridgingRelease(CFTypeRef object) {
#if __has_feature(objc_arc)
    return (__bridge_transfer id)object;
#else
    return [(id)CFMakeCollectable(object) autorelease];
#endif
}
#endif
