/* ROM 0x06012A78  FUN_06012a78  size=0x40 */
// @func 0x06012A78 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06012a78(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *DAT_06012b0c + (int)DAT_06012b02;
  if (param_1 == 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0601398a(0xfffffff9);
      return;
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  else {
    (*(code *)PTR_FUN_06012b14)();
    uVar1 = FUN_06013868();
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  FUN_0601398a(0);
  return;
}
