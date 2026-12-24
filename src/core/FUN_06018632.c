/* ROM 0x06018632  FUN_06018632  size=0x162 */
// @func 0x06018632 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018632(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  piVar1 = DAT_06018794;
  for (iVar4 = 0; iVar4 < *(int *)(*piVar1 + 0x54); iVar4 = iVar4 + 1) {
    if (*(int *)(*piVar1 + 0x58) == 1) {
      puVar3 = (undefined1 *)(*piVar1 + 0x5c + iVar4 * 0x10);
      iVar2 = (*(code *)PTR_FUN_0601879c)(*puVar3,puVar3[1]);
      if (iVar2 != 0) break;
      FUN_06019038();
      *param_1 = *param_1 + 1;
      *(undefined4 *)(*piVar1 + 0x58) = 2;
    }
    if (*(int *)(*piVar1 + 0x58) == 2) {
      puVar3 = (undefined1 *)(*piVar1 + 0x5c + iVar4 * 0x10);
      iVar2 = (*(code *)PTR_FUN_060187a0)(*puVar3,puVar3 + 2);
      if (iVar2 != 0) break;
      FUN_06019038();
      *param_1 = *param_1 + 1;
      if (*(int *)(iVar4 * 0x10 + *piVar1 + 0x68) == 0) {
        *(undefined4 *)(*piVar1 + 0x58) = 1;
      }
      else {
        *(undefined4 *)(*piVar1 + 0x58) = 3;
      }
    }
    if (*(int *)(*piVar1 + 0x58) == 3) {
      puVar3 = (undefined1 *)(*piVar1 + 0x5c + iVar4 * 0x10);
      iVar2 = (*(code *)PTR_FUN_060187a4)
                        (*puVar3,*(undefined4 *)(puVar3 + 8),*(undefined4 *)(puVar3 + 0xc));
      if (iVar2 != 0) break;
      FUN_06019038();
      *param_1 = *param_1 + 1;
      *(undefined4 *)(*piVar1 + 0x58) = 1;
    }
  }
  if (iVar4 < *(int *)(*piVar1 + 0x54)) {
    iVar2 = 0;
    for (; iVar4 < *(int *)(*piVar1 + 0x54); iVar4 = iVar4 + 1) {
      (*(code *)PTR_FUN_060187a8)(iVar2,*piVar1 + 0x5c);
      iVar2 = iVar2 + 1;
    }
    *(int *)(*piVar1 + 0x54) = iVar2;
  }
  else {
    *(undefined4 *)(*piVar1 + 0x54) = 0;
  }
  iVar4 = FUN_06018f90(0x40);
  if ((iVar4 != 0) && (*(int *)(*piVar1 + 0x54) == 0)) {
    *(undefined4 *)(*piVar1 + 0x58) = 0;
  }
  return *(undefined4 *)(*piVar1 + 0x54);
}
