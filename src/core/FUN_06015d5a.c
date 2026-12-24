/* ROM 0x06015D5A  FUN_06015d5a  size=0x1C */
// @func 0x06015D5A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06015d5a(undefined4 param_1, undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 *puStack_c;
  
  puStack_c = param_2;
  uVar1 = FUN_06015bb4(param_1,&local_10,4);
  *param_2 = uVar1;
  return local_10;
}
