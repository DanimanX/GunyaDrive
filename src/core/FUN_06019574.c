/* ROM 0x06019574  FUN_06019574  size=0x1C */
// @func 0x06019574 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06019574(void)

{
  int iVar1;
  
  iVar1 = FUN_060195c6();
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 4;
}
