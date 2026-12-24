/* ROM 0x06018B04  FUN_06018b04  size=0x10C */
// @func 0x06018B04 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018b04(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_06018be0;
  iVar2 = *DAT_06018be0;
  if (*(int *)(iVar2 + DAT_06018bd8) == 1) {
    (*(code *)PTR_FUN_06018be4)(*(undefined4 *)(iVar2 + DAT_06018bdc),DAT_06018bda + iVar2);
    *param_1 = *param_1 + 1;
    FUN_06019038();
    iVar2 = (*(code *)PTR_FUN_06018be8)(*(undefined4 *)(*piVar1 + (int)DAT_06018bdc),0);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_06019038();
    *param_1 = *param_1 + 1;
    *(undefined4 *)(*piVar1 + (int)DAT_06018bd8) = 2;
  }
  if (*(int *)((int)DAT_06018bd8 + *piVar1) == 2) {
    iVar2 = (int)DAT_06018bdc;
    iVar2 = (*(code *)PTR_FUN_06018bec)
                      (*(undefined4 *)(*piVar1 + iVar2 + 4),*(undefined4 *)(*piVar1 + iVar2 + 8),
                       *(undefined4 *)(*piVar1 + iVar2 + 0xc),*(undefined4 *)(*piVar1 + iVar2));
    if (iVar2 != 0) {
      return 1;
    }
    FUN_06019038();
    iVar2 = (int)DAT_06018bd8;
    *param_1 = *param_1 + 1;
    *(undefined4 *)(*piVar1 + iVar2) = 3;
  }
  if ((*(int *)((int)DAT_06018bd8 + *piVar1) == 3) &&
     (iVar2 = FUN_06018f90((int)DAT_06018bde), iVar2 != 0)) {
    *(undefined4 *)(*piVar1 + (int)DAT_06018bd8) = 4;
  }
  if (*(int *)((int)DAT_06018bd8 + *piVar1) == 4) {
    iVar2 = (*(code *)PTR_FUN_06018be8)
                      (*(undefined4 *)(*piVar1 + DAT_06018bda + -0x10),
                       *(undefined4 *)(*piVar1 + (int)DAT_06018bda));
    if (iVar2 != 0) {
      return 1;
    }
    *param_1 = *param_1 + 1;
    *(undefined4 *)(*piVar1 + (int)DAT_06018cc6) = 5;
  }
  if ((*(int *)((int)DAT_06018cc6 + *piVar1) == 5) && (iVar2 = FUN_06018f90(0x40), iVar2 == 1)) {
    *(undefined4 *)(*piVar1 + (int)DAT_06018cc6) = 0;
  }
  return *(undefined4 *)((int)DAT_06018cc6 + *piVar1);
}
