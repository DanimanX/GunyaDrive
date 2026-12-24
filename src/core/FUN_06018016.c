/* ROM 0x06018016  FUN_06018016  size=0x1E */
// @func 0x06018016 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018016(int param_1)

{
  if ((*(int *)(*DAT_060180ec + (int)DAT_060180e8) != 0) &&
     (*(int *)(*DAT_060180ec + (int)DAT_060180ea) == param_1)) {
    return 0;
  }
  return 1;
}
