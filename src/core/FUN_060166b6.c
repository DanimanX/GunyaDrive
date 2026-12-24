/* ROM 0x060166B6  FUN_060166b6  size=0x3E */
// @func 0x060166B6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060166b6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) < 2) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 8) - *(int *)(param_1 + 0x20);
    iVar1 = FUN_06016b4a(param_1);
    if (iVar1 <= iVar3) {
      iVar3 = FUN_06016b4a(param_1);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  }
  uVar2 = FUN_06016b7c(param_1,iVar3);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}
