/* ROM 0x0601906A  FUN_0601906a  size=0x1C */
// @func 0x0601906A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601906a(void)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_FUN_060190cc)();
  if (((int)DAT_060190bc & uVar1) != 0) {
    return 1;
  }
  return 0;
}
