/* ROM 0x06011264  FUN_06011264  size=0x56 */
// @func 0x06011264 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06011264(undefined4 param_1, undefined4 param_2)

{
  byte *pbVar1;
  
  pbVar1 = DAT_060113dc;
  do {
  } while ((*DAT_060113dc & 1) == 1);
  *DAT_060113dc = 1;
  *DAT_060113e0 = 0x1a;
  do {
  } while ((*pbVar1 & 1) != 0);
  (*(code *)*DAT_060113e4)(param_1,param_2,DAT_060113e8);
  do {
  } while ((*pbVar1 & 1) == 1);
  *pbVar1 = 1;
  *DAT_060113e0 = 0x19;
  do {
  } while ((*pbVar1 & 1) != 0);
  *DAT_060113ec = 0;
  return;
}
