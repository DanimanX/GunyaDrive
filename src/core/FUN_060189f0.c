/* ROM 0x060189F0  FUN_060189f0  size=0xF8 */
// @func 0x060189F0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

bool FUN_060189f0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_06018af4;
  iVar3 = *DAT_06018af4;
  bVar1 = true;
  if (*(int *)(iVar3 + DAT_06018ae8) == 1) {
    if ((*(int *)(iVar3 + DAT_06018aea) == 0) && (*(int *)(iVar3 + DAT_06018aec) == -1)) {
      iVar3 = (*(code *)PTR_FUN_06018af8)(0,*(undefined4 *)(iVar3 + DAT_06018aee));
      if (iVar3 != 0) {
        return true;
      }
      FUN_06019038();
      iVar3 = (int)DAT_06018ae8;
      *param_1 = *param_1 + 1;
      *(undefined4 *)(*piVar2 + iVar3) = 4;
    }
    else if (*(int *)(iVar3 + DAT_06018aec) == 0) {
      bVar1 = false;
    }
    else {
      *(undefined4 *)(iVar3 + DAT_06018ae8) = 2;
    }
  }
  if (*(int *)((int)DAT_06018ae8 + *piVar2) == 2) {
    iVar3 = (int)DAT_06018aec;
    iVar3 = (*(code *)PTR_FUN_06018afc)
                      (*(undefined4 *)(*piVar2 + iVar3 + -8),*(undefined4 *)(*piVar2 + iVar3 + -4),
                       *(undefined4 *)(*piVar2 + iVar3));
    *param_1 = *param_1 + 1;
    if (iVar3 == 0) {
      *(undefined4 *)(*piVar2 + (int)DAT_06018ae8) = 3;
      FUN_06019038();
    }
  }
  if ((*(int *)((int)DAT_06018ae8 + *piVar2) == 3) &&
     (iVar3 = FUN_06018f90((int)DAT_06018af0), iVar3 != 0)) {
    bVar1 = false;
  }
  if ((*(int *)((int)DAT_06018ae8 + *piVar2) == 4) && (iVar3 = FUN_06018f90(0x40), iVar3 != 0)) {
    bVar1 = false;
  }
  if (!bVar1) {
    (*(code *)PTR_FUN_06018b00)(0xfffffff7);
    *(undefined4 *)(*piVar2 + (int)DAT_06018ae8) = 0;
  }
  return bVar1;
}
