/* ROM 0x06013764  FUN_06013764  size=0x40 */
// @func 0x06013764 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06013764(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = PTR_LAB_060137c0;
  piVar1 = DAT_060137b4;
  iVar3 = *DAT_060137b4;
  *(undefined **)(iVar3 + 4) = PTR_LAB_060137bc;
  *(undefined **)(iVar3 + 8) = puVar2;
  puVar2 = PTR_LAB_060137c8;
  *(undefined **)(iVar3 + 0xc) = PTR_LAB_060137c4;
  *(undefined **)(iVar3 + 0x10) = puVar2;
  puVar2 = PTR_LAB_060137d0;
  iVar3 = *piVar1;
  *(undefined **)(iVar3 + 0x14) = PTR_LAB_060137cc;
  *(undefined **)(iVar3 + 0x18) = puVar2;
  puVar2 = PTR_FUN_060137d8;
  *(undefined **)(iVar3 + 0x1c) = PTR_FUN_060137d4;
  *(undefined **)(iVar3 + 0x20) = puVar2;
  puVar2 = PTR_LAB_060137e0;
  iVar3 = *piVar1;
  *(undefined **)(iVar3 + 0x24) = PTR_LAB_060137dc;
  *(undefined **)(iVar3 + 0x28) = puVar2;
  puVar2 = PTR_FUN_060137e8;
  *(undefined **)(iVar3 + 0x2c) = PTR_FUN_060137e4;
  *(undefined **)(iVar3 + 0x30) = puVar2;
  return;
}
