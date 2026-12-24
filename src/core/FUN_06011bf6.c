/* ROM 0x06011BF6  FUN_06011bf6  size=0x20 */
// @func 0x06011BF6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06011bf6(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while (*(int *)(DAT_06011c2c | DAT_06011c40) != 0) {
    iVar1 = 0x10;
    do {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  *DAT_06011c44 = iVar2;
  return;
}
