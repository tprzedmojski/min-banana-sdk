#pragma once
#include <mach/mach_time.h>
typedef unsigned mach_port_t, mach_port_name_t;
typedef unsigned mach_msg_bits_t, mach_msg_size_t, mach_msg_timeout_t;
typedef int mach_msg_id_t, mach_msg_option_t, mach_msg_return_t;
typedef struct {
    mach_msg_bits_t msgh_bits;
    mach_msg_size_t msgh_size;
    mach_port_t msgh_remote_port, msgh_local_port, msgh_voucher_port;
    mach_msg_id_t msgh_id;
} mach_msg_header_t;
typedef struct { unsigned msgh_descriptor_count; } mach_msg_body_t;
typedef struct { unsigned msgh_trailer_type, msgh_trailer_size; } mach_msg_trailer_t;
#define MACH_PORT_NULL 0
#define MACH_MSG_TIMEOUT_NONE 0
#define MACH_SEND_MSG 1
#define MACH_RCV_MSG 2
#define MACH_RCV_TIMEOUT 0x100
#define MACH_RCV_TIMED_OUT 0x10004003
#ifdef __cplusplus
extern "C" {
#endif
extern mach_port_t mach_task_self_;
#define mach_task_self() mach_task_self_
mach_port_t mach_thread_self(void);
kern_return_t mach_port_deallocate(mach_port_t, mach_port_name_t);
mach_msg_return_t mach_msg(mach_msg_header_t *, mach_msg_option_t, mach_msg_size_t,
                           mach_msg_size_t, mach_port_name_t, mach_msg_timeout_t, mach_port_name_t);
#ifdef __cplusplus
}
#endif
typedef unsigned natural_t;
