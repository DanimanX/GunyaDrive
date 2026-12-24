/* ROM 0x06019DF4  FUN_06019df4  size=0x28 */
// @func 0x06019DF4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06019df4(u32 param_1, undefined3 param_2)

{
  undefined4 local_10;
  undefined1 uStack_c;
  undefined3 uStack_b;
  
  local_10 = 0x71000000;
  uStack_c = CONCAT13(param_1,param_2);
  (*(code *)PTR_FUN_06019f10)((int)DAT_06019f0e,&local_10);
  return;
}
