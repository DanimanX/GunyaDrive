/* ROM 0x06012738  FUN_06012738  size=0xC */
// @func 0x06012738 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06012738(void)

{
  int in_r0;
  
                    /* WARNING: Could not recover jumptable at 0x06012740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(PTR_PTR_06012744 + in_r0))();
  return;
}
