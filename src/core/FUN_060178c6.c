/* ROM 0x060178C6  FUN_060178c6  size=0x28 */
// @func 0x060178C6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060178c6(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_06017918)();
  if (iVar1 < 0) {
    return 0;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return 1;
}
