/* ROM 0x06015C92  FUN_06015c92  size=0x1C */
// @func 0x06015C92 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06015c92(undefined4 param_1, undefined4 *param_2)

{
  undefined4 uVar1;
  char local_10 [4];
  undefined4 *puStack_c;
  
  puStack_c = param_2;
  uVar1 = FUN_06015bb4(param_1,local_10,1);
  *param_2 = uVar1;
  return (int)local_10[0];
}
