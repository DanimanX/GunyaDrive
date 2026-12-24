/* ROM 0x06012FBA  FUN_06012fba  size=0x64 */
// @func 0x06012FBA DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06012fba(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14;
  undefined1 auStack_10 [8];
  
  if (param_1 == 0) {
    iVar1 = FUN_0601398a(0xfffffff5);
  }
  else {
    iVar1 = FUN_06013098(param_1);
    if (iVar1 == 0) {
      iVar2 = FUN_060134ca(param_1,DAT_06013008);
      iVar1 = FUN_06013030(param_1);
      if (iVar1 < 0) {
        local_14 = FUN_0601398a();
      }
      else {
        FUN_0601326a(param_1,auStack_10,&local_14);
        FUN_0601398a(0);
      }
      iVar1 = local_14;
      if (-1 < iVar2) {
        FUN_060134ca(param_1,iVar2);
        iVar1 = local_14;
      }
    }
  }
  return iVar1;
}
