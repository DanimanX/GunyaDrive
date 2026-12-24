/* ROM 0x060175AE  FUN_060175ae  size=0x18 */
// @func 0x060175AE DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

/* WARNING: Switch with 1 destination removed at 0x060175c2 */

int FUN_060175ae(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)

{
  int iVar1;
  
  (*(code *)PTR_FUN_06017714)(*(undefined4 *)(param_1 + 4),0,0xffffffff,param_4,param_1);
  FUN_0601860a(PTR_DAT_06018798);
  do {
    iVar1 = FUN_06018448();
  } while (iVar1 == 1);
  FUN_0601860a(0);
  return iVar1;
}
