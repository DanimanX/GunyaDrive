/* ROM 0x0601925E  FUN_0601925e  size=0xA */
// @func 0x0601925E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_0601925e(int param_1)

{
  return *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28);
}
