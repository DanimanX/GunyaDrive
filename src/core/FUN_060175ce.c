/* ROM 0x060175CE  FUN_060175ce  size=0x50 */
// @func 0x060175CE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060175ce(int param_1)

{
  int iVar1;
  int local_c;
  int iStack_8;
  
  iStack_8 = param_1;
  iVar1 = (*(code *)PTR_FUN_0601771c)(*(undefined4 *)(param_1 + 4),0,PTR_DAT_06017718,&local_c,0);
  if (iVar1 != 0) {
    return -1;
  }
  iVar1 = (*(code *)PTR_FUN_06017710)();
  if (iVar1 != 0) {
    return -1;
  }
  if (local_c < 0) {
    local_c = 0;
  }
  return local_c;
}
