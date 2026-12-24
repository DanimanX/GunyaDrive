/* ROM 0x06012F28  FUN_06012f28  size=0x92 */
// @func 0x06012F28 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06012f28(undefined4 param_1, int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_06012c2e();
  if (iVar1 == 0) {
    iVar2 = *(int *)((int)DAT_06012ffa + *DAT_06013000);
  }
  else {
    iVar2 = FUN_06012ce8(iVar1,param_2,0);
    if (iVar2 < 0) {
      iVar1 = FUN_0601398a(0xfffffff1);
      return iVar1;
    }
    iVar3 = *(int *)(iVar1 + 0x1c);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      iVar3 = (int)DAT_06012ffc;
      iVar2 = (int)DAT_06012ffe;
    }
    (*(code *)PTR_FUN_06013004)(iVar3,*(int *)(iVar1 + 0x20) - param_2,iVar2);
    iVar2 = FUN_06012fba(iVar1);
    FUN_06012cb2(iVar1);
    if (-1 < iVar2) {
      FUN_0601398a(0);
    }
  }
  return iVar2;
}
