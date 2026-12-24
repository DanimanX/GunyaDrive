/* ROM 0x06017924  FUN_06017924  size=0x28 */
// @func 0x06017924 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06017924(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_06017a14;
  if (param_1 == 0) {
    *(undefined1 *)(*DAT_06017a14 + 0x17) = 0;
    iVar2 = *piVar1;
  }
  else {
    *(undefined1 *)(*DAT_06017a14 + 0x17) = 1;
    iVar2 = *piVar1;
  }
  *(bool *)(iVar2 + 0x2f) = param_1 != 0;
  return;
}
