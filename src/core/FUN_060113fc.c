/* ROM 0x060113FC  FUN_060113fc  size=0x1E8 */
// @func 0x060113FC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060113fc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  char cStack_40;
  byte bStack_3f;
  char cStack_3e;
  char cStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar2 = DAT_06011598;
  iVar6 = *DAT_06011590;
  if (*(short *)(iVar6 * 4 + DAT_06011594) == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = (**(code **)(*DAT_06011598 + 0xc))
                      (iVar6,param_4,(char)((char)iVar6 * '\x18') + DAT_0601159c);
    if (iVar5 == 0) {
      bStack_3f = *(byte *)(DAT_060115a0 + 4) & 0xf;
      cStack_3e = (char)((int)(uint)*(byte *)(DAT_060115a0 + 3) >> 4) * '\n' +
                  (*(byte *)(DAT_060115a0 + 3) & 0xf);
      cStack_3d = (char)((int)(uint)*(byte *)(DAT_060115a0 + 2) >> 4) * '\n' +
                  (*(byte *)(DAT_060115a0 + 2) & 0xf);
      bVar1 = *(byte *)(DAT_060115a0 + 1);
      cStack_40 = (char)((int)(uint)*(byte *)(DAT_060115a0 + 6) >> 4) * (char)DAT_0601158e +
                  (*(byte *)(DAT_060115a0 + 6) & 0xf) * 'd' +
                  (char)((int)(uint)*(byte *)(DAT_060115a0 + 5) >> 4) * '\n' +
                  (*(byte *)(DAT_060115a0 + 5) & 0xf) + 'D';
      iVar5 = ((int)(uint)bVar1 >> 4) * 10 + ((int)(short)(ushort)bVar1 & 0xfU);
      uStack_3c = (undefined1)iVar5;
      uStack_3b = (undefined1)((int)(uint)*(byte *)(DAT_060115a0 + 4) >> 4);
      (*(code *)PTR_FUN_060115a4)(auStack_38,param_1,0xc,iVar5,(uint)bVar1);
      (*(code *)PTR_FUN_060115a4)(auStack_2c,param_2,0xb);
      uStack_21 = 0;
      uStack_20 = (**(code **)(*piVar2 + 0x28))(&cStack_40);
      puVar4 = DAT_060116f8;
      pbVar3 = DAT_060115a8;
      do {
      } while ((*DAT_060115a8 & 1) == 1);
      *DAT_060115a8 = 1;
      *puVar4 = 0x1a;
      do {
      } while ((*pbVar3 & 1) != 0);
      uStack_1c = param_4;
      iVar5 = (**(code **)(*piVar2 + 0x10))(iVar6,auStack_38,param_3,0);
      puVar4 = DAT_060116f8;
      do {
      } while ((*pbVar3 & 1) == 1);
      *pbVar3 = 1;
      *puVar4 = 0x19;
      do {
      } while ((*pbVar3 & 1) != 0);
    }
  }
  return iVar5;
}
