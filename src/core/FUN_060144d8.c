/* ROM 0x060144D8  FUN_060144d8  size=0xA */
// @func 0x060144D8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060144d8(u32 param_1)

{
  *DAT_060145c8 = *DAT_060145c8 | param_1;
  return;
}
