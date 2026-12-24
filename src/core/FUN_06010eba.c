/* ROM 0x06010EBA  FUN_06010eba  size=0x8C */
// @func 0x06010EBA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06010eba(undefined4 param_1, undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  (*(code *)PTR_FUN_0601101c)(DAT_06011018,param_1,0x10);
  uVar3 = (*(code *)PTR_FUN_06011004)();
  if ((uVar3 & 0x20) != 0) {
    (*(code *)PTR_FUN_06011008)();
  }
  iVar4 = (*(code *)PTR_FUN_06011020)(param_1);
  if (-1 < iVar4) {
    (*(code *)PTR_FUN_06011024)();
    puVar2 = PTR_FUN_06011034;
    puVar1 = PTR_FUN_06011030;
    uVar3 = 0;
    do {
      iVar5 = (*(code *)puVar2)(iVar4,0,param_2,0xffffffff);
      if (-1 < iVar5) {
        (*(code *)puVar1)();
        return iVar5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x10);
  }
  if ((code *)*DAT_06011000 != (code *)0x0) {
    (*(code *)*DAT_06011000)();
  }
                    /* WARNING: Could not recover jumptable at 0x06010e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*(code *)*DAT_06011014)();
  return iVar4;
}
