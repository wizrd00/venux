#ifndef _KERN_GDT_H
#define _KERN_GDT_H

#include "kern_types.h"

#define GDT_ENTRY_COUNT 7
#define GDT_SIZE (GDT_ENTRY_COUNT * 8)

#define GDT_NULL_INDEX 0
#define GDT_KERNEL_CODE_INDEX 1
#define GDT_KERNEL_DATA_INDEX 2
#define GDT_USER_DATA_INDEX 3
#define GDT_USER_CODE_INDEX 4
#define GDT_TSS_INDEX 5

#define KERNEL_GDT_CODE_ACCESS 0x9bU
#define KERNEL_GDT_CODE_FLAGS 0x0aU
#define KERNEL_GDT_CODE_LIMIT 0xfffffU
#define KERNEL_GDT_DATA_ACCESS 0x93U
#define KERNEL_GDT_DATA_FLAGS 0x08U
#define KERNEL_GDT_DATA_LIMIT 0xfffffU

#define USER_GDT_CODE_ACCESS 0xfbU
#define USER_GDT_CODE_FLAGS 0x0aU
#define USER_GDT_CODE_LIMIT 0xfffffU
#define USER_GDT_DATA_ACCESS 0xf3U
#define USER_GDT_DATA_FLAGS 0x08U
#define USER_GDT_DATA_LIMIT 0xfffffU

#define TSS_GDT_ACCESS 0x89U
#define TSS_GDT_FLAGS 0x0U

struct gdt_entry_conf {
	uint64_t base;
	uint32_t limit;
	uint8_t access;
	uint8_t flags;
};

void gdt_reload_table(uint64_t, uint16_t);

int gdt_modify_entry(uint64_t *, const struct gdt_entry_conf *, int);

int gdt_modify_system_entry(uint64_t *, const struct gdt_entry_conf *, int);

#endif
