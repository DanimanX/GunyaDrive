/* ROM 0x060157E2  FUN_060157e2  size=0x1AA */
// @func 0x060157E2 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060157e2(undefined4 param_1, int param_2, int param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int local_78;
  undefined4 local_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int iStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [4];
  undefined1 auStack_50 [8];
  char cStack_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [24];
  
  uStack_64 = param_1;
  iVar3 = (*(code *)PTR_FUN_060158ec)();
  puVar1 = PTR_FUN_060158f0;
  for (local_78 = 0; local_78 < iVar3; local_78 = local_78 + 1) {
    (*(code *)puVar1)(local_78,0);
  }
  FUN_06015b96(auStack_34,uStack_64);
  puVar1 = PTR_FUN_060158f4;
  iVar7 = 0;
  iVar8 = param_2;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    iVar4 = FUN_06015df6(auStack_34,auStack_50);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (cStack_48 == '\0') break;
    for (local_78 = 0; local_78 < iVar3; local_78 = local_78 + 1) {
      uVar5 = (*(code *)PTR_FUN_060158f8)(local_78);
      iVar4 = (*(code *)PTR_FUN_060158fc)(auStack_44,uVar5,0xc);
      if (iVar4 == 0) {
        (*(code *)puVar1)(local_78,auStack_70,&local_74,auStack_6c);
        FUN_06016142(iVar8,local_78,local_74);
        break;
      }
    }
    if (local_78 == iVar3) {
      iVar4 = FUN_0601617c(auStack_44,&local_78,&local_74);
      if (iVar4 == 1) {
        FUN_06016166(iVar8,local_78,local_74);
      }
      else {
        FUN_06016126(iVar8,auStack_50);
      }
    }
    iVar8 = iVar8 + 0xc;
    iVar7 = iVar7 + 1;
  }
  local_78 = 0;
  while ((local_78 < iVar3 && (0 < param_3))) {
    sVar6 = (*(code *)PTR_FUN_060159fc)(local_78);
    if (sVar6 != 1) {
      param_3 = param_3 + -1;
      (*(code *)puVar1)(local_78,auStack_70,&local_74,auStack_6c);
      FUN_06016142(iVar8,local_78,local_74);
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + 1;
    }
    local_78 = local_78 + 1;
  }
  FUN_0601626c(iVar3);
  if ((*(uint *)((int)DAT_060159fa + *DAT_06015a00) & 2) != 0) {
    (*(code *)*DAT_06015a04)(&iStack_68);
    puVar2 = DAT_06015a08;
    local_78 = 0;
    while ((local_78 < iStack_68 && (0 < param_3))) {
      iVar3 = FUN_060161ec(param_2,iVar8,local_78);
      if (iVar3 != 1) {
        (*(code *)*puVar2)(local_78,local_60);
        FUN_06016166(iVar8,local_78,local_60[0]);
      }
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + 1;
      local_78 = local_78 + 1;
    }
  }
  *(byte *)(iVar8 + -1) = *(byte *)(iVar8 + -1) | 1;
  return iVar7;
}
