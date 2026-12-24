/* ROM 0x06019DCC  FUN_06019dcc  size=0x28 */
// @func 0x06019DCC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06019dcc(u32 param_1, undefined3 param_2)

{
  undefined4 local_10;
  undefined1 uStack_c;
  undefined3 uStack_b;
  
  local_10 = 0x70000000;
  uStack_c = CONCAT13(param_1,param_2);
  (*(code *)PTR_FUN_06019f10)((int)DAT_06019f0e,&local_10);
  return;
}
