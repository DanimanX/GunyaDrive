/* ROM 0x06014670  FUN_06014670  size=0x1A */
// @func 0x06014670 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06014670(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = DAT_060146b8;
  puVar1 = DAT_060146b4;
  *DAT_060146b4 = *param_1;
  puVar3 = DAT_060146bc;
  *puVar2 = param_1[1];
  *puVar3 = param_1[2];
  puVar1[6] = param_1[3];
  return;
}
