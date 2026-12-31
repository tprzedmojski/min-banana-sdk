#pragma once
#include <CoreFoundation/CoreFoundation.h>
typedef struct __CFHTTPMessage *CFHTTPMessageRef;
#ifdef __cplusplus
extern "C" {
#endif
extern const CFStringRef kCFHTTPVersion1_1, kCFStreamPropertyHTTPResponseHeader;
CFDictionaryRef CFHTTPMessageCopyAllHeaderFields(CFHTTPMessageRef);
CFStringRef CFHTTPMessageCopyHeaderFieldValue(CFHTTPMessageRef, CFStringRef);
CFHTTPMessageRef CFHTTPMessageCreateRequest(CFAllocatorRef, CFStringRef, CFURLRef, CFStringRef);
CFIndex CFHTTPMessageGetResponseStatusCode(CFHTTPMessageRef);
void CFHTTPMessageSetHeaderFieldValue(CFHTTPMessageRef, CFStringRef, CFStringRef);
CFReadStreamRef CFReadStreamCreateForHTTPRequest(CFAllocatorRef, CFHTTPMessageRef);
#ifdef __cplusplus
}
#endif
