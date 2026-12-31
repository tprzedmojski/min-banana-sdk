#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef long CFIndex;
typedef unsigned long CFTypeID, CFOptionFlags, CFPropertyListFormat;
typedef unsigned int CFStringEncoding;
typedef unsigned char Boolean, UInt8;
typedef const void *CFTypeRef, *CFPropertyListRef;
typedef const struct __CFAllocator *CFAllocatorRef;
typedef const struct __CFString *CFStringRef;
typedef const struct __CFData *CFDataRef;
typedef const struct __CFDictionary *CFDictionaryRef;
typedef struct __CFError *CFErrorRef;
enum { kCFPropertyListImmutable = 0, kCFStringEncodingASCII = 0x600, kCFStringEncodingUTF8 = 0x08000100 };
CFDataRef CFDataCreateWithBytesNoCopy(CFAllocatorRef, const UInt8 *, CFIndex, CFAllocatorRef);
CFPropertyListRef CFPropertyListCreateWithData(CFAllocatorRef, CFDataRef, CFOptionFlags, CFPropertyListFormat *, CFErrorRef *);
CFPropertyListRef CFPropertyListCreateFromXMLData(CFAllocatorRef, CFDataRef, CFOptionFlags, CFStringRef *);
CFStringRef CFStringCreateWithCStringNoCopy(CFAllocatorRef, const char *, CFStringEncoding, CFAllocatorRef);
const void *CFDictionaryGetValue(CFDictionaryRef, const void *);
CFTypeID CFGetTypeID(CFTypeRef);
CFTypeID CFStringGetTypeID(void);
Boolean CFStringGetCString(CFStringRef, char *, CFIndex, CFStringEncoding);
void CFRelease(CFTypeRef);

#ifdef __cplusplus
}
#endif
#define kCFStringEncodingUTF16LE 0x14000100
typedef const struct __CFURL *CFURLRef;
typedef const struct __CFBundle *CFBundleRef;
typedef const struct __CFArray *CFArrayRef;
typedef const struct __CFNumber *CFNumberRef;
#define CFSTR(s) ((CFStringRef)__builtin___CFStringMakeConstantString(s))
#ifdef __cplusplus
extern "C" {
#endif
CFBundleRef CFBundleGetMainBundle(void);
CFURLRef CFBundleCopyBundleURL(CFBundleRef);
Boolean CFURLGetFileSystemRepresentation(CFURLRef, Boolean, UInt8 *, CFIndex);
CFIndex CFStringGetLength(CFStringRef);
CFStringRef CFStringCreateWithCString(CFAllocatorRef, const char *, CFStringEncoding);
CFIndex CFArrayGetCount(CFArrayRef);
const void *CFArrayGetValueAtIndex(CFArrayRef, CFIndex);
#ifdef __cplusplus
}
#endif
#define kCFStringEncodingUTF16BE 0x10000100
typedef struct __CFDictionary *CFMutableDictionaryRef;
#include <CoreFoundation/CFUUID.h>

enum {
    kCFStringEncodingMacRoman = 0,
    kCFStringEncodingUTF16 = 0x100,
    kCFStringEncodingUTF32 = 0x0c000100,
    kCFStringEncodingUTF32BE = 0x18000100,
    kCFStringEncodingUTF32LE = 0x1c000100,
    kCFStringEncodingISOLatin1 = 513,
    kCFStringEncodingDOSJapanese = 1056,
    kCFStringEncodingDOSChineseSimplif = 1057,
    kCFStringEncodingDOSKorean = 1058,
    kCFStringEncodingDOSChineseTrad = 1059,
    kCFStringEncodingWindowsLatin1 = 1280,
    kCFStringEncodingWindowsLatin2 = 1281,
    kCFStringEncodingWindowsCyrillic = 1282,
    kCFStringEncodingWindowsArabic = 1286
};
typedef CFIndex CFNumberType;
enum {
    kCFNumberSInt32Type = 3, kCFNumberSInt64Type = 4, kCFNumberFloat64Type = 6,
    kCFNumberCharType = 7, kCFNumberShortType = 8, kCFNumberIntType = 9, kCFNumberLongType = 10
};
typedef const struct __CFBoolean *CFBooleanRef;
typedef const struct __CFLocale *CFLocaleRef;
typedef struct { CFIndex location, length; } CFRange;
static inline CFRange CFRangeMake(CFIndex start, CFIndex length)
{
    CFRange range = {start, length};
    return range;
}
enum { kCFCompareEqualTo = 0, kCFCompareCaseInsensitive = 1 };
#ifdef __cplusplus
extern "C" {
#endif
extern const CFBooleanRef kCFBooleanTrue, kCFBooleanFalse;
extern const CFStringRef kCFPreferencesCurrentApplication, kCFPreferencesCurrentUser;
extern const CFStringRef kCFPreferencesAnyHost, kCFBundleNameKey;
CFPropertyListRef CFPreferencesCopyAppValue(CFStringRef, CFStringRef);
CFPropertyListRef CFPreferencesCopyValue(CFStringRef, CFStringRef, CFStringRef, CFStringRef);
CFTypeID CFArrayGetTypeID(void);
CFTypeID CFDictionaryGetTypeID(void);
CFTypeID CFNumberGetTypeID(void);
CFNumberRef CFNumberCreate(CFAllocatorRef, CFNumberType, const void *);
Boolean CFNumberGetValue(CFNumberRef, CFNumberType, void *);
CFLocaleRef CFLocaleCopyCurrent(void);
CFStringRef CFLocaleGetIdentifier(CFLocaleRef);
CFURLRef CFBundleCopyExecutableURL(CFBundleRef);
CFURLRef CFURLCreateCopyDeletingLastPathComponent(CFAllocatorRef, CFURLRef);
CFTypeRef CFBundleGetValueForInfoDictionaryKey(CFBundleRef, CFStringRef);
void CFDictionarySetValue(CFMutableDictionaryRef, const void *, const void *);
CFIndex CFStringCompare(CFStringRef, CFStringRef, CFOptionFlags);
#ifdef __cplusplus
}
#endif

typedef unsigned long CFHashCode;
typedef struct __CFString *CFMutableStringRef;
typedef struct __CFDateFormatter *CFDateFormatterRef;
typedef const struct __CFDate *CFDateRef;
typedef CFIndex CFDateFormatterStyle;
enum { kCFDateFormatterNoStyle = 0, kCFDateFormatterShortStyle = 1, kCFDateFormatterMediumStyle = 2 };
typedef const void *(*CFDictionaryRetainCallBack)(CFAllocatorRef, const void *);
typedef void (*CFDictionaryReleaseCallBack)(CFAllocatorRef, const void *);
typedef CFStringRef (*CFDictionaryCopyDescriptionCallBack)(const void *);
typedef Boolean (*CFDictionaryEqualCallBack)(const void *, const void *);
typedef struct {
    CFIndex version;
    CFDictionaryRetainCallBack retain;
    CFDictionaryReleaseCallBack release;
    CFDictionaryCopyDescriptionCallBack copyDescription;
    CFDictionaryEqualCallBack equal;
    CFHashCode (*hash)(const void *);
} CFDictionaryKeyCallBacks;
typedef struct {
    CFIndex version;
    CFDictionaryRetainCallBack retain;
    CFDictionaryReleaseCallBack release;
    CFDictionaryCopyDescriptionCallBack copyDescription;
    CFDictionaryEqualCallBack equal;
} CFDictionaryValueCallBacks;
#ifdef __cplusplus
extern "C" {
#endif
extern const CFDictionaryKeyCallBacks kCFCopyStringDictionaryKeyCallBacks, kCFTypeDictionaryKeyCallBacks;
extern const CFDictionaryValueCallBacks kCFTypeDictionaryValueCallBacks;
extern const CFStringRef kCFLocaleCountryCode, kCFDateFormatterAMSymbol, kCFDateFormatterPMSymbol;
CFTypeRef CFRetain(CFTypeRef);
CFTypeRef CFMakeCollectable(CFTypeRef);
CFIndex CFGetRetainCount(CFTypeRef);
CFTypeID CFBooleanGetTypeID(void);
Boolean CFBooleanGetValue(CFBooleanRef);
Boolean CFNumberIsFloatType(CFNumberRef);
CFTypeID CFDataGetTypeID(void);
CFIndex CFDataGetLength(CFDataRef);
void CFDataGetBytes(CFDataRef, CFRange, UInt8 *);
const UInt8 *CFDataGetBytePtr(CFDataRef);
CFMutableDictionaryRef CFDictionaryCreateMutable(CFAllocatorRef, CFIndex, const CFDictionaryKeyCallBacks *,
                                                const CFDictionaryValueCallBacks *);
CFMutableDictionaryRef CFDictionaryCreateMutableCopy(CFAllocatorRef, CFIndex, CFDictionaryRef);
CFIndex CFDictionaryGetCount(CFDictionaryRef);
void CFDictionaryGetKeysAndValues(CFDictionaryRef, const void **, const void **);
Boolean CFDictionaryContainsKey(CFDictionaryRef, const void *);
void CFDictionaryAddValue(CFMutableDictionaryRef, const void *, const void *);
CFArrayRef CFPreferencesCopyKeyList(CFStringRef, CFStringRef, CFStringRef);
void CFPreferencesSetAppValue(CFStringRef, CFPropertyListRef, CFStringRef);
Boolean CFPreferencesAppSynchronize(CFStringRef);
CFURLRef CFURLCreateCopyAppendingPathComponent(CFAllocatorRef, CFURLRef, CFStringRef, Boolean);
CFTypeRef CFLocaleGetValue(CFLocaleRef, CFStringRef);
CFDateFormatterRef CFDateFormatterCreate(CFAllocatorRef, CFLocaleRef, CFDateFormatterStyle, CFDateFormatterStyle);
CFTypeRef CFDateFormatterCopyProperty(CFDateFormatterRef, CFStringRef);
CFStringRef CFDateFormatterGetFormat(CFDateFormatterRef);
void CFDateFormatterSetFormat(CFDateFormatterRef, CFStringRef);
CFDateRef CFDateFormatterCreateDateFromString(CFAllocatorRef, CFDateFormatterRef, CFStringRef, CFRange *);
double CFDateGetAbsoluteTime(CFDateRef);
CFStringRef CFStringCreateWithBytes(CFAllocatorRef, const UInt8 *, CFIndex, CFStringEncoding, Boolean);
CFIndex CFStringGetMaximumSizeForEncoding(CFIndex, CFStringEncoding);
CFIndex CFStringGetBytes(CFStringRef, CFRange, CFStringEncoding, UInt8, Boolean, UInt8 *, CFIndex, CFIndex *);
CFMutableStringRef CFStringCreateMutableCopy(CFAllocatorRef, CFIndex, CFStringRef);
CFArrayRef CFStringCreateArrayBySeparatingStrings(CFAllocatorRef, CFStringRef, CFStringRef);
CFStringRef CFStringCreateByCombiningStrings(CFAllocatorRef, CFArrayRef, CFStringRef);
void CFStringLowercase(CFMutableStringRef, CFLocaleRef);
#ifdef __cplusplus
}
#endif
#include <MacTypes.h>
typedef double CFAbsoluteTime, CFTimeInterval;
typedef CFStringRef CFLocaleIdentifier, CFRunLoopMode, CFStreamPropertyKey;
typedef CFIndex CFComparisonResult;
typedef CFOptionFlags CFStringCompareFlags;
typedef int CFRunLoopRunResult;
typedef struct __CFArray *CFMutableArrayRef;
typedef struct __CFData *CFMutableDataRef;
typedef struct __CFReadStream *CFReadStreamRef;
typedef struct __CFWriteStream *CFWriteStreamRef;
typedef struct __CFRunLoop *CFRunLoopRef;
typedef struct __CFRunLoopSource *CFRunLoopSourceRef;
typedef const struct __CFTimeZone *CFTimeZoneRef;
typedef const struct __CFSet *CFSetRef;
typedef struct {
    SInt32 year;
    SInt8 month, day, hour, minute;
    double second;
} CFGregorianDate;
typedef struct {
    CFIndex version;
    const void *(*retain)(CFAllocatorRef, const void *);
    void (*release)(CFAllocatorRef, const void *);
    CFStringRef (*copyDescription)(const void *);
    Boolean (*equal)(const void *, const void *);
} CFArrayCallBacks;
typedef void (*CFArrayApplierFunction)(const void *, void *);
typedef struct {
    CFIndex version;
    void *info;
    const void *(*retain)(const void *);
    void (*release)(const void *);
    CFStringRef (*copyDescription)(const void *);
    Boolean (*equal)(const void *, const void *);
    CFHashCode (*hash)(const void *);
    void (*schedule)(void *, CFRunLoopRef, CFRunLoopMode);
    void (*cancel)(void *, CFRunLoopRef, CFRunLoopMode);
    void (*perform)(void *);
} CFRunLoopSourceContext;
#define kCFPropertyListBinaryFormat_v1_0 200
#define kCFRunLoopRunFinished 1
#define kCFRunLoopRunHandledSource 4
#define kCFRunLoopRunTimedOut 3
#ifdef __cplusplus
extern "C" {
#endif
extern const CFArrayCallBacks kCFTypeArrayCallBacks;
extern const CFAllocatorRef kCFAllocatorDefault, kCFAllocatorSystemDefault;
extern const CFRunLoopMode kCFRunLoopDefaultMode;
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
CFAbsoluteTime CFAbsoluteTimeGetCurrent(void);
SInt32 CFAbsoluteTimeGetDayOfWeek(CFAbsoluteTime, CFTimeZoneRef);
CFGregorianDate CFAbsoluteTimeGetGregorianDate(CFAbsoluteTime, CFTimeZoneRef);
void CFArrayAppendValue(CFMutableArrayRef, const void *);
void CFArrayApplyFunction(CFArrayRef, CFRange, CFArrayApplierFunction, void *);
CFArrayRef CFArrayCreate(CFAllocatorRef, const void **, CFIndex, const CFArrayCallBacks *);
CFMutableArrayRef CFArrayCreateMutable(CFAllocatorRef, CFIndex, const CFArrayCallBacks *);
CFURLRef CFBundleCopyResourcesDirectoryURL(CFBundleRef);
void CFDataAppendBytes(CFMutableDataRef, const UInt8 *, CFIndex);
CFDataRef CFDataCreate(CFAllocatorRef, const UInt8 *, CFIndex);
CFMutableDataRef CFDataCreateMutable(CFAllocatorRef, CFIndex);
CFDictionaryRef CFDictionaryCreate(CFAllocatorRef, const void **, const void **, CFIndex, const CFDictionaryKeyCallBacks *, const CFDictionaryValueCallBacks *);
Boolean CFDictionaryGetValueIfPresent(CFDictionaryRef, const void *, const void **);
CFLocaleRef CFLocaleCreate(CFAllocatorRef, CFLocaleIdentifier);
CFPropertyListRef CFPropertyListCreateWithStream(CFAllocatorRef, CFReadStreamRef, CFIndex, CFOptionFlags, CFPropertyListFormat *, CFErrorRef *);
CFIndex CFPropertyListWrite(CFPropertyListRef, CFWriteStreamRef, CFPropertyListFormat, CFOptionFlags, CFErrorRef *);
void CFReadStreamClose(CFReadStreamRef);
CFErrorRef CFReadStreamCopyError(CFReadStreamRef);
CFTypeRef CFReadStreamCopyProperty(CFReadStreamRef, CFStreamPropertyKey);
CFReadStreamRef CFReadStreamCreateWithFile(CFAllocatorRef, CFURLRef);
Boolean CFReadStreamOpen(CFReadStreamRef);
CFIndex CFReadStreamRead(CFReadStreamRef, UInt8 *, CFIndex);
void CFRunLoopAddSource(CFRunLoopRef, CFRunLoopSourceRef, CFRunLoopMode);
CFRunLoopRef CFRunLoopGetCurrent(void);
CFRunLoopRef CFRunLoopGetMain(void);
void CFRunLoopRemoveSource(CFRunLoopRef, CFRunLoopSourceRef, CFRunLoopMode);
#define kCFRunLoopRunStopped 2
CFRunLoopRunResult CFRunLoopRunInMode(CFRunLoopMode, CFTimeInterval, Boolean);
CFRunLoopSourceRef CFRunLoopSourceCreate(CFAllocatorRef, CFIndex, CFRunLoopSourceContext *);
void CFRunLoopSourceSignal(CFRunLoopSourceRef);
void CFRunLoopStop(CFRunLoopRef);
void CFRunLoopWakeUp(CFRunLoopRef);
CFIndex CFSetGetCount(CFSetRef);
void CFSetGetValues(CFSetRef, const void **);
void CFShow(CFTypeRef);
void CFStringAppend(CFMutableStringRef, CFStringRef);
CFMutableStringRef CFStringCreateMutable(CFAllocatorRef, CFIndex);
CFStringRef CFStringCreateWithFormat(CFAllocatorRef, CFDictionaryRef, CFStringRef, ...);
CFStringEncoding CFStringGetSystemEncoding(void);
CFURLRef CFURLCreateFromFileSystemRepresentation(CFAllocatorRef, const UInt8 *, CFIndex, Boolean);
CFURLRef CFURLCreateWithBytes(CFAllocatorRef, const UInt8 *, CFIndex, CFStringEncoding, CFURLRef);
CFURLRef CFURLCreateWithString(CFAllocatorRef, CFStringRef, CFURLRef);
void CFWriteStreamClose(CFWriteStreamRef);
CFWriteStreamRef CFWriteStreamCreateWithFile(CFAllocatorRef, CFURLRef);
Boolean CFWriteStreamOpen(CFWriteStreamRef);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
extern const CFAllocatorRef kCFAllocatorNull;
CFURLRef CFBundleCopyPrivateFrameworksURL(CFBundleRef);
CFBundleRef CFBundleGetBundleWithIdentifier(CFStringRef);
void *CFBundleGetDataPointerForName(CFBundleRef, CFStringRef);
void *CFBundleGetFunctionPointerForName(CFBundleRef, CFStringRef);
CFStringRef CFStringCreateWithCharactersNoCopy(CFAllocatorRef, const UniChar *, CFIndex, CFAllocatorRef);
CFStringRef CFURLCopyLastPathComponent(CFURLRef);
#ifdef __cplusplus
}
#endif
#define kCFCompareLessThan (-1)
#define kCFCompareGreaterThan 1
#ifdef __cplusplus
extern "C"
#endif
void CFArraySortValues(CFMutableArrayRef, CFRange,
    CFComparisonResult (*)(const void *, const void *, void *), void *);
#ifdef __cplusplus
extern "C"
#endif
const char *CFStringGetCStringPtr(CFStringRef, CFStringEncoding);
