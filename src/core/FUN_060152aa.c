/* ROM 0x060152AA  FUN_060152aa  size=0x1A */
// @func 0x060152AA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060152aa(u32 param_1)

{
  *(undefined1 *)((*DAT_06015374 + 2) * *DAT_06015368 + *DAT_06015378) = param_1;
  return;
}
