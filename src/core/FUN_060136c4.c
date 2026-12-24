/* ROM 0x060136C4  FUN_060136c4  size=0x9C */
// @func 0x060136C4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060136c4(int param_1)

{
  int iVar1;
  
  if (*DAT_060137a8 == '\x01') {
    if (param_1 != 0) {
      (*(code *)PTR_FUN_060137ac)(1);
    }
    iVar1 = (*(code *)PTR_FUN_060137b0)();
    if (iVar1 < 0) {
      iVar1 = FUN_0601398a(0xfffffff9);
      return iVar1;
    }
    iVar1 = *DAT_060137b4 + (int)DAT_060137a4;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_06012a78(0);
    if (param_1 != 0) {
      (*(code *)PTR_FUN_060137ac)(0);
    }
    iVar1 = FUN_060129cc(*DAT_060137b8,param_1);
  }
  else if (param_1 == 0) {
    iVar1 = (*(code *)PTR_FUN_060137b0)();
    if (iVar1 < 0) {
      iVar1 = -7;
LAB_06013746:
      iVar1 = FUN_0601398a(iVar1);
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_06013c9c(param_1);
    if (iVar1 < 1) goto LAB_06013746;
  }
  FUN_06012a78(param_1);
  FUN_0601398a(0);
  return iVar1;
}
