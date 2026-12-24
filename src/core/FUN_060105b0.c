/* ROM 0x060105B0  FUN_060105b0  size=0x5A */
// @func 0x060105B0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060105b0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 uVar4;
  int iVar5;
  
  puVar3 = PTR_FUN_06010624;
  uVar2 = DAT_06010620;
  puVar1 = DAT_06010618;
  if (0 < *DAT_06010614) {
    *DAT_06010618 = DAT_0601061c;
    (*(code *)puVar3)(puVar1 + 1,uVar2,0x28);
    (*(code *)PTR_FUN_06010624)(puVar1 + 0xb,DAT_06010628,0x78);
    *(undefined1 *)((int)puVar1 + (int)DAT_0601060e) = 0;
    uVar4 = FUN_0601050e(puVar1,(int)DAT_06010610);
    puVar3 = PTR_DAT_0601062c;
    iVar5 = (int)DAT_06010610;
    *(undefined1 *)((int)DAT_0601060e + (int)puVar1) = uVar4;
    iVar5 = (*(code *)PTR_FUN_06010634)(PTR_s_BLASTWIND_0_06010630,puVar3,puVar1,iVar5);
    if (iVar5 != 0) {
      *DAT_06010614 = -4;
    }
  }
  return;
}
