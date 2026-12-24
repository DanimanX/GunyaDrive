/* ROM 0x06013F9A  FUN_06013f9a  size=0x4E */
// @func 0x06013F9A DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06013f9a(int param_1)

{
  int iVar1;
  uint local_10;
  int iStack_c;
  
  iStack_c = param_1 + 0xc;
  (*(code *)PTR_FUN_06014064)(param_1,0,0,0,&local_10);
  if ((*(int *)(iStack_c + 0x50) == 4) &&
     ((iVar1 = (*(code *)PTR_FUN_06014068)(param_1), iVar1 == 0 || ((local_10 & 0x40) != 0)))) {
    return 1;
  }
  return 0;
}
