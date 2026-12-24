/* ROM 0x060134CA  FUN_060134ca  size=0x58 */
// @func 0x060134CA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060134ca(int param_1, undefined4 param_2)

{
  undefined4 uVar1;
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = param_2;
  if (param_1 == 0) {
    uVar1 = FUN_0601398a(0xfffffff5);
    return uVar1;
  }
  FUN_06012e9e(param_1,0,0,0,&local_14);
  if ((local_14 & 0x40) != 0) {
    return 0xffffffef;
  }
  uStack_c = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = uStack_10;
  FUN_0601398a(0);
  return uStack_c;
}
