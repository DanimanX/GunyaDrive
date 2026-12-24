/* ROM 0x06011E10  FUN_06011e10  size=0x4C */
// @func 0x06011E10 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

uint FUN_06011e10(void)

{
  undefined4 *puVar1;
  uint in_sr;
  uint uVar2;
  
  uVar2 = in_sr & (int)DAT_06011e5c & 0xfff0fff | 0xf0;
  (*(code *)*DAT_06011e60)(0xffffffff,(int)DAT_06011e5e);
  *DAT_06011e64 = 0;
  puVar1 = DAT_06011e6c;
  *DAT_06011e68 = 0;
  *puVar1 = 0;
  return (uint)((ushort)(in_sr >> 4) & 0xf) << 4 | uVar2 & (int)DAT_06011e5c;
}
