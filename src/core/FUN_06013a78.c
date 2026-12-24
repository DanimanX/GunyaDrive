/* ROM 0x06013A78  FUN_06013a78  size=0x90 */
// @func 0x06013A78 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06013a78(int param_1, int param_2, undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    (*(code *)PTR_FUN_06013b3c)(param_1 + 0x6c);
    if (param_2 == 0) {
      iVar1 = (*(code *)PTR_FUN_06013b48)(param_1 + 0xc,0,param_3);
    }
    else if ((*(byte *)(param_2 + 0xb) & 6) == 4) {
      (*(code *)PTR_FUN_06013b40)(param_1 + 0xc,param_2,param_3);
      iVar1 = 1;
    }
    else if ((*(byte *)(param_2 + 0xb) & 6) == 2) {
      iVar1 = (*(code *)PTR_FUN_06013b44)(param_1 + 0xc,param_2,param_3);
    }
    else {
      iVar1 = (*(code *)PTR_FUN_06013b48)(param_1 + 0xc,param_2,param_3);
    }
    if (iVar1 == 0) {
      param_1 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return param_1;
}
