#ifndef PL_ENTRY_H_4AE733AF
#define PL_ENTRY_H_4AE733AF

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "double-commander-2026-b92922d3"
#define PL_VER "1.2.13"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
