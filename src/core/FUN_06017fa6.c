/* ROM 0x06017FA6  FUN_06017fa6  size=0x4E */
// @func 0x06017FA6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017fa6(int param_1, undefined4 param_2, undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_8 [8];
  
  piVar1 = DAT_06017fd4;
  iVar3 = *DAT_06017fd4;
  if (*(int *)(iVar3 + DAT_06017fc4) != 0) {
    return 0xffffffff;
  }
  if (*(int *)(iVar3 + 0x34) == param_1) {
    return 0xfffffffb;
  }
  iVar2 = (int)DAT_060180e8;
  *(undefined4 *)(iVar3 + iVar2) = 1;
  *(int *)(*piVar1 + iVar2 + 4) = param_1;
  *(undefined4 *)(*piVar1 + iVar2 + 8) = param_2;
  *(undefined4 *)(*piVar1 + iVar2 + 0xc) = param_3;
  FUN_060189f0(auStack_8);
  return 0;
}
