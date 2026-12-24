/* ROM 0x060187AC  FUN_060187ac  size=0x62 */
// @func 0x060187AC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060187ac(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_060188c4;
  if (*(int *)(*DAT_060188c4 + (int)DAT_060188b2) == 1) {
    iVar2 = (*(code *)PTR_FUN_060188c8)(*(undefined4 *)(*DAT_060188c4 + (int)DAT_060188b4));
    *param_1 = *param_1 + 1;
    if (iVar2 == 0) {
      *(undefined4 *)(*piVar1 + (int)DAT_060188b2) = 2;
    }
    FUN_06019038();
  }
  if ((*(int *)((int)DAT_060188b2 + *piVar1) == 2) && (iVar2 = FUN_06018f90(0x40), iVar2 != 0)) {
    *(undefined4 *)(*piVar1 + (int)DAT_060188b2) = 0;
  }
  return *(undefined4 *)((int)DAT_060188b2 + *piVar1);
}
