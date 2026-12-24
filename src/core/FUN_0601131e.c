/* ROM 0x0601131E  FUN_0601131e  size=0x42 */
// @func 0x0601131E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601131e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_060113e8;
  *DAT_060113ec = param_1;
  if (*(short *)(param_1 * 4 + iVar1) != 0) {
    uVar2 = (**(code **)(*DAT_060113f0 + 0xc))
                      (param_1,0,(char)((char)param_1 * '\x18') + DAT_060113f4);
    return uVar2;
  }
  return 1;
}
