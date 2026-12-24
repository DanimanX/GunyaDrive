/* ROM 0x06010B2C  FUN_06010b2c  size=0x56 */
// @func 0x06010B2C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06010b2c(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = PTR_FUN_06010ba4;
  *DAT_06010ba0 = 0;
  uVar3 = (*(code *)puVar1)();
  if ((uVar3 & 0x20) != 0) {
    FUN_06010d7a();
  }
  iVar4 = (*(code *)PTR_FUN_06010ba8)(0,0,5,0xf);
  if (iVar4 != 0) {
    FUN_06010d7a();
  }
  iVar4 = (*(code *)PTR_FUN_06010bb0)(DAT_06010bac);
  if (iVar4 != 0) {
    FUN_06010d7a();
  }
  puVar2 = DAT_06010bb4;
  *DAT_06010b8c = 0;
  *puVar2 = 0;
  puVar2 = DAT_06010bb8;
  *DAT_06010b98 = 0;
  *puVar2 = 1;
  return;
}
