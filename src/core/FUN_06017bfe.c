/* ROM 0x06017BFE  FUN_06017bfe  size=0x74 */
// @func 0x06017BFE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06017bfe(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x18)) {
    if (*(char *)(param_1 + *DAT_06017d38) != '\x01') {
      return 0xfffffff9;
    }
    FUN_06017fa6(param_1,0,0xffffffff);
    FUN_0601860a(PTR_DAT_06017d3c);
    while( true ) {
      iVar1 = FUN_06018448();
      if (iVar1 == 3) {
        return 0xfffffff4;
      }
      if (iVar1 == 2) break;
      iVar1 = FUN_06018016(param_1);
      if (iVar1 == 1) {
        FUN_0601860a(0);
        *(undefined1 *)(param_1 + *DAT_06017d38) = 0;
        return 0;
      }
    }
    return 0xfffffff0;
  }
  return 0xfffffffa;
}
