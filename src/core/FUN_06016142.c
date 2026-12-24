/* ROM 0x06016142  FUN_06016142  size=0x24 */
// @func 0x06016142 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06016142(undefined4 *param_1, undefined4 param_2, undefined4 param_3)

{
  undefined *puVar1;
  
  *param_1 = param_2;
  puVar1 = PTR_FUN_06016240;
  param_1[1] = param_3;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 4;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  (*(code *)puVar1)(param_2,1);
  return;
}
