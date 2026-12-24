/* ROM 0x06012AB8  FUN_06012ab8  size=0x48 */
// @func 0x06012AB8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06012ab8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(*DAT_06012b0c + (int)DAT_06012b02);
  if ((piVar3[2] == 0) || (*piVar3 != 1)) {
    uVar2 = 0xfffffff8;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_06012b18)(piVar3[2],param_1,piVar3[1]);
    if (-1 < iVar1) {
      FUN_0601398a(0);
      return iVar1;
    }
    uVar2 = 0xfffffff7;
  }
  iVar1 = FUN_0601398a(uVar2);
  return iVar1;
}
