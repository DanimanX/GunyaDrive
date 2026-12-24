/* ROM 0x060146F8  FUN_060146f8  size=0x18A */
// @func 0x060146F8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060146f8(u32 param_1, u32 param_2, undefined4 param_3, int param_4, u32 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  ushort *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  uint in_sr;
  int iVar14;
  
  puVar2 = DAT_060147b4;
  puVar13 = DAT_060147b0;
  *DAT_060147ac = 0;
  *puVar13 = 0;
  *puVar2 = 0;
  puVar13 = DAT_060147b8;
  *DAT_060147b8 = 0;
  puVar13[1] = 0;
  puVar4 = DAT_060147c0;
  puVar3 = DAT_060147bc;
  uVar12 = (undefined1)DAT_060147a6;
  puVar13[2] = uVar12;
  *puVar3 = 0;
  *puVar4 = 0;
  pcVar5 = DAT_060147c8;
  *DAT_060147c4 = 0;
  puVar3[4] = 0;
  *pcVar5 = param_1;
  puVar3 = DAT_060147cc;
  cVar1 = *pcVar5;
  if (cVar1 == '\0') {
    *puVar13 = 1;
    puVar13[1] = 0;
    *puVar3 = 0;
    (*(code *)PTR_FUN_060147d4)(0x47,PTR_LAB_060147d0,param_3,param_4,(in_sr & 0xf0) >> 4);
    (*(code *)*DAT_060147d8)((int)DAT_060147aa,0);
    *DAT_060147dc = 0;
    FUN_060151be();
    return;
  }
  if (cVar1 == '\x01') {
    *puVar13 = 0;
    puVar13[1] = 8;
  }
  else if (cVar1 == '\x02') {
    *puVar13 = 1;
    puVar3 = DAT_060148ec;
    puVar13[1] = 8;
    *puVar3 = 0;
  }
  puVar3 = DAT_060148f8;
  puVar7 = DAT_060148f4;
  pbVar6 = DAT_060148f0;
  *DAT_060148f0 = (byte)param_3;
  *puVar7 = param_2;
  piVar8 = DAT_060148fc;
  *puVar3 = param_5;
  *piVar8 = param_4;
  *DAT_06014900 = 0;
  if (0xf < *pbVar6) {
    puVar13[1] = puVar13[1] | 0x50;
  }
  piVar9 = DAT_0601490c;
  iVar14 = DAT_06014904;
  *DAT_06014908 = DAT_06014904;
  piVar11 = DAT_06014914;
  iVar10 = DAT_06014910;
  *piVar9 = iVar14 + 7;
  *piVar11 = iVar10;
  piVar9 = DAT_06014918;
  puVar13 = (undefined1 *)(iVar10 + 4);
  *DAT_06014918 = (int)puVar13;
  *puVar13 = uVar12;
  *(undefined1 *)(*piVar9 + 1) = 0;
  *(undefined1 *)(*piVar9 + 2) = uVar12;
  *(undefined1 *)(*piVar9 + 3) = 0;
  *DAT_0601491c = *piVar8;
  piVar9 = DAT_06014924;
  iVar14 = (*pbVar6 + 2) * (uint)*DAT_060148f4;
  *DAT_06014920 = *piVar8 + iVar14;
  puVar13 = DAT_06014928;
  *piVar9 = iVar14 * 2 + *piVar8;
  *puVar13 = 0;
  FUN_0601516a();
  (*(code *)PTR_FUN_06014930)(0x47,PTR_LAB_0601492c);
  (*(code *)*DAT_06014934)((int)DAT_060148ea,0);
  *DAT_06014938 = 0;
  FUN_060151be();
  return;
}
