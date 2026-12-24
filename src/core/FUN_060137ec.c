/* ROM 0x060137EC  FUN_060137ec  size=0x7C */
// @func 0x060137EC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060137ec(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = DAT_0601390c;
  *(int *)*DAT_0601390c = param_1;
  FUN_06013764();
  iVar2 = (int)DAT_06013900;
  *(undefined4 *)(*piVar1 + iVar2) = 0;
  iVar3 = *piVar1;
  *(undefined4 *)(iVar3 + iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar3 + iVar2 + 0x14) = 0;
  iVar3 = *piVar1;
  *(undefined4 *)(iVar3 + iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + iVar2 + 0x18) = 0;
  *(undefined4 *)(*piVar1 + iVar2 + 0x24) = 0;
  *(undefined4 *)(*piVar1 + iVar2 + 0x30) = 0;
  puVar4 = (undefined4 *)(*piVar1 + (int)DAT_06013902);
  iVar2 = 0;
  if (0 < param_1) {
    do {
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
      puVar4 = (undefined4 *)((int)puVar4 + (int)DAT_06013904);
    } while (iVar2 < param_1);
  }
  iVar2 = (int)DAT_06013908;
  puVar4 = (undefined4 *)(*piVar1 + (int)DAT_06013906);
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  puVar4 = (undefined4 *)(*piVar1 + iVar2);
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  return;
}
