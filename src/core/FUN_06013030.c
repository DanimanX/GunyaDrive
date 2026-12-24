/* ROM 0x06013030  FUN_06013030  size=0x68 */
// @func 0x06013030 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06013030(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint local_18 [2];
  
  FUN_06012e9e(param_1,0,0,0,local_18);
  puVar1 = PTR_DAT_0601321c;
  if ((local_18[0] & 0x40) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
  }
  do {
    iVar2 = FUN_060132f6(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*(int *)(param_1 + 0xa0) == 6) {
      return iVar2;
    }
  } while (((*(int *)(param_1 + 0x74) != 0) || (iVar3 < 0)) ||
          (iVar3 = iVar3 + 1, iVar3 <= (int)puVar1));
  return -0x16;
}
