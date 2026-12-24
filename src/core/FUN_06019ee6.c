/* ROM 0x06019EE6  FUN_06019ee6  size=0x28 */
// @func 0x06019EE6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06019ee6(void)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = 0;
  local_10 = 0x75000000;
  (*(code *)PTR_FUN_06019f20)((int)DAT_06019f0e);
  (*(code *)PTR_FUN_06019f10)((int)DAT_06019f0e,&local_10);
  return;
}
