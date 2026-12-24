/* ROM 0x06010528  FUN_06010528  size=0x5A */
// @func 0x06010528 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06010528(void)

{
  int *piVar1;
  int iVar2;
  
  if (0 < *DAT_06010590) {
    iVar2 = (*(code *)PTR_FUN_0601059c)(PTR_s_BLASTWIND_0_06010598,DAT_06010594);
    piVar1 = DAT_06010594;
    if (((iVar2 == 0) && (*DAT_06010594 == DAT_060105a0)) &&
       (iVar2 = FUN_0601050e(DAT_06010594,(int)DAT_06010582), iVar2 == 0)) {
      (*(code *)PTR_FUN_060105a8)(DAT_060105a4,piVar1 + 1,0x28);
      (*(code *)PTR_FUN_060105a8)(DAT_060105ac,piVar1 + 0xb,0x78);
      return;
    }
    *DAT_06010590 = -3;
  }
  return;
}
