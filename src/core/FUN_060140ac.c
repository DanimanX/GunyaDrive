/* ROM 0x060140AC  FUN_060140ac  size=0x44 */
// @func 0x060140AC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060140ac(byte *param_1)

{
  int iVar1;
  undefined1 auStack_14 [12];
  
  iVar1 = FUN_060140f0(auStack_14);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_060141c4)(auStack_14,param_1);
    if ((*param_1 == DAT_060141ba) || ((*param_1 & 0x20) == 0)) {
      iVar1 = -8;
    }
  }
  return iVar1;
}
