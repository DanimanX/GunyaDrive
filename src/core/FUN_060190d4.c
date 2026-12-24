/* ROM 0x060190D4  FUN_060190d4  size=0x28 */
// @func 0x060190D4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060190d4(void)

{
  int *piVar1;
  
  piVar1 = DAT_060191f0;
  *(uint *)(*DAT_060191f0 + (int)DAT_060191ea) =
       *(uint *)(*DAT_060191f0 + (int)DAT_060191ea) & 0xfffffffd;
  if ((*DAT_060191f4 & 0x10) != 0) {
    *(uint *)(*piVar1 + (int)DAT_060191ea) = *(uint *)(*piVar1 + (int)DAT_060191ea) | 2;
  }
  (*(code *)PTR_FUN_060191f8)();
  return;
}
