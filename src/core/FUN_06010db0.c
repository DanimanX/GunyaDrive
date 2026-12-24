/* ROM 0x06010DB0  FUN_06010db0  size=0x82 */
// @func 0x06010DB0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06010db0(undefined4 param_1, undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)PTR_DAT_06010fe8 = 0;
  iVar4 = (*(code *)PTR_FUN_06010ff4)(DAT_06010ff0,PTR_s_SEGA_SEGASATURN_0601a496_2_06010fec,0x10);
  if (iVar4 == 0) {
    *(undefined4 *)PTR_DAT_06010fe8 = DAT_06010ff8;
  }
  puVar2 = DAT_06011000;
  puVar1 = DAT_06010ffc;
  *DAT_06010ffc = 1;
  puVar1[2] = param_1;
  puVar1[1] = param_2;
  puVar3 = PTR_FUN_06011004;
  *puVar2 = 0;
  uVar5 = (*(code *)puVar3)();
  if ((uVar5 & 0x20) != 0) {
    (*(code *)PTR_FUN_06011008)();
  }
  iVar4 = (*(code *)PTR_FUN_06011010)(1,DAT_0601100c,DAT_06010ffc);
  if (iVar4 < 3) {
    if ((code *)*DAT_06011000 != (code *)0x0) {
      (*(code *)*DAT_06011000)();
    }
                    /* WARNING: Could not recover jumptable at 0x06010e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*(code *)*DAT_06011014)();
    return iVar4;
  }
  return iVar4;
}
