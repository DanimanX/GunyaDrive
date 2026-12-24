/* ROM 0x06012CB2  FUN_06012cb2  size=0x1C */
// @func 0x06012CB2 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06012cb2(int param_1)

{
  if (param_1 != 0) {
    FUN_06013918(param_1);
    (*(code *)PTR_FUN_06012ce4)(param_1);
  }
  FUN_0601398a(0);
  return;
}
