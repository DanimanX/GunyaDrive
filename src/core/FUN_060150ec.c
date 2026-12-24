/* ROM 0x060150EC  FUN_060150ec  size=0x36 */
// @func 0x060150EC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined1 * FUN_060150ec(uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint *puVar4;
  
  puVar3 = DAT_060151f0;
  piVar1 = DAT_060151e4;
  *DAT_060151e8 = *DAT_060151e4;
  puVar4 = DAT_060151f4;
  piVar2 = DAT_060151ec;
  *DAT_060151ec = *piVar1;
  *puVar3 = 1;
  while (*puVar4 < param_1) {
    *(undefined1 *)*piVar2 = *(undefined1 *)*puVar4;
    *piVar2 = *piVar2 + 1;
    *puVar4 = *puVar4 + 2;
  }
  return puVar3;
}
