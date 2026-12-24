/* ROM 0x06015762  FUN_06015762  size=0x14 */
// @func 0x06015762 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined1 FUN_06015762(int param_1, int param_2)

{
  return *(undefined1 *)(param_1 * 0x18 + param_2 + 0xb);
}
