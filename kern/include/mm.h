#ifndef _KERN_MM_H
#define _KERN_MM_H

#include <string.h>

#include "kern_types.h"
#include "vmm.h"

#define MM_PAGES_DEFAULT_FLAGS 0x000ULL

struct mm_pnode {
	uint64_t map[8];
	uint64_t page[503];
	uint64_t next;
};

int mm_add_region(const struct mem_desc *);

#endif
