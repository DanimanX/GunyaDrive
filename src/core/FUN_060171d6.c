/* ROM 0x060171D6  FUN_060171d6  size=0x2E */
// @func 0x060171D6 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060171d6(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x40) == 0) {
    if ((param_1 & 0x10) == 0) {
      iVar1 = (int)DAT_060172c0;
    }
    else if ((param_1 & 8) == 0) {
      iVar1 = (int)DAT_060172be;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = (int)DAT_060171e2;
  }
  return iVar1;
}
