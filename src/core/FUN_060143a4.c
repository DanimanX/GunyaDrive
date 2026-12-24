/* ROM 0x060143A4  FUN_060143a4  size=0x44 */
// @func 0x060143A4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060143a4(int param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  local_18 = 0x10000000;
  FUN_060143e8(param_1,(int)&local_18 + 1);
  uStack_14 = CONCAT13(*(undefined1 *)(param_1 + 0x10),uStack_14);
  FUN_060143e8(param_1 + 8,(int)&uStack_14 + 1);
  (*(code *)PTR_FUN_0601449c)(0,&local_18);
  return;
}
