/* ROM 0x06014586  FUN_06014586  size=0x96 */
// @func 0x06014586 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

int FUN_06014586(uint param_1, undefined4 param_2, byte *param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = DAT_060145c8;
  *DAT_060145c8 = *DAT_060145c8 | *DAT_060145c4;
  if ((*puVar1 & param_1) == param_1) {
    if ((*puVar1 & 1) == 0) {
      iVar2 = -2;
    }
    else {
      uStack_14 = param_2;
      FUN_060144c0(~(param_1 | 1));
      *puVar1 = *puVar1 & (ushort)PTR_DAT_060146a8;
      FUN_06014670(uStack_14);
      iVar2 = FUN_06014640(1,auStack_18);
      if (iVar2 == 0) {
        FUN_0601468a(param_3);
        if (*param_3 == DAT_060146a2) {
          iVar2 = -5;
        }
        else if ((DAT_060146a4 & *param_3) != 0) {
          iVar2 = -6;
        }
        if (iVar2 == 0) {
          *puVar1 = *puVar1 & ~(ushort)param_1;
        }
      }
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
