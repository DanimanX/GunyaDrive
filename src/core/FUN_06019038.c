/* ROM 0x06019038  FUN_06019038  size=0x22 */
// @func 0x06019038 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06019038(void)

{
  char local_10 [16];
  
  (*(code *)PTR_thunk_FUN_060192f4_060190c8)(local_10);
  *(char *)(*DAT_060190c4 + 0x40) = local_10[0];
  return (int)local_10[0];
}
