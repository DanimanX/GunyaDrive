/* ROM 0x060174B8  FUN_060174b8  size=0x96 */
// @func 0x060174B8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060174b8(int param_1, undefined4 param_2, int *param_3)

{
  int iVar1;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  iVar1 = (*(code *)PTR_FUN_06017518)
                    (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x40),param_2,
                     &local_28,param_3);
  if (iVar1 == 0) {
    iVar1 = (*(code *)PTR_FUN_06017510)();
    if (iVar1 == 0) {
      if (param_3 != (int *)0x0) {
        (*(code *)PTR_FUN_06017704)(iStack_18,0,0,&iStack_20,&iStack_1c,&iStack_24,0,0);
        iVar1 = FUN_060175c6(param_1 + 0x1c);
        if (((iStack_1c <= iVar1 + local_28) && (iStack_24 != 0)) && (0 < local_28)) {
          *param_3 = *param_3 - (iStack_20 - iStack_24);
        }
      }
    }
    else {
      local_28 = 0;
    }
  }
  else {
    local_28 = 0;
  }
  return local_28;
}
