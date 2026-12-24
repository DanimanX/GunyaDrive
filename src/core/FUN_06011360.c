/* ROM 0x06011360  FUN_06011360  size=0x7A */
// @func 0x06011360 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06011360(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *DAT_060113ec;
  if (*(short *)(iVar2 * 4 + DAT_060113e8) == 0) {
    return 1;
  }
  iVar1 = (**(code **)(*DAT_060113f0 + 0xc))
                    (iVar2,param_1,(char)((char)iVar2 * '\x18') + DAT_060113f4);
  if (iVar1 == 0) {
    if (*(int *)((char)((char)iVar2 * '\x18') + DAT_060113f8) != 0) {
      return 0;
    }
    return 4;
  }
  return iVar1;
}
