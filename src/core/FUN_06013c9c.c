/* ROM 0x06013C9C  FUN_06013c9c  size=0x66 */
// @func 0x06013C9C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06013c9c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar1 = FUN_06013be0(auStack_18);
  if (iVar1 == 0) {
    uVar2 = FUN_060138c8();
    iVar3 = FUN_06013a78(uVar2,auStack_18,0);
  }
  else {
    iVar3 = 0;
  }
  if ((((*(uint *)((int)DAT_06013d5c + *DAT_06013d64) & 1) == 0) || (iVar3 != 0)) &&
     (iVar1 = (*(code *)PTR_FUN_06013d68)(iVar3,param_1,uStack_14), iVar3 != 0)) {
    (*(code *)PTR_FUN_06013d6c)(iVar3);
  }
  return iVar1;
}
