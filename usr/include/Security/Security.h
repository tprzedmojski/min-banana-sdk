#pragma once
#include <CoreFoundation/CoreFoundation.h>
typedef struct OpaqueSecCertificateRef *SecCertificateRef;
typedef struct OpaqueSecKeychainRef *SecKeychainRef;
typedef struct OpaqueSecKeychainItemRef *SecKeychainItemRef;
typedef struct OpaqueSecKeychainSearchRef *SecKeychainSearchRef;
typedef UInt32 SecItemClass, SecKeychainAttrType;
typedef struct { SecKeychainAttrType tag; UInt32 length; void *data; } SecKeychainAttribute;
typedef struct { UInt32 count; SecKeychainAttribute *attr; } SecKeychainAttributeList;
typedef struct cssm_data { size_t Length; UInt8 *Data; } CSSM_DATA, *CSSM_DATA_PTR;
#define kSecCertificateItemClass 0x80001000U
#define kSecLabelItemAttr 1818321516
#ifdef __cplusplus
extern "C" {
#endif
OSStatus SecCertificateGetData(SecCertificateRef, CSSM_DATA_PTR);
OSStatus SecKeychainItemCopyContent(SecKeychainItemRef, SecItemClass *, SecKeychainAttributeList *, UInt32 *, void * *);
OSStatus SecKeychainItemFreeContent(SecKeychainAttributeList *, void *);
OSStatus SecKeychainOpen(const char *, SecKeychainRef *);
OSStatus SecKeychainSearchCopyNext(SecKeychainSearchRef, SecKeychainItemRef *);
OSStatus SecKeychainSearchCreateFromAttributes(CFTypeRef, SecItemClass, const SecKeychainAttributeList *, SecKeychainSearchRef *);
#ifdef __cplusplus
}
#endif
