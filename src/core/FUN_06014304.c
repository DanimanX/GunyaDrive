/* ROM 0x06014304  FUN_06014304  size=0x4A */
// @func 0x06014304 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06014304(int param_1)

{
  int iVar1;
  uint local_14;
  int iStack_10;
  undefined1 auStack_c [8];
  
  iVar1 = 2;
  if (param_1 == 1) {
    iVar1 = (int)DAT_06014390;
  }
  iStack_10 = param_1;
  iVar1 = (*(code *)PTR_FUN_06014394)(iVar1,&local_14);
  if (((iStack_10 == 1) && (iVar1 == 0)) && ((local_14 & 0x80) != 0)) {
    iVar1 = -4;
  }
  if (iVar1 != 0) {
    FUN_0601434e(auStack_c);
  }
  (*(code *)PTR_FUN_06014398)(0xfffffffd);
  return iVar1;
}
