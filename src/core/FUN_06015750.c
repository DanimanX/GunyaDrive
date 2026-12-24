/* ROM 0x06015750  FUN_06015750  size=0x12 */
// @func 0x06015750 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined1 FUN_06015750(int param_1, int param_2)

{
  return *(undefined1 *)(param_1 * 0xc + param_2 + 0xb);
}
