/* ROM 0x060139B8  FUN_060139b8  size=0x30 */
// @func 0x060139B8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060139b8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *DAT_06013a24;
  for (iVar1 = 0;
      (iVar1 < *(int *)(iVar2 + 0x94) && (param_1 != *(int *)(iVar1 * 4 + iVar2 + 0x34)));
      iVar1 = iVar1 + 1) {
  }
  if (iVar1 == *(int *)(iVar2 + 0x94)) {
    iVar1 = -1;
  }
  return iVar1;
}
