/* ROM 0x06016560  FUN_06016560  size=0xDA */
// @func 0x06016560 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06016560(int param_1, undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x6c;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x84) < 1) {
    *param_2 = 0;
    return 6;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    *param_2 = 0;
    return *(undefined4 *)(param_1 + 0xa0);
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 == 0) {
    FUN_0601663a(param_1);
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_06016628;
    *(undefined4 *)(param_1 + 0xa0) = 1;
LAB_060165bc:
    FUN_060166b6(iVar3);
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_06016628;
    *(undefined4 *)(param_1 + 0xa0) = 2;
LAB_060165ca:
    iVar1 = FUN_060169ac(iVar3);
    if (iVar1 == 0) goto LAB_06016628;
    *(undefined4 *)(param_1 + 0xa0) = 3;
LAB_060165d6:
    iVar1 = FUN_060169fe(param_1);
    if (iVar1 == 0) goto LAB_06016628;
    *(undefined4 *)(param_1 + 0xa0) = 4;
LAB_060165e2:
    iVar1 = FUN_06016ac0(iVar3);
    if (0 < iVar1) goto LAB_06016628;
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0xa0) = 5;
  }
  else {
    if (iVar1 == 1) goto LAB_060165bc;
    if (iVar1 == 2) goto LAB_060165ca;
    if (iVar1 == 3) goto LAB_060165d6;
    if (iVar1 == 4) goto LAB_060165e2;
    if (iVar1 != 5) goto LAB_06016628;
  }
  if (*(int *)(param_1 + 0x8c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
    (*(code *)PTR_FUN_0601665c)(param_1,*(undefined4 *)(param_1 + 0x78),0xffffffff);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + *(int *)(*(int *)(param_1 + 0x78) + 0xc);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  FUN_06016ba4(iVar3,*(undefined4 *)(param_1 + 0x7c));
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0x84)) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = 6;
  }
LAB_06016628:
  *param_2 = uVar2;
  return *(undefined4 *)(param_1 + 0xa0);
}
