/* ROM 0x06012910  FUN_06012910  size=0xBC */
// @func 0x06012910 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06012910(int param_1, uint param_2, int *param_3)

{
  int iVar1;
  
  *DAT_060129f8 = 0;
  if ((param_1 < 1) || (0x18 < param_1)) {
    iVar1 = -5;
  }
  else if ((param_2 & 3) == 0) {
    if ((param_3 == (int *)0x0) ||
       ((((*param_3 == 0 || (*param_3 == 1)) && (1 < param_3[1])) && (param_3[2] != 0)))) {
      (*(code *)*DAT_060129fc)((int)DAT_060129f4,0);
      *DAT_06012a00 = param_2;
      FUN_060137ec(param_1);
      (*(code *)PTR_FUN_06012a04)(param_3 == (int *)0x0);
      if (param_3 == (int *)0x0) {
        iVar1 = (*(code *)PTR_FUN_06012a08)(0xfffffff9);
        return iVar1;
      }
      (*(code *)PTR_FUN_06012a0c)();
      (*(code *)PTR_FUN_06012a10)();
      iVar1 = FUN_060136c4(param_3);
      if (iVar1 < 0) {
        iVar1 = (*(code *)PTR_FUN_06012a08)(iVar1);
        return iVar1;
      }
      (*(code *)PTR_FUN_06012a08)(0);
    }
    else {
      iVar1 = -4;
    }
  }
  else {
    iVar1 = -0x15;
  }
  return iVar1;
}
