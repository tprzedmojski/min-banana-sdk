#pragma once
#include <stdint.h>
#define MH_MAGIC_64 0xfeedfacf
#define MH_EXECUTE 2
struct mach_header_64 {
    uint32_t magic;
    int32_t cputype, cpusubtype;
    uint32_t filetype, ncmds, sizeofcmds, flags, reserved;
};
struct load_command { uint32_t cmd, cmdsize; };
#define SEG_DATA "__DATA"
