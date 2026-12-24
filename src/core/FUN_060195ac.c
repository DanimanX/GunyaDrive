/* ROM 0x060195AC  FUN_060195ac  size=0x1A */
// @func 0x060195AC DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_060195ac(void)

{
  int iVar1;
  
  iVar1 = FUN_060195c6();
  if (iVar1 != 0) {
    return (int)*(short *)(iVar1 + 0x1e);
  }
  return -1;
}
