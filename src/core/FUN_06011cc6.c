/* ROM 0x06011CC6  FUN_06011cc6  size=0x36 */
// @func 0x06011CC6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06011cc6(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while (*(int *)(DAT_06011d2c | DAT_06011d44) != 0) {
    iVar1 = 0x10;
    do {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  while ((DAT_06011d48 & *DAT_06011d40) != 0) {
    iVar1 = 0x10;
    do {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  *DAT_06011d4c = iVar2;
  return 0;
}
