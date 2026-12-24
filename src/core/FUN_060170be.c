/* ROM 0x060170BE  FUN_060170be  size=0x38 */
// @func 0x060170BE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060170be(int param_1, int param_2)

{
  int iVar1;
  int extraout_r3;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    return param_2;
  }
  (*(code *)PTR_FUN_060171e4)(param_1,param_2,*(undefined1 *)(param_1 + 0xc));
  iVar1 = (*(code *)PTR_FUN_060171e8)();
  return iVar1 + extraout_r3;
}
