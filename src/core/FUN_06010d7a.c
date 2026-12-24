/* ROM 0x06010D7A  FUN_06010d7a  size=0x1A */
// @func 0x06010D7A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

u32 FUN_06010d7a(void)

{
  if ((code *)*DAT_06010da8 != (code *)0x0) {
    (*(code *)*DAT_06010da8)();
  }
                    /* WARNING: Could not recover jumptable at 0x06010d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_06010dac)();
  return 0;
  return 0;
}
