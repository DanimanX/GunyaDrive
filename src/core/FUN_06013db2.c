/* ROM 0x06013DB2  FUN_06013db2  size=0x9A */
// @func 0x06013DB2 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06013db2(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_14;
  uint auStack_10 [2];
  
  piVar1 = DAT_06013e70;
  local_14 = 0;
  if ((*(int *)(*DAT_06013e70 + (int)DAT_06013e6c) == param_1) ||
     (*(int *)(*DAT_06013e70 + (int)DAT_06013e6c) == 0)) {
    FUN_06012e9e(param_1,0,0,0,auStack_10);
    if ((auStack_10[0] & 0x40) == 0) {
      iVar2 = (*(code *)PTR_FUN_06013e74)(param_1 + 0x6c);
      if (iVar2 == 0) {
        iVar2 = (*(code *)PTR_FUN_06013e78)(param_1);
      }
      else {
        iVar2 = (*(code *)PTR_FUN_06013e7c)(param_1,&local_14);
      }
      if (iVar2 == 6) {
        if (*(int *)(*piVar1 + (int)DAT_06013e6c) == param_1) {
          *(undefined4 *)(*piVar1 + (int)DAT_06013e6c) = 0;
        }
      }
      else if ((*(int *)(*piVar1 + (int)DAT_06013e6c) == 0) && (local_14 == 1)) {
        *(int *)(*piVar1 + (int)DAT_06013e6c) = param_1;
      }
    }
    else {
      iVar2 = 6;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
