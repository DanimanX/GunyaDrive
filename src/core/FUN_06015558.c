/* ROM 0x06015558  FUN_06015558  size=0x20 */
// @func 0x06015558 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06015558(void)

{
  int iVar1;
  
  (*(code *)PTR_FUN_06015690)();
  iVar1 = (*(code *)PTR_FUN_06015694)();
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}
