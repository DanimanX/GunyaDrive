/* ROM 0x060139E8  FUN_060139e8  size=0x34 */
// @func 0x060139E8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060139e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_060139b8();
  if (iVar1 == -1) {
    iVar2 = *DAT_06013a24;
    iVar1 = 0x60;
    *(undefined4 *)(*(int *)(iVar2 + 0x94) * 4 + iVar2 + 0x34) = param_1;
    *(int *)(iVar2 + 0x94) = *(int *)(iVar2 + 0x94) + 1;
  }
  return iVar1;
}
