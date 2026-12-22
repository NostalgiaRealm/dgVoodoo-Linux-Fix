/*
 * FUN_1801de608 at 1801de608
 * undefined FUN_1801de608(void)
 * Address ranges: 1801de608-1801deaa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801de608(undefined8 *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  undefined *puVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  longlong lVar17;
  undefined1 auVar18 [16];
  
  lVar13 = param_1[-0x20];
  iVar9 = FUN_1801012d0(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar9 == 0) {
    puVar14 = param_1 + -0x23;
    puVar3 = (uint *)&DAT_00000e78;
    if (param_1[-0x20] != 0) {
      puVar3 = (uint *)(param_1[-0x20] + -0x59c0);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar6 = true;
      iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar11 == 0) {
        FUN_180105a30();
        bVar6 = true;
      }
    }
    lVar17 = param_1[-0x20];
    plVar4 = (longlong *)&DAT_00000ee0;
    if (lVar17 != 0) {
      plVar4 = (longlong *)(lVar17 + -0x5958);
    }
    puVar3 = (uint *)&DAT_00000ee8;
    if (lVar17 != 0) {
      puVar3 = (uint *)(lVar17 + -0x5950);
    }
    uVar15 = 0;
    if (*puVar3 != 0) {
      do {
        uVar10 = (uint)uVar15;
        if (*(undefined8 **)(*plVar4 + uVar15 * 8) == puVar14) {
          if (uVar10 != 0xffffffff) {
            if (*(int *)(param_1 + -3) == 0) {
              piVar1 = (int *)&DAT_00000e68;
              if (lVar17 != 0) {
                piVar1 = (int *)(lVar17 + -0x59d0);
              }
              if (*piVar1 == 1) {
                puVar2 = (uint *)&DAT_00000ea8;
                if (lVar17 != 0) {
                  puVar2 = (uint *)(lVar17 + -0x5990);
                }
                *(ulonglong *)(&DAT_180247a48 + (ulonglong)*puVar2 * 0x260) =
                     *(longlong *)(&DAT_180247a48 + (ulonglong)*puVar2 * 0x260) +
                     (ulonglong)*(uint *)((longlong)param_1 + -0x14);
              }
            }
            uVar16 = *puVar3;
            if (uVar10 < uVar16) {
              while (uVar10 = (int)uVar15 + 1, uVar10 < uVar16) {
                *(undefined8 *)(*plVar4 + uVar15 * 8) =
                     *(undefined8 *)(*plVar4 + (ulonglong)uVar10 * 8);
                uVar15 = (ulonglong)uVar10;
                uVar16 = *puVar3;
              }
              *puVar3 = uVar16 - 1;
            }
            uVar8 = DAT_180246920;
            puVar7 = __hybrid_os_arm64x_dispatch_icall;
            (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            uVar10 = (*extraout_x11)(uVar8,&DAT_1802220e0);
            if (uVar10 != 0) {
              (*(code *)puVar7)(0x18021e000);
              iVar11 = (*extraout_x11_00)(param_1 + -1);
              if (iVar11 == 0) {
                puVar3 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)(param_1 + -5);
                }
                if (((*puVar3 & 0x203) == 0) && (uVar10 != 0)) {
                  uVar16 = 0;
                  do {
                    (*(code *)puVar7)(0x18021e000);
                    lVar12 = (*extraout_x11_05)(uVar8,&DAT_1802220e0,uVar16);
                    if (lVar12 != 0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar17 != 0) {
                        plVar4 = (longlong *)(lVar17 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      auVar18 = (*(code *)puVar7)(0x18021e000,lVar12,lVar5);
                      (*extraout_x11_06)(auVar18._0_8_,auVar18._8_8_,param_1 + -1);
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar10);
                }
              }
              else if (iVar11 == 1) {
                puVar3 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)(param_1 + -5);
                }
                if (((*puVar3 & 0x203) == 0) && (uVar10 != 0)) {
                  uVar16 = 0;
                  do {
                    (*(code *)puVar7)(0x18021e000);
                    lVar12 = (*extraout_x11_03)(uVar8,&DAT_1802220e0,uVar16);
                    if (lVar12 != 0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar17 != 0) {
                        plVar4 = (longlong *)(lVar17 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      auVar18 = (*(code *)puVar7)(0x18021e000,lVar12,lVar5);
                      (*extraout_x11_04)(auVar18._0_8_,auVar18._8_8_,param_1 + -1);
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar10);
                }
              }
              else if (iVar11 == 2) {
                puVar3 = (uint *)&DAT_000000f4;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)((longlong)param_1 + -0x24);
                }
                if (((*puVar3 >> 9 & 1) == 0) && (uVar10 != 0)) {
                  uVar16 = 0;
                  do {
                    (*(code *)puVar7)(0x18021e000);
                    lVar12 = (*extraout_x11_01)(uVar8,&DAT_1802220e0,uVar16);
                    if (lVar12 != 0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar17 != 0) {
                        plVar4 = (longlong *)(lVar17 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      auVar18 = (*(code *)puVar7)(0x18021e000,lVar12,lVar5);
                      (*extraout_x11_02)(auVar18._0_8_,auVar18._8_8_,param_1 + -1);
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar10);
                }
              }
            }
          }
          break;
        }
        uVar15 = (ulonglong)(uVar10 + 1);
      } while (uVar10 + 1 < *puVar3);
    }
    FUN_1801de228(puVar14);
    param_1[-1] = &PTR_FUN_1802227e8;
    *param_1 = &PTR_FUN_180228398;
    *puVar14 = &PTR_D3DPERF_GetStatus_native_180222eb0;
    FUN_180116300(param_1 + -0x22);
    FUN_18021c0c0(puVar14,0x138);
    if (bVar6) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  if (iVar9 == 0) {
    lVar17 = 0x6838;
    if (lVar13 != 0) {
      lVar17 = lVar13;
    }
    FUN_1801c0b88(lVar17);
  }
  return iVar9;
}

