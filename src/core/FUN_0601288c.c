/* ROM 0x0601288C  FUN_0601288c  size=0x1A */
// @func 0x0601288C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601288c(void)

{
  undefined4 in_r0;
  undefined4 in_r1;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(int)DAT_060128a6;
  *puVar1 = in_r0;
  puVar1[2] = 0;
  puVar1[1] = in_r1;
  return puVar1[4];
}
