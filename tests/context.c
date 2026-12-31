#include <CoreFoundation/CFBase.h>
#include <OpenGL/OpenGL.h>

CGLError set_multithreading(Boolean enabled)
{
    CGLContextObj context = CGLGetCurrentContext();
    GLint current;
    CGLError status = CGLIsEnabled(context, kCGLCEMPEngine, &current);
    if (status != kCGLNoError || current == enabled)
        return status;
    return enabled ? CGLEnable(context, kCGLCEMPEngine) : CGLDisable(context, kCGLCEMPEngine);
}
