/* ROM 0x0601516A  FUN_0601516a  size=0x54 */
// @func 0x0601516A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_0601516a(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = DAT_06015210;
  *DAT_06015208 = 1;
  *DAT_0601520c = 0;
  *puVar2 = 0;
  puVar2 = DAT_06015218;
  *DAT_06015214 = 0;
  *puVar2 = 0;
  puVar2 = DAT_06015220;
  *DAT_0601521c = 0;
  *puVar2 = 0;
  puVar3 = DAT_06015224;
  *DAT_06015200 = 0;
  *puVar3 = 0;
  puVar3 = DAT_0601522c;
  *DAT_06015228 = 0;
  *puVar3 = 0;
  uVar1 = DAT_060151e2;
  *DAT_06015230 = 0;
  piVar4 = DAT_06015234;
  *(char *)*DAT_06015234 = (char)uVar1;
  *(undefined1 *)(*piVar4 + 1) = 0;
  *(char *)(*piVar4 + 2) = (char)uVar1;
  *(undefined1 *)(*piVar4 + 3) = 0;
  return;
}
