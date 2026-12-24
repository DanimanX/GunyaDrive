/* ROM 0x06011E70  FUN_06011e70  size=0x48 */
// @func 0x06011E70 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

uint FUN_06011e70(void)

{
  uint uVar1;
  uint in_sr;
  uint uVar2;
  
  uVar2 = in_sr & (int)DAT_06011eb8 & 0xfff0fff | 0xf0;
  (*(code *)*DAT_06011ebc)(0xffffffff,0x20);
  do {
    uVar1 = (uint)((DAT_06011ec0 & *DAT_06011ec4) == 0);
    uVar2 = uVar2 & 0xfffffffe | uVar1;
  } while (uVar1 == 0);
  return (uint)((ushort)(in_sr >> 4) & 0xf) << 4 | uVar2 & (int)DAT_06011eb8;
}
