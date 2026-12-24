/* ROM 0x06017288  FUN_06017288  size=0x12A */
// @func 0x06017288 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017288(int param_1, int *param_2, undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  *param_2 = iVar3;
  iVar4 = *(int *)(param_1 + 0x5c);
  if (iVar3 < iVar4) {
    iVar4 = iVar3;
  }
  *param_2 = iVar4;
  uVar2 = (*(code *)PTR_FUN_060173c0)(param_1 + 0x1c);
  iVar4 = FUN_060170be(param_1,uVar2);
  piVar1 = DAT_060173c4;
  iVar4 = *(int *)(param_1 + 4) + iVar4;
  if (*(int *)(param_1 + 0x4c) == 1) {
    iVar3 = (*(code *)PTR_FUN_060173cc)(param_1,DAT_060173c8,0);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if ((0 < iVar3) && (iVar4 < *(int *)(*DAT_060173c4 + (int)DAT_060173bc))) {
      iVar3 = iVar3 - (*(int *)(*piVar1 + (int)DAT_060173bc) - iVar4);
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 < *param_2) {
    *param_2 = *param_2 - iVar3;
    *(int *)(param_1 + 0x44) = iVar4;
    iVar4 = (*(code *)PTR_FUN_060173c0)(param_1 + 0x1c);
    iVar4 = FUN_060170be(param_1,*param_2 + iVar4);
    *(int *)(param_1 + 0x48) = iVar4 + *(int *)(param_1 + 4);
    if ((((*(int *)(param_1 + 0x44) < *(int *)(*piVar1 + (int)DAT_060173bc)) ||
         (*(int *)(*piVar1 + (int)DAT_060173be) <= *(int *)(param_1 + 0x44))) ||
        (*(int *)(param_1 + 0x48) <= *(int *)(*piVar1 + (int)DAT_060173bc))) ||
       (*(int *)(*piVar1 + (int)DAT_060173be) < *(int *)(param_1 + 0x48))) {
      uVar2 = 1;
    }
    else {
      *(undefined4 *)(*piVar1 + (int)DAT_060173bc) = *(undefined4 *)(param_1 + 0x44);
      *param_3 = 1;
      uVar2 = 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x58) + *param_2;
    *(int *)(param_1 + 0x58) = iVar3;
    if (*(int *)(param_1 + 0x54) == iVar3) {
      iVar4 = (int)DAT_060173be;
      *param_3 = 4;
      *(undefined4 *)(*piVar1 + iVar4 + -4) = *(undefined4 *)(*piVar1 + iVar4);
    }
    else {
      iVar3 = (int)DAT_060173bc;
      *param_3 = 2;
      *(int *)(*piVar1 + iVar3) = iVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}
