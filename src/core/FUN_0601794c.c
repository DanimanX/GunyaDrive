/* ROM 0x0601794C  FUN_0601794c  size=0x1D8 */
// @func 0x0601794C DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_0601794c(int param_1, undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  byte bVar9;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar10;
  int local_38;
  undefined4 uStack_34;
  byte local_30 [4];
  byte local_2c [16];
  
  puVar4 = PTR_FUN_06017a1c;
  puVar3 = DAT_06017a18;
  piVar2 = DAT_06017a14;
  *DAT_06017a14 = param_1;
  *puVar3 = 0;
  uStack_34 = param_2;
  (*(code *)puVar4)();
  FUN_06017924(uStack_34);
  FUN_06018034(local_2c);
  bVar9 = local_2c[0] & 0xf;
  if (bVar9 == 6) {
    return 0xfffffff3;
  }
  if (bVar9 == 7) {
    return 0xfffffff2;
  }
  if (bVar9 == 9) {
    return 0xfffffff6;
  }
  if (bVar9 != 10) {
    uVar5 = (*(code *)PTR_FUN_06017a20)();
    if ((uVar5 & 0x20) != 0) {
      return 0xfffffff3;
    }
    (*(code *)PTR_FUN_06017a24)();
    iVar6 = (*(code *)PTR_FUN_06017a28)(0,0,4,0xf);
    puVar4 = PTR_FUN_06017a2c;
    if (iVar6 != 0) {
      return 0xfffffffe;
    }
    iVar6 = 0;
    local_38 = 0;
    while (iVar7 = (*(code *)puVar4)(0,0xffffffff), iVar7 != 0) {
      if ((iVar7 != -1) || ((int)PTR_DAT_06017a30 < iVar6)) {
        return 0xfffffffe;
      }
      iVar6 = iVar6 + 1;
      local_38 = -1;
    }
    *(undefined **)(*piVar2 + 0x3c) = PTR_DAT_06017a30;
    local_38 = 0;
    while (iVar6 = (*(code *)PTR_FUN_06017b14)(0x40), puVar4 = PTR_FUN_06017b18, iVar6 == 0) {
      iVar6 = *(int *)(*piVar2 + 0x3c) + -1;
      *(int *)(*piVar2 + 0x3c) = iVar6;
      if (iVar6 == 0) {
        return 0xfffffffe;
      }
    }
    *(undefined4 *)(*piVar2 + 0x3c) = 0;
    (*(code *)puVar4)(0xffffffe7);
    iVar6 = (int)DAT_06017b0a;
    iVar10 = 0;
    iVar7 = (int)DAT_06017b0c;
    bVar1 = false;
    do {
      while( true ) {
        do {
          if (bVar1) {
            (*(code *)PTR_FUN_06017b1c)(&local_38);
            iVar6 = (int)DAT_06017b10;
            iVar7 = *DAT_06017b20;
            local_38 = (*(code *)PTR_FUN_06017b24)(iVar7 + iVar6);
            if (local_38 != 0) {
              return 0xfffffffe;
            }
            (*(code *)PTR_FUN_06017b28)(0,local_30);
            (*(code *)PTR_FUN_06017b28)(local_30[0],local_30);
            if ((DAT_06017b2c & *(uint *)(iVar7 + iVar6 + (local_30[0] - 1) * 4)) != 0) {
              local_38 = (*(code *)PTR_FUN_06017b30)(DAT_06017b12 + -3);
              *(undefined **)(*piVar2 + 0x3c) = PTR_DAT_06017b34;
              do {
                iVar6 = (*(code *)PTR_FUN_06017d34)(0x40);
                if (iVar6 != 0) {
                  *(undefined4 *)(*piVar2 + 0x3c) = 0;
                  FUN_06018034(*piVar2 + 0x40);
                  return 0;
                }
                iVar6 = *(int *)(*piVar2 + 0x3c) + -1;
                *(int *)(*piVar2 + 0x3c) = iVar6;
              } while (iVar6 != 0);
              return 0xfffffffe;
            }
            return 0xfffffff1;
          }
          iVar8 = (*(code *)PTR_FUN_06017b14)((int)DAT_06017b0e);
        } while (iVar8 == 0);
        (*(code *)PTR_FUN_06017b18)(iVar6);
        iVar10 = iVar10 + 1;
        if (iVar7 < iVar10) {
          return 0xfffffffe;
        }
        FUN_06018034(local_2c);
        bVar9 = local_2c[0] & 0xf;
        if ((bVar9 != 1) && (bVar9 != 2)) break;
        bVar1 = true;
      }
      if (bVar9 == 9) {
        return 0xfffffff6;
      }
    } while (bVar9 != 10);
    return 0xfffffff0;
  }
  return 0xfffffff0;
}
