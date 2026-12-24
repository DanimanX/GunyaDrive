/* ROM 0x06018418  FUN_06018418  size=0x30 */
// @func 0x06018418 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_06018418(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  iVar1 = (*(code *)PTR_FUN_060184e0)(auStack_c,auStack_8,&local_10);
  if (iVar1 != 0) {
    return 0xfffffff6;
  }
  FUN_06019038();
  return local_10;
}
