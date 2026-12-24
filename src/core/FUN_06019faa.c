/* ROM 0x06019FAA  FUN_06019faa  size=0x1E */
// @func 0x06019FAA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06019faa(uint param_1, int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_1 & DAT_06019fd0 | DAT_06019fd4;
  puVar3 = (undefined4 *)(uVar2 & 0xfffffff0);
  do {
    *puVar3 = 0;
    bVar1 = puVar3 < (undefined4 *)(param_2 + uVar2 + -0x10);
    puVar3 = puVar3 + 4;
  } while (bVar1);
  return;
}
