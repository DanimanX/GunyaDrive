/* ROM 0x060156B0  FUN_060156b0  size=0xA */
// @func 0x060156B0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060156b0(int param_1)

{
  return *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28);
}
