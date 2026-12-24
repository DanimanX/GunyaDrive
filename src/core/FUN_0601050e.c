/* ROM 0x0601050E  FUN_0601050e  size=0x1A */
// @func 0x0601050E DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

byte FUN_0601050e(byte *param_1, int param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar2 = bVar2 ^ bVar1;
  }
  return bVar2;
}
