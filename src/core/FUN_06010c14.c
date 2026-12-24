/* ROM 0x06010C14  FUN_06010c14  size=0x2C */
// @func 0x06010C14 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06010c14(void)

{
  int iVar1;
  
  *DAT_06010c50 = 0;
  iVar1 = *DAT_06010c54;
  if ((iVar1 != 0) && (iVar1 == 1)) {
    iVar1 = FUN_06010b0a();
    *DAT_06010c54 = 2;
  }
  return iVar1;
}
