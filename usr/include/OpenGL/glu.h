#pragma once
#include <OpenGL/gl.h>
#ifdef __cplusplus
extern "C"
#endif
GLint gluBuild2DMipmaps(GLenum, GLint, GLsizei, GLsizei, GLenum, GLenum, const void *);
