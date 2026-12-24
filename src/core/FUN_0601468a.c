/* ROM 0x0601468A  FUN_0601468a  size=0x18 */
// @func 0x0601468A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_0601468a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = DAT_060146b8;
  puVar1 = DAT_060146b4;
  *param_1 = *DAT_060146b4;
  puVar3 = DAT_060146bc;
  param_1[1] = *puVar2;
  param_1[2] = *puVar3;
  param_1[3] = puVar1[6];
  return;
}
