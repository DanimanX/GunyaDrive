/* ROM 0x0601630E  FUN_0601630e  size=0x1E */
// @func 0x0601630E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_0601630e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x06016328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(PTR_PTR_06016340 + *(int *)(param_1 + 0x28) * 0x10))(param_1 + 0xc);
  return;
}
