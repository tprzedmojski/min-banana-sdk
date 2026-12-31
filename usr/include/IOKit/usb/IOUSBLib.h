#pragma once
#include <IOKit/IOCFPlugIn.h>
typedef void (*IOAsyncCallback1)(void *, IOReturn, void *);
typedef struct {
    UInt16 bInterfaceClass, bInterfaceSubClass, bInterfaceProtocol, bAlternateSetting;
} IOUSBFindInterfaceRequest;
#if defined(__arm64__) || defined(__aarch64__)
#pragma pack(push, 1)
#endif
typedef struct {
    UInt8 bLength, bDescriptorType;
    UInt16 wTotalLength;
    UInt8 bNumInterfaces, bConfigurationValue, iConfiguration, bmAttributes, MaxPower;
} IOUSBConfigurationDescriptor, *IOUSBConfigurationDescriptorPtr;
#if defined(__arm64__) || defined(__aarch64__)
#pragma pack(pop)
#endif
// Retain the ABI slots of operations outside this subset.
typedef struct IOUSBDeviceStruct {
    void *reserved0[1];
    HRESULT (*QueryInterface)(void *, REFIID, void **);
    ULONG (*AddRef)(void *);
    ULONG (*Release)(void *);
    void *reserved4[4];
    IOReturn (*USBDeviceOpen)(void *);
    IOReturn (*USBDeviceClose)(void *);
    void *reserved10[3];
    IOReturn (*GetDeviceVendor)(void *, UInt16 *);
    IOReturn (*GetDeviceProduct)(void *, UInt16 *);
    void *reserved15[4];
    IOReturn (*GetNumberOfConfigurations)(void *, UInt8 *);
    IOReturn (*GetLocationID)(void *, UInt32 *);
    IOReturn (*GetConfigurationDescriptorPtr)(void *, UInt8, IOUSBConfigurationDescriptorPtr *);
    void *reserved22[1];
    IOReturn (*SetConfiguration)(void *, UInt8);
    void *reserved24[4];
    IOReturn (*CreateInterfaceIterator)(void *, IOUSBFindInterfaceRequest *, io_iterator_t *);
#if defined(__arm64__) || defined(__aarch64__)
    void *reserved29[22];
#endif
} IOUSBDeviceInterface;
typedef struct IOUSBInterfaceStruct {
    void *reserved0[1];
    HRESULT (*QueryInterface)(void *, REFIID, void **);
    ULONG (*AddRef)(void *);
    ULONG (*Release)(void *);
    IOReturn (*CreateInterfaceAsyncEventSource)(void *, CFRunLoopSourceRef *);
    void *reserved5[3];
    IOReturn (*USBInterfaceOpen)(void *);
    IOReturn (*USBInterfaceClose)(void *);
    void *reserved10[9];
    IOReturn (*GetNumEndpoints)(void *, UInt8 *);
    void *reserved20[6];
    IOReturn (*GetPipeProperties)(void *, UInt8, UInt8 *, UInt8 *, UInt8 *, UInt16 *, UInt8 *);
    void *reserved27[4];
    IOReturn (*ReadPipe)(void *, UInt8, void *, UInt32 *);
    void *reserved32[1];
    IOReturn (*ReadPipeAsync)(void *, UInt8, void *, UInt32, IOAsyncCallback1, void *);
    IOReturn (*WritePipeAsync)(void *, UInt8, void *, UInt32, IOAsyncCallback1, void *);
    void *reserved35[2];
#if defined(__arm64__) || defined(__aarch64__)
    void *reserved37[40];
#endif
} IOUSBInterfaceInterface;
#define kIOUSBFindInterfaceDontCare 65535
#define kUSBIn 1
#define kUSBOut 0
#define kIOUSBDeviceClassName "IOUSBDevice"
#define kIOUSBDeviceInterfaceID942 CFUUIDGetConstantUUIDWithBytes(kCFAllocatorSystemDefault, 86, 173, 8, 157, 135, 141, 75, 234, 161, 245, 44, 141, 196, 62, 138, 152)
#define kIOUSBDeviceUserClientTypeID CFUUIDGetConstantUUIDWithBytes(0, 157, 199, 183, 128, 158, 192, 17, 212, 165, 79, 0, 10, 39, 5, 40, 97)
#define kIOUSBInterfaceInterfaceID942 CFUUIDGetConstantUUIDWithBytes(kCFAllocatorSystemDefault, 135, 82, 102, 59, 192, 123, 75, 174, 149, 132, 34, 3, 47, 171, 156, 90)
#define kIOUSBInterfaceUserClientTypeID CFUUIDGetConstantUUIDWithBytes(0, 45, 151, 134, 198, 158, 243, 17, 212, 173, 81, 0, 10, 39, 5, 40, 97)
