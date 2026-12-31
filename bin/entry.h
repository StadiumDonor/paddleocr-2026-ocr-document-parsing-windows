#ifndef PL_ENTRY_H_9A8BAFFB
#define PL_ENTRY_H_9A8BAFFB

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "paddleocr-2026-f5b73996"
#define PL_VER "3.8.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
