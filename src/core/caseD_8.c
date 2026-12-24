/* ROM 0x0601678E  caseD_8  size=0x2A */
// @func 0x0601678E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 caseD_8(void)

{
  int local_8 [2];
  
  (*(code *)PTR_FUN_06016850)(local_8,0);
  if (local_8[0] == 1) {
    return 1;
  }
  *DAT_06016840 = 0;
  return 0;
}
