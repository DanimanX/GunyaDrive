/* ROM 0x06010638  FUN_06010638  size=0x5E */
// @func 0x06010638 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06010638(void)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = PTR_DAT_06010698;
  for (puVar4 = *(undefined1 **)PTR_DAT_0601069c; puVar3 = PTR_DAT_060106a0,
      puVar4 < *(undefined1 **)puVar2; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  puVar5 = *(undefined1 **)PTR_PTR_060106a8;
  for (puVar4 = *(undefined1 **)PTR_DAT_060106a4; puVar2 = PTR_DAT_060106ac,
      puVar4 < *(undefined1 **)puVar3; puVar4 = puVar4 + 1) {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *puVar4 = uVar1;
  }
  for (puVar4 = *(undefined1 **)PTR_DAT_060106b0; puVar3 = PTR_DAT_060106b4,
      puVar4 < *(undefined1 **)puVar2; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  puVar5 = *(undefined1 **)PTR_PTR_060106bc;
  for (puVar4 = *(undefined1 **)PTR_DAT_060106b8; puVar4 < *(undefined1 **)puVar3;
      puVar4 = puVar4 + 1) {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *puVar4 = uVar1;
  }
  return;
}
