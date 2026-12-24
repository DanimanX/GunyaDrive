/* ROM 0x06016386  FUN_06016386  size=0x4 */
// @func 0x06016386 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06016386(int param_1, undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}
