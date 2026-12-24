/* ROM 0x060110A8  FUN_060110a8  size=0x162 */
// @func 0x060110A8 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

undefined4 FUN_060110a8(undefined4 param_1, code *param_2, undefined4 param_3, undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  (*(code *)PTR_FUN_0601120c)();
  (*(code *)PTR_FUN_06011210)(param_1,param_2);
  puVar1 = PTR_FUN_06011218;
  uVar4 = *DAT_06011214;
  uVar2 = (*(code *)PTR_FUN_06011218)(0x4d);
  *DAT_0601121c = uVar2;
  uVar2 = (*(code *)puVar1)(0x4c);
  *DAT_06011220 = uVar2;
  uVar2 = (*(code *)puVar1)(0x4b);
  *DAT_06011224 = uVar2;
  uVar2 = (*(code *)puVar1)(0x4a);
  *DAT_06011228 = uVar2;
  uVar2 = (*(code *)puVar1)(0x49);
  *DAT_0601122c = uVar2;
  uVar2 = (*(code *)puVar1)(0x48);
  *DAT_06011230 = uVar2;
  uVar2 = (*(code *)puVar1)(0x47);
  *DAT_06011234 = uVar2;
  uVar2 = (*(code *)puVar1)(0x46);
  *DAT_06011238 = uVar2;
  uVar2 = (*(code *)puVar1)(0x45);
  *DAT_0601123c = uVar2;
  uVar2 = (*(code *)puVar1)(0x43);
  *DAT_06011240 = uVar2;
  uVar2 = (*(code *)puVar1)(0x44);
  *DAT_06011244 = uVar2;
  uVar2 = (*(code *)puVar1)(0x42);
  *DAT_06011248 = uVar2;
  uVar2 = (*(code *)puVar1)(0x41);
  *DAT_0601124c = uVar2;
  uVar2 = (*(code *)puVar1)(0x40);
  puVar1 = PTR_FUN_06011254;
  *DAT_06011250 = uVar2;
  uVar2 = (*(code *)puVar1)();
  uVar3 = (*param_2)(param_3,param_4);
  (*(code *)PTR_FUN_06011258)(uVar2);
  puVar1 = PTR_FUN_0601125c;
  (*(code *)PTR_FUN_0601125c)(0x4d,*DAT_0601121c);
  (*(code *)puVar1)(0x4c,*DAT_06011220);
  (*(code *)puVar1)(0x4b,*DAT_06011224);
  (*(code *)puVar1)(0x4a,*DAT_06011228);
  (*(code *)puVar1)(0x49,*DAT_0601122c);
  (*(code *)puVar1)(0x48,*DAT_06011230);
  (*(code *)puVar1)(0x47,*DAT_06011234);
  (*(code *)puVar1)(0x46,*DAT_06011238);
  (*(code *)puVar1)(0x45,*DAT_0601123c);
  (*(code *)puVar1)(0x43,*DAT_06011240);
  (*(code *)puVar1)(0x44,*DAT_06011244);
  (*(code *)puVar1)(0x42,*DAT_06011248);
  (*(code *)puVar1)(0x41,*DAT_0601124c);
  (*(code *)puVar1)(0x40,*DAT_06011250);
  (*(code *)*DAT_06011260)(uVar4);
  (*(code *)PTR_FUN_0601120c)();
  return uVar3;
}
