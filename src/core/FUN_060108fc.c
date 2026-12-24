/* ROM 0x060108FC  FUN_060108fc  size=0xC2 */
// @func 0x060108FC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

uint FUN_060108fc(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_sr;
  uint uVar7;
  
  uVar7 = in_sr & (int)DAT_06010a0c & 0xfff0fff | 0xf0;
  uVar5 = *DAT_06010a14;
  uVar4 = (*(code *)PTR_FUN_06010a18)(0x41);
  puVar1 = DAT_06010a1c;
  (*(code *)*DAT_06010a1c)(0xffffffff,(int)DAT_06010a0e);
  (*(code *)PTR_FUN_06010a24)(0x41,PTR_LAB_06010a20);
  (*(code *)*puVar1)(0xfffffffd,0);
  uVar7 = uVar7 & (int)DAT_06010a0c & 0xfff0fff;
  *DAT_06010a10 = 1;
  do {
    uVar7 = uVar7 & 0xfffffffe;
  } while (*DAT_06010a10 != 0);
  (*(code *)PTR_FUN_06010a28)(0,0,0,0,0);
  piVar3 = DAT_06010a30;
  pcVar2 = DAT_06010a2c;
  do {
    iVar6 = DAT_06010a34;
    if (*pcVar2 == '\0') {
      iVar6 = 0;
    }
    uVar7 = uVar7 & 0xfffffffe | (uint)(iVar6 == 0);
    *piVar3 = iVar6;
  } while (((byte)uVar7 & 1) == 1);
  uVar7 = uVar7 & (int)DAT_06010a0c & 0xfff0fff | 0xf0;
  (*(code *)*puVar1)(0xffffffff,2);
  (*(code *)PTR_FUN_06010a24)(0x41,uVar4);
  (*(code *)*DAT_06010a38)(uVar5);
  return (in_sr >> 4 & 0xf) << 4 | uVar7 & (int)DAT_06010a0c;
}
