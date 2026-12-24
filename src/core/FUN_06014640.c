/* ROM 0x06014640  FUN_06014640  size=0x30 */
// @func 0x06014640 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06014640(uint param_1, uint *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((*DAT_060146ac & param_1) != 0) {
      *param_2 = (uint)*DAT_060146ac;
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < (int)PTR_DAT_060146b0);
  return 0xfffffffd;
}
