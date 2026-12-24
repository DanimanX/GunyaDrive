/* ROM 0x060169AC  FUN_060169ac  size=0xD0 */
// @func 0x060169AC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_060169ac(int param_1, undefined4 param_2, uint *param_3, int param_4, uint param_5)

{
  undefined *puVar1;
  char cVar3;
  undefined4 uVar2;
  uint *puVar4;
  undefined4 *unaff_r14;
  int iVar5;
  uint *local_34;
  uint *puStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint *puStack_14;
  uint uStack_10;
  uint *local_c;
  int in_stack_fffffff8;
  
  puVar1 = PTR_FUN_06016844;
  iVar5 = *(int *)(param_1 + 0x38);
  puVar4 = *(uint **)(param_1 + 0x10);
  uStack_10 = *puVar4;
  if (iVar5 == 0) {
    puVar4 = (uint *)(DAT_06016b58 & uStack_10);
    if (((PTR_DAT_06016b5c <= puVar4) && (puVar4 < DAT_06016b60)) ||
       ((DAT_06016b64 <= puVar4 && (puVar4 < DAT_06016b68)))) {
      iVar5 = 3;
    }
  }
  else if (iVar5 == 4) {
    return 1;
  }
  cVar3 = (char)iVar5 * '\f';
  uVar2 = *(undefined4 *)(PTR_switchdataD_0601a900_06016b6c + cVar3);
  iStack_1c = param_4;
  puStack_14 = puVar4;
  local_c = param_3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(cVar3) {
  case '\0':
    return 1;
  case '\x04':
    if (puVar4 != (uint *)0x0) {
      uStack_2c = param_5;
      if (param_4 == 0) {
        iStack_28 = 0;
      }
      else {
        iStack_28 = (int)DAT_06016740;
      }
      if (uStack_10 == 0) {
        uStack_24 = 0;
      }
      else if (((undefined *)(DAT_0601674c & (uint)puVar4) < PTR_DAT_06016750) ||
              (PTR_REG_SCU_REGS_06016754 <= (undefined *)(DAT_0601674c & (uint)puVar4))) {
        uStack_24 = 2;
      }
      else {
        uStack_24 = 1;
      }
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_18 = 0;
      puStack_14 = (uint *)0x7;
      uStack_10 = 3;
      *DAT_06016840 = 1;
      local_34 = param_3;
      puStack_30 = puVar4;
      (*(code *)puVar1)(&local_34,0);
      (*(code *)PTR_FUN_06016848)(0);
      uVar2 = (*(code *)PTR_FUN_0601684c)(puVar4,param_5);
    }
    return uVar2;
  case '\b':
    (*(code *)PTR_FUN_06016850)(&in_stack_fffffff8,0);
    if (in_stack_fffffff8 != 1) {
      *DAT_06016840 = 0;
      return 0;
    }
    return 1;
  case '\f':
    break;
  case '\x10':
    uStack_18 = param_5;
    uVar2 = FUN_060167bc(0,puVar4,uStack_10,param_3);
    return uVar2;
  case '\x14':
    goto LAB_060168be;
  case '\x18':
    break;
  case '\x1c':
    uStack_18 = param_5;
    uVar2 = FUN_060167bc(1,puVar4,uStack_10,param_3);
    return uVar2;
  case ' ':
LAB_060168be:
    iVar5 = (*(code *)PTR_FUN_060169a8)();
    if (iVar5 != 0) {
      FUN_06016b20(*DAT_060169a4,DAT_060169a4[2],DAT_060169a4[1]);
      return 0;
    }
    return 1;
  case '$':
    return 1;
  case '(':
    if (puVar4 == (uint *)0x0) {
      return uVar2;
    }
    iVar5 = 0;
    if (param_5 >> 2 != 0) {
      do {
        iVar5 = iVar5 + 1;
        *puVar4 = *param_3;
        puVar4 = puVar4 + uStack_10;
        param_3 = param_3 + param_4;
      } while (iVar5 < (int)(param_5 >> 2));
    }
    uVar2 = FUN_06016b20(param_5 & 3,puVar4,param_3);
    return uVar2;
  case ',':
    return 0;
  case '0':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '4':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '8':
    *unaff_r14 = puVar4 + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '<':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '@':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'D':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'H':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'L':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'P':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 1;
}
