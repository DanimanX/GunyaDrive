/* ROM 0x060144AE  FUN_060144ae  size=0x12 */
// @func 0x060144AE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060144ae(uint param_1)

{
  *DAT_060145c8 = *DAT_060145c8 | *DAT_060145c4;
  FUN_060144c0(param_1 | 1);
  return;
}
