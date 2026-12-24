/* ROM 0x0601365E  FUN_0601365e  size=0x18 */
// @func 0x0601365E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601365e(void)

{
  undefined4 uVar1;
  
  uVar1 = *DAT_060136b4;
  uVar1 = (*(code *)PTR_FUN_060136b8)();
  return uVar1;
}
