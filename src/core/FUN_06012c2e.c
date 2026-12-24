/* ROM 0x06012C2E  FUN_06012c2e  size=0x84 */
// @func 0x06012C2E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06012c2e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(*DAT_06012cd8 + (int)DAT_06012cd0);
  if ((piVar3[2] == 0) || ((-1 < param_1 && (param_1 < piVar3[3])))) {
    iVar1 = FUN_060138c8();
    if (iVar1 == 0) {
      FUN_0601398a(0xffffffed);
      iVar1 = 0;
    }
    else {
      if (piVar3[2] == 0) {
        uVar2 = 0;
      }
      else if (*piVar3 == 0) {
        uVar2 = (*(code *)PTR_FUN_06012cdc)(param_1,piVar3[2]);
      }
      else {
        uVar2 = (*(code *)PTR_FUN_06012ce0)(param_1,piVar3[2]);
      }
      iVar1 = FUN_06013a78(iVar1,uVar2,param_1);
      if (iVar1 == 0) {
        uVar2 = 0xfffffff6;
      }
      else {
        uVar2 = 0;
      }
      FUN_0601398a(uVar2);
    }
  }
  else {
    FUN_0601398a(0xfffffff6);
    iVar1 = 0;
  }
  return iVar1;
}
