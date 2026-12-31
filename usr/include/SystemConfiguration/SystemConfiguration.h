#pragma once
#include <CoreFoundation/CoreFoundation.h>
typedef const struct __SCDynamicStore *SCDynamicStoreRef;
#ifdef __cplusplus
extern "C" {
#endif
CFDictionaryRef SCDynamicStoreCopyProxies(SCDynamicStoreRef);
extern const CFStringRef kSCPropNetProxiesExceptionsList, kSCPropNetProxiesExcludeSimpleHostnames;
extern const CFStringRef kSCPropNetProxiesFTPEnable, kSCPropNetProxiesFTPPort, kSCPropNetProxiesFTPProxy;
extern const CFStringRef kSCPropNetProxiesHTTPEnable, kSCPropNetProxiesHTTPPort, kSCPropNetProxiesHTTPProxy;
extern const CFStringRef kSCPropNetProxiesHTTPSEnable, kSCPropNetProxiesHTTPSPort, kSCPropNetProxiesHTTPSProxy;
extern const CFStringRef kSCPropNetProxiesGopherEnable, kSCPropNetProxiesGopherPort, kSCPropNetProxiesGopherProxy;
#ifdef __cplusplus
}
#endif
