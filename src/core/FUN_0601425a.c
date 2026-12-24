/* ROM 0x0601425A  FUN_0601425a  size=0x6A */
// @func 0x0601425A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_0601425a(uint param_1, u32 param_2, u32 param_3, u32 param_4)

{
  int iVar1;
  undefined2 local_14;
  undefined2 uStack_12;
  uint uStack_10;
  
  local_14 = CONCAT22(CONCAT11(4,(char)param_1),param_2);
  uStack_10 = (uint)CONCAT11(param_3,param_4);
  if (((int)DAT_060142e4 & param_1) == 1) {
    (*(code *)PTR_FUN_060142f4)((int)DAT_060142e6);
    (*(code *)PTR_FUN_060142f8)(0x41);
    iVar1 = (*(code *)PTR_FUN_060142fc)(0x40,&local_14);
    if (iVar1 == 0) {
      (*(code *)PTR_FUN_06014300)();
    }
  }
  else {
    iVar1 = (*(code *)PTR_FUN_060142fc)(0,&local_14);
  }
  return iVar1;
}
