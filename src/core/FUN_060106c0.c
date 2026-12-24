/* ROM 0x060106C0  FUN_060106c0  size=0x102 */
// @func 0x060106C0 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

uint FUN_060106c0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_sr;
  uint uVar4;
  
  uVar4 = in_sr & (int)DAT_060107fc & 0xfff0fff | 0xf0;
  (*(code *)*DAT_06010800)(PTR_DAT_06010804);
  puVar1 = PTR_FUN_06010808;
  (*(code *)PTR_FUN_06010808)(0x4d,0);
  (*(code *)puVar1)(0x4c,0);
  (*(code *)puVar1)(0x4b,0);
  (*(code *)puVar1)(0x4a,0);
  (*(code *)puVar1)(0x49,0);
  (*(code *)puVar1)(0x48,0);
  (*(code *)puVar1)(0x47,0);
  (*(code *)puVar1)(0x46,0);
  (*(code *)puVar1)(0x45,0);
  (*(code *)puVar1)(0x44,0);
  (*(code *)puVar1)(0x43,0);
  (*(code *)puVar1)(0x42,0);
  (*(code *)puVar1)(0x41,0);
  (*(code *)puVar1)(0x40,0);
  puVar2 = DAT_0601080c;
  (*(code *)*DAT_0601080c)(0x60,0);
  (*(code *)*puVar2)(0x61,0);
  (*(code *)*puVar2)(0x62,0);
  (*(code *)*puVar2)(99,0);
  (*(code *)*puVar2)(100,0);
  (*(code *)*puVar2)(0x65,0);
  (*(code *)*puVar2)(0x66,0);
  (*(code *)*puVar2)(0x68,0);
  (*(code *)*puVar2)(0x69,0);
  (*(code *)*puVar2)(0x6c,0);
  (*(code *)*puVar2)(0x6d,0);
  (*(code *)*puVar2)(0x6e,0);
  (*(code *)PTR_FUN_06010810)();
  (*(code *)PTR_FUN_06010814)();
  (*(code *)PTR_FUN_06010818)();
  (*(code *)PTR_FUN_0601081c)();
  (*(code *)PTR_FUN_06010820)();
  uVar3 = (uint)DAT_060107fc;
  *DAT_06010824 = 0;
  return uVar4 & uVar3;
}
