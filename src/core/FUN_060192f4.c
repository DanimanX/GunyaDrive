/* ROM 0x060192F4  FUN_060192f4  size=0x38 */
// @func 0x060192F4 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

longlong FUN_060192f4(undefined4 param_1)

{
  uint in_sr;
  uint uVar1;
  
  uVar1 = in_sr & (int)DAT_06019362 & 0xfff0fff | 0xf0;
  (*(code *)PTR_FUN_0601936c)(param_1,in_sr >> 4 & 0xf);
  return (ulonglong)(uVar1 & (int)DAT_06019362) << 0x20;
}
