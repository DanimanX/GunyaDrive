/* ROM 0x060146E0  FUN_060146e0  size=0xA */
// @func 0x060146E0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060146e0(int param_1)

{
  return *(undefined4 *)(DAT_060146ec + param_1 * 4);
}
