/* ROM 0x06013F4A  FUN_06013f4a  size=0x48 */
// @func 0x06013F4A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06013f4a(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x28);
    FUN_06013a2c(param_1);
    FUN_060138fa(param_1);
    if (*piVar1 == 0) {
      (*(code *)PTR_FUN_0601405c)(piVar1);
      return;
    }
    if (*piVar1 == 2) {
      (*(code *)PTR_FUN_06014060)(piVar1);
      return;
    }
  }
  return;
}
