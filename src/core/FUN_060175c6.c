/* ROM 0x060175C6  FUN_060175c6  size=0x8 */
// @func 0x060175C6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060175c6(int param_1)

{
  return *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24);
}
