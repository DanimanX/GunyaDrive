/* ROM 0x06017CEA  FUN_06017cea  size=0x1E */
// @func 0x06017CEA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017cea(int param_1)

{
  if (*(int *)(*DAT_06017d38 + 0x30) == 0) {
    return 0;
  }
  if (*(int *)(*DAT_06017d38 + 0x38) == param_1) {
    return 1;
  }
  return 0;
}
