#pragma once
#include <stdint.h>
#include <stdbool.h>
typedef struct __NSModule *NSModule;
typedef struct __NSObjectFileImage *NSObjectFileImage;
typedef struct __NSSymbol *NSSymbol;
typedef enum {
    NSObjectFileImageFailure, NSObjectFileImageSuccess, NSObjectFileImageInappropriateFile,
    NSObjectFileImageArch, NSObjectFileImageFormat, NSObjectFileImageAccess
} NSObjectFileImageReturnCode;
typedef enum { NSLinkEditFileAccessError = 0 } NSLinkEditErrors;
#define NSLINKMODULE_OPTION_PRIVATE 2
#define NSLINKMODULE_OPTION_RETURN_ON_ERROR 4
#define NSUNLINKMODULE_OPTION_RESET_LAZY_REFERENCES 2
#ifdef __cplusplus
extern "C" {
#endif
int _NSGetExecutablePath(char *, uint32_t *);
bool _dyld_present(void);
void NSLinkEditError(NSLinkEditErrors *, int *, const char **, const char **);
NSObjectFileImageReturnCode NSCreateObjectFileImageFromFile(const char *, NSObjectFileImage *);
bool NSDestroyObjectFileImage(NSObjectFileImage);
NSModule NSLinkModule(NSObjectFileImage, const char *, uint32_t);
bool NSUnLinkModule(NSModule, uint32_t);
NSSymbol NSLookupSymbolInModule(NSModule, const char *);
void *NSAddressOfSymbol(NSSymbol);
#ifdef __cplusplus
}
#endif
