/* ROM 0x06010840  FUN_06010840  size=0x72 */
// @func 0x06010840 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined8 FUN_06010840(undefined4 param_1, undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_sr;
  uint uVar4;
  uint uVar5;
  
  FUN_06010638();
  puVar1 = PTR_FUN_060108d4;
  *DAT_060108d0 = in_sr >> 4 & 0xf;
  uVar2 = (*(code *)puVar1)();
  *DAT_060108d8 = uVar2;
  FUN_060106c0();
  iVar3 = (*(code *)PTR_FUN_060108e0)(DAT_060108dc);
  uVar4 = in_sr & 0xfffffffe | (uint)(iVar3 == 0);
  if ((iVar3 == 0) != 0) {
    uVar2 = (*(code *)PTR_FUN_060108e4)(param_1,param_2);
    *DAT_060108e8 = uVar2;
  }
  FUN_060107c2();
  uVar5 = uVar4 & (int)DAT_060108ce & 0xfff0fff | 0xf0;
  (*(code *)PTR_FUN_060108ec)(*DAT_060108d8);
  uVar4 = *DAT_060108d0;
  return CONCAT44(uVar5 & (int)DAT_060108ce,*DAT_060108e8);
}
