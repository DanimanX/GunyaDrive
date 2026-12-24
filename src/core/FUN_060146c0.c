/* ROM 0x060146C0  FUN_060146c0  size=0x20 */
// @func 0x060146C0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_060146c0(int param_1, undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_PTR_060146f4;
  puVar1 = DAT_060146f0;
  *(undefined4 *)(param_1 * 4 + DAT_060146ec) = param_2;
                    /* WARNING: Could not recover jumptable at 0x060146dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_1,*(undefined4 *)(puVar2 + param_1 * 4));
  return;
}
