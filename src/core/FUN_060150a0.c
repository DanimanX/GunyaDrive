/* ROM 0x060150A0  FUN_060150a0  size=0x20 */
// @func 0x060150A0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060150a0(void)

{
  if ((DAT_060150e4 <= (byte *)*DAT_060150e8) && ((*DAT_060150e4 & 0x20) == 0x20)) {
    *DAT_060150e0 = 2;
  }
  return;
}
