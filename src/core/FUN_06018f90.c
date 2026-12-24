/* ROM 0x06018F90  FUN_06018f90  size=0x26 */
// @func 0x06018F90 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018f90(uint param_1)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_FUN_06018fbc)();
  if ((uVar1 & param_1) != 0) {
    return 1;
  }
  return 0;
}
