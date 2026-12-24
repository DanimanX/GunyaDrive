/* ROM 0x06010024  FUN_06010024  size=0x414 */
// @func 0x06010024 DECOMPILED
#include "ghidra_types.h"
#include "saturn_hw.h"
#include "kernel_syms.h"

void FUN_06010024(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  
  puVar7 = DAT_0601013c;
  puVar6 = DAT_06010138;
  piVar5 = DAT_06010134;
  uVar16 = DAT_0601012a;
  *DAT_06010134 = 1;
  *puVar6 = 0;
  *puVar7 = 0;
  *DAT_06010140 = 0;
  *DAT_06010144 = 0;
  *DAT_06010148 = 0;
  puVar8 = DAT_0601014c;
  *DAT_0601014c = 0;
  puVar8[1] = 0;
  puVar8[3] = 0;
  puVar8[2] = 0;
  puVar8[4] = 0;
  puVar8[5] = 0;
  puVar8[6] = 0;
  *(undefined4 *)(puVar8 + 0x18) = 0;
  *(undefined4 *)(puVar8 + 0x1a) = 0;
  puVar8[0x17] = 0;
  puVar8[7] = uVar16;
  puVar10 = PTR_FUN_06010154;
  puVar8[8] = DAT_0601012c;
  uVar3 = DAT_0601012c;
  puVar8[9] = DAT_0601012e;
  puVar9 = DAT_06010150;
  uVar4 = DAT_0601012e;
  puVar8[0xf] = uVar16;
  puVar8[0x10] = uVar3;
  puVar8[0x11] = uVar4;
  *puVar9 = 0xbf;
  puVar9[1] = 0xff;
  puVar9[2] = 0xff;
  puVar9[3] = 0xff;
  puVar9[4] = 0;
  puVar9[5] = 0;
  puVar9[6] = 0;
  (*(code *)puVar10)(puVar9 + 7,0,4);
  (*(code *)puVar10)(puVar9 + 0xb,0,4);
  (*(code *)puVar10)(puVar9 + 0xf,0,4);
  (*(code *)puVar10)(puVar9 + 0x13,0,4);
  *(undefined4 *)(puVar9 + 0x18) = 0;
  *(undefined4 *)(puVar9 + 0x1c) = 0;
  *(undefined4 *)(puVar9 + 0x20) = 0;
  *(undefined4 *)(puVar9 + 0x24) = 0;
  (*(code *)PTR_FUN_06010160)(DAT_0601015c,PTR_PTR_06010158,0x78);
  (*(code *)PTR_FUN_0601016c)(DAT_06010168,DAT_06010164);
  puVar10 = PTR_FUN_06010170;
  iVar11 = (*(code *)PTR_FUN_06010170)(0);
  if (iVar11 != 1) {
    if (iVar11 == 2) {
      *DAT_06010144 = 0xffffffff;
    }
    else {
      iVar11 = (*(code *)PTR_FUN_0601017c)(PTR_s_BLASTWIND_0_06010178,DAT_06010174);
      if (iVar11 == 0) {
        *DAT_06010144 = 2;
      }
      else {
        iVar11 = (*(code *)PTR_FUN_06010180)((int)DAT_06010130);
        if (iVar11 == 0) {
          *DAT_06010144 = 1;
        }
      }
    }
  }
  iVar11 = (*(code *)puVar10)(1);
  if (iVar11 != 1) {
    if (iVar11 == 2) {
      *DAT_06010148 = 0xffffffff;
    }
    else {
      iVar11 = (*(code *)PTR_FUN_06010258)(PTR_s_BLASTWIND_0_06010254,DAT_06010250);
      if (iVar11 == 0) {
        *DAT_0601025c = 2;
      }
      else {
        iVar11 = (*(code *)PTR_FUN_06010260)((int)DAT_0601024c);
        if (iVar11 == 0) {
          *DAT_0601025c = 1;
        }
      }
    }
  }
  iVar11 = *DAT_06010264;
  if ((iVar11 == -1) || (*DAT_0601025c == -1)) {
    *DAT_06010268 = -1;
    goto LAB_0601022e;
  }
  if (iVar11 == 2) {
    *DAT_06010268 = 1;
    uVar15 = 0;
  }
  else {
    iVar12 = *DAT_0601025c;
    if (iVar12 != 2) {
      if ((iVar11 == 1) && (iVar12 == 1)) {
        *DAT_06010268 = 0;
        *piVar5 = 7;
      }
      else {
        if (iVar11 == 1) {
          *DAT_06010268 = 1;
          uVar15 = 0;
        }
        else {
          if (iVar12 != 1) {
            *DAT_06010268 = -2;
            goto LAB_0601022e;
          }
          uVar15 = 1;
          *DAT_06010268 = 2;
        }
        (*(code *)puVar10)(uVar15);
      }
      goto LAB_0601022e;
    }
    uVar15 = 1;
    *DAT_06010268 = 2;
  }
  (*(code *)puVar10)(uVar15);
  FUN_06010528();
LAB_0601022e:
  if (*DAT_06010268 < 0) {
    *piVar5 = -2;
  }
  uVar13 = (*(code *)PTR_FUN_0601026c)();
  if (((int)DAT_0601024e & uVar13) == 0) {
    bVar14 = puVar9[2] | 4;
  }
  else {
    bVar14 = puVar9[2] & 0xfb;
  }
  puVar9[2] = bVar14;
  iVar11 = (*(code *)PTR_FUN_060102ec)(DAT_060102e8,PTR_s_DEBUG_060102e4,5);
  pcVar1 = DAT_060102f8;
  pcVar2 = (code *)PTR_FUN_060102f4;
  if (iVar11 == 0) {
    *piVar5 = 0;
    *DAT_060102f0 = 0;
    pcVar1 = DAT_060102f8;
    pcVar2 = (code *)PTR_FUN_060102f4;
  }
LAB_0601028e:
  do {
    (*(code *)PTR_FUN_060102fc)();
    (*(code *)PTR_FUN_06010304)(DAT_06010300,(int)DAT_060102e0);
    if (*DAT_060102f0 == 0) {
      *puVar8 = 0;
    }
    else {
      uVar15 = *DAT_06010308;
      iVar11 = (*(code *)PTR_FUN_0601030c)();
      if (iVar11 == 0) {
        *puVar8 = 1;
      }
      else if (iVar11 == 1) {
        uVar16 = 2;
LAB_060102d6:
        *puVar8 = uVar16;
      }
      else {
        if (iVar11 == 2) {
          uVar16 = 3;
        }
        else {
          if (iVar11 == 3) {
            uVar16 = 4;
            goto LAB_060102d6;
          }
          if (iVar11 != 4) goto LAB_06010312;
          uVar16 = 5;
        }
        *puVar8 = uVar16;
      }
    }
LAB_06010312:
    if (*piVar5 == 0) {
      *puVar8 = 0xffff;
    }
    iVar11 = *piVar5;
    if (iVar11 == -2) {
      (*pcVar2)(*(undefined4 *)PTR_PTR_06010490,pcVar1,*DAT_0601048c,0);
      goto LAB_060103a2;
    }
    if (iVar11 != -1) {
      if (iVar11 == 0) {
        (*pcVar1)(0);
        goto LAB_0601028e;
      }
      if (iVar11 == 1) {
        iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_06010498,pcVar1,0);
        if (iVar11 == -1) {
          *piVar5 = -1;
        }
        else {
          *piVar5 = 3;
        }
      }
      else {
        if (iVar11 != 2) {
          if (iVar11 == 3) {
            iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_0601049c,pcVar1,0);
            if ((iVar11 == -1) || (iVar11 != 0)) {
              *piVar5 = -1;
              goto LAB_0601028e;
            }
            iVar11 = 4;
          }
          else {
            if (iVar11 != 4) {
              if (iVar11 != 5) {
                if (iVar11 == 6) {
                  iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_06010588,pcVar1,0);
                  if (iVar11 != -1) {
                    iVar11 = 5;
                    goto LAB_060104f8;
                  }
                  *piVar5 = 4;
                }
                else if (iVar11 == 7) {
                  iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_06010494,pcVar1,0);
                  if (iVar11 == -1) {
LAB_060103a0:
                    *piVar5 = -1;
                  }
                  else if (iVar11 == 0) {
                    *DAT_0601048c = 1;
                  }
                  else {
                    if (iVar11 != 1) goto LAB_060103a0;
                    *DAT_0601048c = 2;
                  }
LAB_060103a2:
                  *piVar5 = 1;
                }
                goto LAB_0601028e;
              }
              iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_06010584,pcVar1,0);
              if (iVar11 != -1) {
                if (iVar11 == 0) {
                  iVar11 = 3;
                  goto LAB_060104f8;
                }
                if (iVar11 == 1) {
                  *piVar5 = 4;
                  goto LAB_0601028e;
                }
              }
              *piVar5 = -1;
              goto LAB_0601028e;
            }
            iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_060104a0,pcVar1,0);
            if (iVar11 == -1) {
LAB_06010414:
              *piVar5 = -1;
              goto LAB_0601028e;
            }
            if (iVar11 == 0) {
              *DAT_060104a4 = 1;
            }
            else {
              if (iVar11 != 1) goto LAB_06010414;
              *DAT_060104a4 = 0;
            }
            iVar11 = 2;
          }
LAB_060104f8:
          *piVar5 = iVar11;
          goto LAB_0601028e;
        }
        iVar11 = (*pcVar2)(*(undefined4 *)PTR_PTR_060104a8,pcVar1,0);
        if (iVar11 == -1) {
LAB_06010462:
          if (*DAT_060104a4 == 0) {
            iVar11 = 4;
          }
          else {
            iVar11 = -1;
          }
LAB_06010470:
          *piVar5 = iVar11;
        }
        else {
          if (iVar11 == 0) {
            if (*DAT_060104a4 != 0) {
              iVar11 = *DAT_060104ac;
              iVar11 = (*(code *)PTR_FUN_060104b0)(0);
              if (iVar11 != 2) {
                iVar11 = 2;
                goto LAB_0601045e;
              }
            }
            iVar11 = 5;
          }
          else {
            if (iVar11 == 1) {
              iVar11 = 6;
              goto LAB_06010470;
            }
            if (iVar11 != 2) goto LAB_06010462;
            iVar11 = 4;
          }
LAB_0601045e:
          *piVar5 = iVar11;
        }
        if (*DAT_060104a4 == 0) {
          FUN_060105b0();
        }
        else {
          *DAT_060104ac = *DAT_060104ac + 1;
        }
      }
      goto LAB_0601028e;
    }
    (*(code *)*DAT_0601058c)();
  } while( true );
}
