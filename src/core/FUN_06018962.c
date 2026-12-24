/* ROM 0x06018962  FUN_06018962  size=0x72 */
// @func 0x06018962 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018962(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = DAT_060189e4;
  iVar4 = *DAT_060189e4;
  if (*(int *)(iVar4 + DAT_060189d8) == 1) {
    iVar2 = (int)DAT_060189da;
    iVar4 = (*(code *)PTR_FUN_060189e8)
                      (*(undefined4 *)(iVar4 + iVar2 + -8),*(undefined4 *)(iVar4 + iVar2 + -4),
                       *(undefined4 *)(iVar4 + iVar2));
    if (iVar4 != 0) {
      return 1;
    }
    FUN_06019038();
    iVar4 = (int)DAT_060189d8;
    *param_1 = *param_1 + 1;
    *(undefined4 *)(*piVar1 + iVar4) = 2;
  }
  if ((*(int *)((int)DAT_060189d8 + *piVar1) == 2) &&
     (iVar4 = (*(code *)PTR_FUN_060189ec)(0), iVar4 == 0)) {
    *(undefined4 *)(*piVar1 + (int)DAT_060189d8) = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
