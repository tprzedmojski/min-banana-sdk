#pragma once
typedef int mach_error_t;
#ifdef __cplusplus
extern "C"
#endif
char *mach_error_string(mach_error_t);
