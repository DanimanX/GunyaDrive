/* ROM 0x0601A110  FUN_0601a110  size=0x12 */
// @func 0x0601A110 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_0601a110(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 * 0x10 + -0x74);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}
