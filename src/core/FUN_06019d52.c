/* ROM 0x06019D52  FUN_06019d52  size=0x34 */
// @func 0x06019D52 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06019d52(u32 param_1, u32 param_2, u32 param_3, u32 param_4)

{
  undefined2 local_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  
  local_10 = CONCAT22(CONCAT11(0x66,param_4),param_2);
  uStack_c = (uint)param_1 << 0x18;
  uStack_c = CONCAT22(uStack_c,param_3);
  (*(code *)PTR_FUN_06019dc4)((int)DAT_06019dc2,&local_10);
  return;
}
