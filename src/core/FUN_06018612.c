/* ROM 0x06018612  FUN_06018612  size=0x20 */
// @func 0x06018612 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06018612(void)

{
  int iVar1;
  
  FUN_0601860a(PTR_DAT_06018798);
  do {
    iVar1 = FUN_06018448();
  } while (iVar1 == 1);
  FUN_0601860a(0);
  return iVar1;
}
