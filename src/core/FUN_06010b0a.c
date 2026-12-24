/* ROM 0x06010B0A  FUN_06010b0a  size=0x22 */
// @func 0x06010B0A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06010b0a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c [3];
  
  local_c[0] = 3;
  iVar1 = (*(code *)PTR_FUN_06010b9c)(local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_06010d7a();
  }
  return uVar2;
}
