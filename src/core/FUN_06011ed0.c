/* ROM 0x06011ED0  FUN_06011ed0  size=0x9C */
// @func 0x06011ED0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

uint FUN_06011ed0(void)

{
  undefined2 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint in_sr;
  
  puVar3 = DAT_06011f80;
  puVar2 = DAT_06011f7c;
  puVar1 = DAT_06011f78;
  *DAT_06011f74 = *DAT_06011f74 & 0xf7;
  *puVar1 = 0;
  puVar1 = DAT_06011f84;
  uVar5 = (uint)DAT_06011f6c;
  *puVar3 = *puVar2 >> 3 & 0xc | 3;
  *puVar1 = 0;
  puVar4 = DAT_06011f88;
  uVar5 = in_sr & 0xfffffffe & uVar5 & 0xfff0fff | 0xf0;
  (*(code *)*DAT_06011f88)(0xffffffff,(int)DAT_06011f6e);
  (*(code *)PTR_FUN_06011f90)(0x41,PTR_LAB_06011f8c);
  (*(code *)*puVar4)(0xfffffffd,0);
  uVar5 = uVar5 & (int)DAT_06011f6c & 0xfff0fff;
  *DAT_06011f70 = 1;
  do {
    uVar5 = uVar5 & 0xfffffffe | (uint)(*DAT_06011f70 == 0);
  } while ((*DAT_06011f70 == 0) == 0);
  uVar5 = uVar5 & (int)DAT_06011f6c | 0xf0;
  (*(code *)*puVar4)(0xffffffff,2);
  return (uint)((ushort)(in_sr >> 4) & 0xf) << 4 | uVar5 & (int)DAT_06011f6c;
}
