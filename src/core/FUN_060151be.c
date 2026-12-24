/* ROM 0x060151BE  FUN_060151be  size=0x4A */
// @func 0x060151BE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060151be(void)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  pbVar2 = DAT_0601523c;
  pcVar1 = DAT_06015238;
  if (*DAT_06015238 == '\x04') {
    return 1;
  }
  *DAT_06015238 = '\x03';
  if ((*pbVar2 & 1) == 1) {
    return 1;
  }
  *pbVar2 = 1;
  puVar4 = DAT_0601535c;
  puVar3 = DAT_06015354;
  *DAT_06015358 = *DAT_06015354;
  puVar5 = DAT_06015360;
  *puVar4 = puVar3[1];
  *puVar5 = puVar3[2];
  *DAT_06015364 = 0x10;
  *pcVar1 = '\x02';
  return 0;
}
