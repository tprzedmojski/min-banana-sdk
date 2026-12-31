#pragma once
#include <OpenGL/gl.h>
typedef struct _CGLContextObject *CGLContextObj;
typedef struct _CGLPixelFormatObject *CGLPixelFormatObj;
typedef struct _CGLRendererInfoObject *CGLRendererInfoObj;
typedef enum { kCGLCEMPEngine = 0x139 } CGLContextEnable;
typedef enum { kCGLNoError = 0 } CGLError;
typedef enum { kCGLCPCurrentRendererID = 309 } CGLContextParameter;
typedef enum {
    kCGLRPRendererID = 70,
    kCGLRPMaxSamples = 109,
    kCGLRPGPUVertProcCapable = 122,
    kCGLRPGPUFragProcCapable = 123,
    kCGLRPVideoMemoryMegabytes = 131,
    kCGLRPTextureMemoryMegabytes = 132
} CGLRendererProperty;
#ifdef __cplusplus
extern "C" {
#endif
CGLError CGLIsEnabled(CGLContextObj, CGLContextEnable, GLint *);
CGLError CGLEnable(CGLContextObj, CGLContextEnable);
CGLError CGLDisable(CGLContextObj, CGLContextEnable);
CGLContextObj CGLGetCurrentContext(void);
CGLError CGLGetParameter(CGLContextObj, CGLContextParameter, GLint *);
CGLError CGLQueryRendererInfo(GLuint, CGLRendererInfoObj *, GLint *);
CGLError CGLDescribeRenderer(CGLRendererInfoObj, GLint, CGLRendererProperty, GLint *);
CGLError CGLDestroyRendererInfo(CGLRendererInfoObj);
#ifdef __cplusplus
}
#endif
#define kCGLPFASupportsAutomaticGraphicsSwitching 101
