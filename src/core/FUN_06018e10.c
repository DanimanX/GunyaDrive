/* ROM 0x06018E10  FUN_06018e10  size=0x16C */
// @func 0x06018E10 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018e10(int *param_1)

{
  short sVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  byte bVar6;
  int iVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar3 = DAT_06018e9c;
  puVar2 = PTR_FUN_06018e98;
  iVar8 = (int)DAT_06018e92;
  for (iVar9 = 0; iVar9 < *(int *)(*piVar3 + (int)DAT_06018fb8); iVar9 = iVar9 + 1) {
    sVar1 = (short)iVar9;
    bVar6 = *(int *)(*piVar3 + (int)DAT_06018e94 + (int)(short)(sVar1 * 0xc) + 4) != -2;
    iVar4 = iVar8;
    if ((bool)bVar6) {
      iVar4 = *(int *)(*piVar3 + (int)DAT_06018e94 + (int)(short)(sVar1 * 0xc) + 4);
    }
    iVar5 = iVar8;
    if (*(int *)(*piVar3 + (int)DAT_06018e94 + (int)(short)(sVar1 * 0xc) + 8) != -2) {
      bVar6 = bVar6 | 2;
      iVar5 = *(int *)(*piVar3 + (int)DAT_06018fb6 + (int)(short)(sVar1 * 0xc) + 8);
    }
    iVar4 = (*(code *)puVar2)(*(undefined4 *)
                               (*piVar3 + (int)DAT_06018fb6 + (int)(short)(sVar1 * 0xc)),bVar6,iVar4
                              ,iVar5);
    if (iVar4 != 0) break;
    FUN_06019038();
    *param_1 = *param_1 + 1;
  }
  if (iVar9 < *(int *)(*piVar3 + (int)DAT_06018fb8)) {
    iVar8 = 0;
    for (; iVar9 < *(int *)(*piVar3 + (int)DAT_06018fb8); iVar9 = iVar9 + 1) {
      iVar4 = (int)DAT_06018fb6;
      iVar5 = (int)(short)((short)iVar8 * 0xc);
      iVar7 = (int)(short)((short)iVar9 * 0xc);
      *(undefined4 *)(*piVar3 + iVar4 + iVar5) = *(undefined4 *)(iVar7 + *piVar3 + iVar4);
      *(undefined4 *)(*piVar3 + iVar4 + iVar5 + 4) = *(undefined4 *)(*piVar3 + iVar4 + iVar7 + 4);
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar5 + *piVar3 + iVar4 + 8) = *(undefined4 *)(iVar7 + *piVar3 + iVar4 + 8);
    }
    *(int *)(*piVar3 + (int)DAT_06018fb8) = iVar8;
  }
  else {
    *(undefined4 *)(*piVar3 + (int)DAT_06018fb8) = 0;
  }
  iVar8 = FUN_06018f90(0x40);
  if ((iVar8 != 0) && (*(int *)(*piVar3 + (int)DAT_06018fb8) == 0)) {
    *(undefined4 *)(*piVar3 + (int)DAT_06018fba) = 0;
  }
  return *(undefined4 *)((int)DAT_06018fb8 + *piVar3);
}
