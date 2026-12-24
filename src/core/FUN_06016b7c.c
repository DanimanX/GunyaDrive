/* ROM 0x06016B7C  FUN_06016b7c  size=0x28 */
// @func 0x06016B7C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int * FUN_06016b7c(int *param_1, int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_06016be4 + (int)DAT_06016be0);
  if (piVar1[4] != 0) {
    return (int *)0x0;
  }
  *piVar1 = *param_1 + param_1[2];
  piVar1[1] = 1;
  piVar1[2] = param_2;
  piVar1[4] = 1;
  return piVar1;
}
