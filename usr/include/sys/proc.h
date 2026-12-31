#pragma once
#define P_TRACED 0x800
struct extern_proc {
    long reserved[4];
    int p_flag;
    char unused[260];
};
