#include "mm.h"

struct mm_pnode head_pnode;

static struct mm_pnode *mm_get_last_pnode(void)
{
	struct mm_pnode *tail = &head_pnode;
	while (tail->next)
		tail = (struct mm_pnode *)tail->next;
	return tail;
}

int mm_add_region(const struct mem_desc *region)
{
	if (region->type != MEMTYPE_AVAILABLE)
		return KERN_ERROR_NOT_AVAIL_REGION;
	if (region->page_count <= 1)
		return KERN_ERROR_TOO_SMALL_REGION;
	return 0;
}
