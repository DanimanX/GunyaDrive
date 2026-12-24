/* ROM 0x060152C4  FUN_060152c4  size=0x1C */
// @func 0x060152C4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060152c4(u32 param_1)

{
  *(undefined1 *)((*DAT_06015374 + 2) * *DAT_06015368 + *DAT_06015378 + 1) = param_1;
  return;
}
