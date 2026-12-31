#pragma once
#include <ApplicationServices/ApplicationServices.h>
typedef struct __TISInputSource *TISInputSourceRef;
typedef struct UCKeyboardLayout UCKeyboardLayout;
typedef UInt32 SystemUIMode, SystemUIOptions, PhysicalKeyboardLayoutType;
#define kKeyboardISO 1230196512
#define kUCKeyActionDown 0
#define kUCKeyTranslateNoDeadKeysBit 0
#define kUCKeyTranslateNoDeadKeysMask 1
#define kUIModeAllSuppressed 4
#ifdef __cplusplus
extern "C" {
#endif
extern const CFStringRef kTISPropertyUnicodeKeyLayoutData;
PhysicalKeyboardLayoutType KBGetLayoutType(SInt16);
UInt8 LMGetKbdType(void);
OSStatus SetSystemUIMode(SystemUIMode, SystemUIOptions);
TISInputSourceRef TISCopyCurrentKeyboardLayoutInputSource(void);
void * TISGetInputSourceProperty(TISInputSourceRef, CFStringRef);
OSStatus UCKeyTranslate(const UCKeyboardLayout *, UInt16, UInt16, UInt32, UInt32, OptionBits, UInt32 *, UniCharCount, UniCharCount *, UniChar[]);
#ifdef __cplusplus
}
#endif
#define kUCKeyActionDisplay 3
