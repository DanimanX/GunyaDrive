/* ROM 0x06018534  FUN_06018534  size=0x64 */
// @func 0x06018534 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018534(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0x58;
  }
  else if (param_1 == 1) {
    iVar1 = (int)DAT_06018598;
  }
  else if (param_1 == 2) {
    iVar1 = (int)DAT_0601859a;
  }
  else if (param_1 == 3) {
    iVar1 = (int)DAT_0601859c;
  }
  else if (param_1 == 4) {
    iVar1 = (int)DAT_0601859e;
  }
  else if (param_1 == 5) {
    iVar1 = (int)DAT_060185a0;
  }
  else if (param_1 == 6) {
    iVar1 = (int)DAT_060185a2;
  }
  else {
    if (param_1 != 7) goto LAB_0601858a;
    iVar1 = (int)DAT_060185a4;
  }
  param_1 = *(int *)(*DAT_060185a8 + iVar1);
LAB_0601858a:
  if (param_1 != 0) {
    return 0;
  }
  return 1;
}
