/* ROM 0x06011602  FUN_06011602  size=0x68 */
// @func 0x06011602 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06011602(undefined4 param_1, undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *DAT_060116fc;
  if (*(short *)(iVar2 * 4 + DAT_06011700) == 0) {
    return 1;
  }
  iVar1 = (**(code **)(*DAT_06011704 + 0xc))(iVar2,0,(char)((char)iVar2 * '\x18') + DAT_06011708);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*DAT_06011704 + 0x14))(iVar2,param_1,param_2);
    return iVar2;
  }
  return iVar1;
}
