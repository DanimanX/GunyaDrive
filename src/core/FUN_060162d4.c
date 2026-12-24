/* ROM 0x060162D4  FUN_060162d4  size=0x1E */
// @func 0x060162D4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060162d4(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x060162ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(PTR_PTR_06016338 + *(int *)(param_1 + 0x28) * 0x10))(param_1 + 0xc);
  return;
}
