#ifndef PL_ENTRY_H_C714E6B9
#define PL_ENTRY_H_C714E6B9

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "displayfusion-2026-55364017"
#define PL_VER "12.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
