/* ROM 0x060162BA  FUN_060162ba  size=0x1A */
// @func 0x060162BA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060162ba(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x060162d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(PTR_PTR_06016330 + *(int *)(param_1 + 0x28) * 0x10))
            (param_1 + 0xc,PTR_DAT_06016334,0);
  return;
}
