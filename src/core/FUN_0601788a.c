/* ROM 0x0601788A  FUN_0601788a  size=0x3C */
// @func 0x0601788A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601788a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_06017910)
                    (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c),param_3,param_4,
                     param_1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (*(code *)PTR_FUN_06017914)();
  if (iVar1 != 0) {
    return 0;
  }
  return 1;
}
