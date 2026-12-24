/* ROM 0x060132CC  FUN_060132cc  size=0x2A */
// @func 0x060132CC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060132cc(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x28) == 0) && (iVar1 = (*(code *)PTR_FUN_06013444)(), iVar1 == 2)) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return *(undefined4 *)(param_1 + 8);
}
