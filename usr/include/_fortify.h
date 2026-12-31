#pragma once
#ifndef _FORTIFY_SOURCE
#define _FORTIFY_SOURCE 2
#endif

#if !defined(__cplusplus) && _FORTIFY_SOURCE > 0
#define __BANANA_STRING_SIZE(p) __builtin_object_size(p, _FORTIFY_SOURCE > 1)
#define __BANANA_BUFFER_SIZE(p) __builtin_object_size(p, 0)
#endif
