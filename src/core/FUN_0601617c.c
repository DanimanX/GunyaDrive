/* ROM 0x0601617C  FUN_0601617c  size=0x70 */
// @func 0x0601617C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601617c(undefined4 param_1, int *param_2, undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 auStack_1c [16];
  
  if ((*(uint *)((int)DAT_0601623c + *DAT_06016244) & 2) != 0) {
    piStack_2c = param_2;
    puStack_28 = param_3;
    uStack_24 = param_1;
    (*(code *)*DAT_06016248)(&local_30);
    puVar2 = DAT_06016250;
    puVar1 = PTR_FUN_0601624c;
    for (iVar4 = 0; iVar4 < local_30; iVar4 = iVar4 + 1) {
      (*(code *)*puVar2)(iVar4,&local_20);
      iVar3 = (*(code *)puVar1)(uStack_24,auStack_1c,0xc);
      if (iVar3 == 0) {
        *piStack_2c = iVar4;
        *puStack_28 = local_20;
        return 1;
      }
    }
  }
  return 0;
}
