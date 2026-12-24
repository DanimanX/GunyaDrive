/* ROM 0x06016AC0  FUN_06016ac0  size=0x6E */
// @func 0x06016AC0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_06016ac0(undefined4 *param_1, undefined4 param_2, undefined4 *param_3, int param_4, uint param_5)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *unaff_r14;
  int iVar4;
  int in_stack_fffffff8;
  
  iVar4 = param_1[0xe];
  uVar3 = *(uint *)param_1[4];
  if (iVar4 == 0) {
    param_1 = (undefined4 *)(DAT_06016b58 & uVar3);
    if (((PTR_DAT_06016b5c <= param_1) && (param_1 < DAT_06016b60)) ||
       ((DAT_06016b64 <= param_1 && (param_1 < DAT_06016b68)))) {
      iVar4 = 3;
    }
  }
  else if (iVar4 == 4) {
    if (*(int *)(param_1[4] + 0xc) < 0) {
      return 1;
    }
    return 0;
  }
  cVar2 = (char)iVar4 * '\f';
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(cVar2) {
  case '\0':
    (*(code *)PTR_FUN_06016850)(&in_stack_fffffff8,0);
    if (in_stack_fffffff8 != 1) {
      *DAT_06016840 = 0;
      return 0;
    }
    return 1;
  case '\x04':
    break;
  case '\b':
    uVar1 = FUN_060167bc(0,param_1,uVar3,param_3,param_4,param_5);
    return uVar1;
  case '\f':
    goto LAB_060168be;
  case '\x10':
    break;
  case '\x14':
    uVar1 = FUN_060167bc(1,param_1,uVar3,param_3,param_4,param_5);
    return uVar1;
  case '\x18':
LAB_060168be:
    iVar4 = (*(code *)PTR_FUN_060169a8)();
    if (iVar4 != 0) {
      FUN_06016b20(*DAT_060169a4,DAT_060169a4[2],DAT_060169a4[1]);
      return 0;
    }
    return 1;
  case '\x1c':
    return 1;
  case ' ':
    if (param_1 == (undefined4 *)0x0) {
      return *(undefined4 *)(PTR_switchdataD_0601a908_06016b78 + cVar2);
    }
    iVar4 = 0;
    if (param_5 >> 2 != 0) {
      do {
        iVar4 = iVar4 + 1;
        *param_1 = *param_3;
        param_1 = param_1 + uVar3;
        param_3 = param_3 + param_4;
      } while (iVar4 < (int)(param_5 >> 2));
    }
    uVar1 = FUN_06016b20(param_5 & 3,param_1,param_3);
    return uVar1;
  case '$':
    return 0;
  case '(':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '0':
    *unaff_r14 = param_1 + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '4':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '8':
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
  }
  return 1;
}
