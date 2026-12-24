/* ROM 0x06017F1A  FUN_06017f1a  size=0x52 */
// @func 0x06017F1A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017f1a(undefined4 param_1, undefined4 param_2, undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_8 [8];
  
  piVar1 = DAT_06017fd4;
  iVar2 = *DAT_06017fd4;
  if (*(int *)(iVar2 + DAT_06017fc2) != 0) {
    return 0xffffffff;
  }
  if (*(int *)(iVar2 + 0x34) != -1) {
    return 0xfffffffb;
  }
  *(undefined4 *)(iVar2 + 0x34) = param_1;
  iVar2 = (int)DAT_06017fc2;
  *(undefined4 *)(*piVar1 + iVar2) = 1;
  *(undefined4 *)(*piVar1 + iVar2 + 4) = param_1;
  *(undefined4 *)(*piVar1 + iVar2 + 8) = param_2;
  *(undefined4 *)(*piVar1 + iVar2 + 0xc) = param_3;
  FUN_06018962(auStack_8);
  return 0;
}
