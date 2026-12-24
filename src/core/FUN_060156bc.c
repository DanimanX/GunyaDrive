/* ROM 0x060156BC  FUN_060156bc  size=0x22 */
// @func 0x060156BC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060156bc(undefined4 param_1, int *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    uVar1 = FUN_060157e2(param_1,param_2[2],param_2[1]);
  }
  else {
    uVar1 = FUN_060159b8(param_1,param_2[2],param_2[1]);
  }
  return uVar1;
}
