#pragma once
#include <IOKit/IOKitLib.h>
typedef SInt32 HRESULT;
typedef UInt32 ULONG;
typedef void *LPVOID;
typedef CFUUIDBytes REFIID;
typedef struct IOCFPlugInInterfaceStruct {
    void *reserved;
    HRESULT (*QueryInterface)(void *, REFIID, void **);
    ULONG (*AddRef)(void *);
    ULONG (*Release)(void *);
    UInt16 version, revision;
    void *operations[3];
} IOCFPlugInInterface;
#define kIOCFPlugInInterfaceID CFUUIDGetConstantUUIDWithBytes(0, 194, 68, 232, 88, 16, 156, 17, 212, 145, 212, 0, 80, 228, 198, 66, 111)
#ifdef __cplusplus
extern "C" {
#endif
kern_return_t IOCreatePlugInInterfaceForService(io_service_t, CFUUIDRef, CFUUIDRef, IOCFPlugInInterface ***, SInt32 *);
kern_return_t IODestroyPlugInInterface(IOCFPlugInInterface **);
#ifdef __cplusplus
}
#endif
