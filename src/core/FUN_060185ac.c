/* ROM 0x060185AC  FUN_060185ac  size=0x5E */
// @func 0x060185AC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060185ac(int param_1, undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_06018632(param_2);
    return iVar1;
  }
  if (param_1 == 1) {
    iVar1 = FUN_060187ac(param_2);
    return iVar1;
  }
  if (param_1 == 2) {
    iVar1 = FUN_0601880e(param_2);
    return iVar1;
  }
  if (param_1 == 3) {
    iVar1 = FUN_06018962(param_2);
    return iVar1;
  }
  if (param_1 == 4) {
    iVar1 = FUN_060189f0(param_2);
    return iVar1;
  }
  if (param_1 == 5) {
    iVar1 = FUN_06018b04(param_2);
    return iVar1;
  }
  if (param_1 == 6) {
    iVar1 = FUN_06018e10(param_2);
    return iVar1;
  }
  if (param_1 != 7) {
    return param_1;
  }
  iVar1 = FUN_06018c28(param_2);
  return iVar1;
}
