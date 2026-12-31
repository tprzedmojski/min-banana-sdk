#pragma once
#include <CoreFoundation/CoreFoundation.h>
#include <dispatch/dispatch.h>
typedef SInt16 FSVolumeRefNum;
typedef struct FSRef { UInt8 opaque[80]; } FSRef;
typedef struct __FSEventStream *FSEventStreamRef;
typedef const struct __FSEventStream *ConstFSEventStreamRef;
typedef UInt64 FSEventStreamEventId;
typedef UInt32 FSEventStreamEventFlags, FSEventStreamCreateFlags;
typedef void (*FSEventStreamCallback)(ConstFSEventStreamRef, void *, size_t, void *,
                                      const FSEventStreamEventFlags *, const FSEventStreamEventId *);
typedef struct __attribute__((packed, aligned(2))) {
    CFIndex version;
    void *info;
    const void *(*retain)(const void *);
    void (*release)(const void *);
    CFStringRef (*copyDescription)(const void *);
} FSEventStreamContext;
typedef const struct __CSIdentityQuery *CSIdentityQueryRef;
typedef const struct __CSIdentity *CSIdentityRef;
typedef CFOptionFlags CSIdentityQueryFlags;
static inline UInt64 UnsignedWideToUInt64(UnsignedWide t) { return ((UInt64)t.hi << 32) | t.lo; }
#define kCSIdentityQueryGenerateUpdateEvents 1
#define kCachedDataFolderType 1667326824
#define kCreateFolder 1
#define kFSEventStreamCreateFlagUseCFTypes 1
#define kFSEventStreamEventFlagMustScanSubDirs 1
#define kFSEventStreamEventIdSinceNow (~(UInt64)0)
#define kMPInsufficientResourcesErr -29298
#define kMPInvalidIDErr -29299
#define kMPTaskBlockedErr -29291
#define kMPTimeoutErr -29296
#define kUserDomain -32763
#ifdef __cplusplus
extern "C" {
#endif
extern const CFStringRef kUTTypeFileURL;
CFURLRef CFURLCreateFromFSRef(CFAllocatorRef, const struct FSRef *);
CFUUIDRef CSIdentityGetUUID(CSIdentityRef);
CFArrayRef CSIdentityQueryCopyResults(CSIdentityQueryRef);
CSIdentityQueryRef CSIdentityQueryCreateForCurrentUser(CFAllocatorRef);
Boolean CSIdentityQueryExecute(CSIdentityQueryRef, CSIdentityQueryFlags, CFErrorRef *);
Nanoseconds DurationToNanoseconds(Duration);
FSEventStreamRef FSEventStreamCreate(CFAllocatorRef, FSEventStreamCallback, FSEventStreamContext *, CFArrayRef, FSEventStreamEventId, CFTimeInterval, FSEventStreamCreateFlags);
void FSEventStreamInvalidate(FSEventStreamRef);
void FSEventStreamRelease(FSEventStreamRef);
void FSEventStreamSetDispatchQueue(FSEventStreamRef, dispatch_queue_t);
Boolean FSEventStreamStart(FSEventStreamRef);
void FSEventStreamStop(FSEventStreamRef);
OSErr FSFindFolder(FSVolumeRefNum, OSType, Boolean, FSRef *);
OSStatus LSOpenCFURLRef(CFURLRef, CFURLRef *);
OSStatus LSRegisterURL(CFURLRef, Boolean);
void Microseconds(UnsignedWide *);
UInt32 TickCount(void);
#ifdef __cplusplus
}
#endif
