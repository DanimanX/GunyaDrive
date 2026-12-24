/* ROM 0x06015088  FUN_06015088  size=0x18 */
// @func 0x06015088 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int * FUN_06015088(void)

{
  int *piVar1;
  
  piVar1 = DAT_060150dc;
  if ((int)(uint)*DAT_060150d8 <= *DAT_060150dc) {
    *DAT_060150e0 = 1;
  }
  return piVar1;
}
