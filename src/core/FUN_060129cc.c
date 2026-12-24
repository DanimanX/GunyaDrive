/* ROM 0x060129CC  FUN_060129cc  size=0x8C */
// @func 0x060129CC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060129cc(undefined4 param_1, int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c [2];
  
  if (param_2 != 0) {
    iVar1 = FUN_06012c2e();
    if (iVar1 == 0) {
      return *(int *)((int)DAT_06012b00 + *DAT_06012b0c);
    }
    FUN_06012e46(iVar1,0,local_c);
    iVar2 = (*(code *)PTR_FUN_06012b10)(iVar1,param_2,local_c[0]);
    FUN_06012cb2(iVar1);
    return iVar2;
  }
  if (*(int *)(*DAT_06012a00 + (int)DAT_060129f6) != 0) {
    iVar1 = (*(code *)PTR_FUN_06012a08)(0xfffffff9);
    return iVar1;
  }
  iVar1 = (*(code *)PTR_FUN_06012b04)();
  if (iVar1 < 0) {
    iVar1 = (*(code *)PTR_FUN_06012b08)();
    return iVar1;
  }
  return iVar1;
}
