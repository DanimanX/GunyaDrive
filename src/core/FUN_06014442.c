/* ROM 0x06014442  FUN_06014442  size=0x2C */
// @func 0x06014442 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06014442(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  local_14 = 0x11000000;
  FUN_060143e8(param_1,(int)&local_14 + 1);
  (*(code *)PTR_FUN_0601449c)(0,&local_14);
  return;
}
