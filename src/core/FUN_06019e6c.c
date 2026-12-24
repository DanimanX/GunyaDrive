/* ROM 0x06019E6C  FUN_06019e6c  size=0x50 */
// @func 0x06019E6C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06019e6c(uint3 param_1, undefined4 param_2)

{
  int iVar1;
  uint local_20 [2];
  undefined4 local_18;
  uint uStack_14;
  
  local_18 = 0x73000000;
  uStack_14 = (uint)param_1;
  iVar1 = (*(code *)PTR_FUN_06019f14)(0,&local_18,local_20);
  if (iVar1 == 0) {
    iVar1 = (*(code *)PTR_FUN_06019f1c)(local_20[0] & DAT_06019f18,param_2);
  }
  return iVar1;
}
