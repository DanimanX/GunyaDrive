/* ROM 0x0601880E  FUN_0601880e  size=0x136 */
// @func 0x0601880E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601880e(int *param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c;
  int aiStack_18 [2];
  
  piVar1 = DAT_060188c4;
  if (*(int *)(*DAT_060188c4 + (int)DAT_060188b6) == 1) {
    (*(code *)PTR_FUN_060188cc)(*(undefined4 *)(*DAT_060188c4 + (int)DAT_060188b8),&local_1c);
    FUN_06019038();
    *param_1 = *param_1 + 1;
    iVar4 = local_1c - *(int *)(*piVar1 + (int)DAT_060188ba);
    local_1c = *(int *)(*piVar1 + (int)DAT_060188bc);
    if (iVar4 < local_1c) {
      local_1c = iVar4;
    }
    **(int **)(*piVar1 + (int)DAT_060188be) = local_1c;
    if (*(int *)(*piVar1 + (int)DAT_060188c0) == 0) {
      *(undefined4 *)(*piVar1 + (int)DAT_060188b6) = 0;
      return 0;
    }
    if (local_1c < 1) {
      iVar4 = (int)DAT_060188b6;
      *(undefined4 *)(*piVar1 + iVar4) = 0;
      **(undefined4 **)(*piVar1 + iVar4 + 0x18) = 0;
      return 0;
    }
    *(undefined4 *)(*piVar1 + (int)DAT_060188b6) = 2;
  }
  puVar2 = PTR_FUN_060189dc;
  if (*(int *)((int)DAT_060188b6 + *piVar1) == 2) {
    if (*(int *)(*piVar1 + 0x34) != -1) {
      return 2;
    }
    iVar4 = (int)DAT_060189d4;
    *(undefined4 *)(*piVar1 + 0x34) = *(undefined4 *)(*piVar1 + iVar4);
    iVar4 = (*(code *)puVar2)(*(undefined4 *)(*piVar1 + iVar4),*(undefined4 *)(*piVar1 + iVar4 + 4),
                              **(undefined4 **)(*piVar1 + iVar4 + 0x10));
    if (iVar4 != 0) {
      return 2;
    }
    FUN_06019038();
    *param_1 = *param_1 + 1;
    *(undefined4 *)(*piVar1 + (int)DAT_060189d6) = 3;
  }
  if (*(int *)((int)DAT_060189d6 + *piVar1) == 3) {
    iVar4 = (*(code *)PTR_FUN_060189e0)(aiStack_18);
    if (iVar4 == 0) {
      FUN_06019038();
      *param_1 = *param_1 + 1;
      iVar4 = (int)DAT_060189d6;
      *(undefined4 *)(*piVar1 + iVar4) = 0;
      **(int **)(*piVar1 + iVar4 + 0x18) = aiStack_18[0] << 1;
      *(undefined4 *)(*piVar1 + 0x34) = 0xffffffff;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
