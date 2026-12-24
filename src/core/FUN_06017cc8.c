/* ROM 0x06017CC8  FUN_06017cc8  size=0x22 */
// @func 0x06017CC8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017cc8(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_06017d38;
  if (*(int *)(iVar1 + 0x30) == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x38) != param_1) {
    return 0xfffffff7;
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  return 0;
}
