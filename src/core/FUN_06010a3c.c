/* ROM 0x06010A3C  FUN_06010a3c  size=0x18 */
// @func 0x06010A3C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06010a3c(void)

{
  if (*DAT_06010a70 == 0) {
    FUN_060108fc();
  }
  return *(undefined4 *)(*DAT_06010a70 + 4);
}
