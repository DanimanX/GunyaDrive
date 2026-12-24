/* ROM 0x06016D5A  FUN_06016d5a  size=0x36 */
// @func 0x06016D5A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06016d5a(int param_1, int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_FUN_06016eb8;
  *(int *)(param_1 + 0x54) = param_2;
  iVar2 = (*(code *)puVar1)(param_1,DAT_06016eb4,0);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar2 < param_2) {
    param_2 = iVar2;
  }
  *(int *)(param_1 + 0x58) = param_2;
  return;
}
