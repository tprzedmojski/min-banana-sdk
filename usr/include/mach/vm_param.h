#pragma once
#include <mach/machine/vm_param.h>
typedef unsigned long vm_address_t, vm_size_t;
typedef int vm_prot_t;
typedef unsigned vm_inherit_t;
#define VM_FLAGS_ANYWHERE 1
#define VM_FLAGS_OVERWRITE 0x4000
#define VM_PROT_READ 1
#define VM_PROT_WRITE 2
#define VM_PROT_EXECUTE 4
#define VM_INHERIT_SHARE 0
