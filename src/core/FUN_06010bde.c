/* ROM 0x06010BDE  FUN_06010bde  size=0x36 */
// @func 0x06010BDE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06010bde(void)

{
  int *piVar1;
  int iVar2;
  
  *DAT_06010c50 = 0;
  piVar1 = DAT_06010c54;
  *DAT_06010c4c = 0;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = FUN_06010b0a();
    }
    else if (iVar2 != 2) {
      return iVar2;
    }
    *piVar1 = 0;
  }
  return iVar2;
}
