#include "intr.h"

void
intr_isr_glob(const struct intr_frame *frame)
{
	kern_panic(123, 123);
	return;
}

int intr_get_isr_info(int intr, uint16_t gdti, uint8_t ist, uint64_t *isr,
    uint16_t *selector, uint16_t *flags)
{
	if (intr > 255)
		return KERN_ERROR_INVALID_INTR;
	if (ist > 7)
		return KERN_ERROR_INVALID_ISR_IST;
	*flags = ist | 0x8e00U;
	*selector = gdti & 0xfff8U;
	*isr = isr_table[intr];
	return 0;
}
