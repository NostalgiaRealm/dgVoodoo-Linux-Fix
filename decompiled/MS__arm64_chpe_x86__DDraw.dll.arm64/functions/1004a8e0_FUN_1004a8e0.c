/*
 * FUN_1004a8e0 at 1004a8e0
 * undefined FUN_1004a8e0(void)
 * Address ranges: 1004a8e0-1004affb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a8e0(int param_1,ulonglong param_2,ulonglong param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined **ppuVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *pcVar15;
  code *extraout_w11_12;
  ulonglong extraout_x11;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  
  iVar7 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar7 == 0) {
    FUN_10001be0(0);
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((((*(uint *)(param_1 + 0x1b8) >> 3 & 1) == 0) || (*(int *)(param_1 + 0x10c) == 0)) ||
     ((param_2 & 1) != 0)) {
    if (*(int *)(param_1 + 0xfc) != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        auVar18 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff);
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        auVar18 = (*pcVar6)();
        (*extraout_w11_00)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff);
      }
      if (*(int *)(param_1 + 0x104) != 0) {
        uVar8 = (*pcVar6)();
        (*extraout_w11_01)(uVar8);
      }
      if (*(int *)(param_1 + 0x108) != 0) {
        uVar8 = (*pcVar6)();
        (*extraout_w11_02)(uVar8);
      }
      *(undefined1 *)(param_1 + 8) = 0;
      if (((*(uint *)(param_1 + 0x1b8) >> 3 & 1) == 0) || (*(int *)(param_1 + 0x10c) != 0)) {
        if ((param_3 & 1) == 0) {
          FUN_1004d700(param_1,0,0);
        }
      }
      else {
        FUN_1004d700(param_1,0,*(undefined4 *)(param_1 + 0x118));
        iVar7 = *(int *)(param_1 + 0x110);
        while (iVar7 != 0) {
          iVar11 = *(int *)(iVar7 + 0x110);
          *(int *)(iVar7 + 0x110) = 0;
          *(undefined1 *)(iVar7 + 8) = 0;
          uVar8 = (*pcVar6)();
          (*extraout_w11_03)(uVar8,1,0);
          iVar7 = iVar11;
        }
        uVar16 = 0;
        do {
          piVar1 = (int *)(param_1 + uVar16 * 4 + 0x120);
          iVar7 = *piVar1;
          if (iVar7 != 0) {
            *(undefined1 *)(iVar7 + 8) = 0;
            uVar8 = (*pcVar6)();
            (*extraout_w11_04)(uVar8,1,0);
            *piVar1 = 0;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < 5);
      }
      iVar7 = *(int *)(param_1 + 0xfc);
      if (*(char *)(iVar7 + 0x14f) == '\0') {
        if (*(uint *)(iVar7 + 300) != 0) {
          uVar16 = 0;
          do {
            piVar1 = (int *)(*(int *)(iVar7 + 0x128) + uVar16 * 4);
            if (*piVar1 == param_1) {
              *piVar1 = 0;
              break;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar7 + 300));
        }
      }
      else {
        if (param_1 == *(int *)(iVar7 + 0xf4)) {
          *(int *)(iVar7 + 0xf4) = 0;
        }
        puVar2 = (uint *)(iVar7 + 300);
        if (*puVar2 != 0) {
          uVar16 = 0;
LAB_1004ab6c:
          if (*(int *)(*(int *)(iVar7 + 0x128) + uVar16 * 4) != param_1) goto code_r0x1004ab7c;
          if (DAT_100d1a1c != 0) {
            puVar13 = (undefined4 *)(iVar7 + 0xc);
            uVar8 = (*pcVar6)();
            (*extraout_w11_05)(uVar8,*puVar13,param_1);
          }
          (*pcVar6)();
          iVar11 = (*extraout_w11_06)(param_1);
          uVar8 = DAT_100cd0c0;
          if ((*(uint *)(iVar11 + 0x68) & 0x21040) == 0x1000) {
            (*pcVar6)();
            uVar9 = (*extraout_w11_07)(uVar8,&DAT_100bf840);
            if (uVar9 != 0) {
              (*pcVar6)();
              iVar11 = (*extraout_w11_08)(param_1);
              if (((*(uint *)(iVar11 + 0x68) & 0x2001) == 0) && (uVar9 != 0)) {
                uVar17 = 0;
                do {
                  (*pcVar6)();
                  iVar10 = (*extraout_w11_09)(uVar8,&DAT_100bf840,uVar17);
                  if (iVar10 != 0) {
                    iVar3 = 0;
                    if (iVar7 != 0) {
                      iVar3 = iVar7 + 0x154;
                    }
                    if ((*(uint *)(iVar11 + 0x6c) >> 9 & 1) == 0) {
                      iVar4 = 0;
                      if (param_1 != 0) {
                        iVar4 = param_1 + 0x1e8;
                      }
                      auVar18 = (*pcVar6)(iVar10,iVar3,iVar4);
                      pcVar15 = extraout_w11_11;
                    }
                    else {
                      auVar18 = (*pcVar6)();
                      pcVar15 = extraout_w11_10;
                    }
                    (*pcVar15)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff);
                  }
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar9);
              }
            }
          }
          uVar9 = *puVar2;
          if (uVar16 < uVar9) {
            uVar16 = uVar16 + 1;
            if (uVar16 < uVar9) {
              do {
                puVar13 = (undefined4 *)(*(int *)(iVar7 + 0x128) + uVar16 * 4);
                uVar16 = uVar16 + 1;
                puVar13[-1] = *puVar13;
                uVar9 = *puVar2;
              } while (uVar16 < uVar9);
            }
            *puVar2 = uVar9 - 1;
          }
          if (((*(int *)(*(int *)(param_1 + 4) + 0xcc) == 1) && (*(char *)(iVar7 + 0x14c) == '\0'))
             && (uVar12 = FUN_10055388(param_1 + 0x150), (uVar12 & 1) != 0)) {
            iVar11 = *(int *)(iVar7 + 0x11c) * 0x230;
            uVar12 = FUN_1003e0b0(extraout_x11 & 0xffffffff);
            *(ulonglong *)(&DAT_100cd350 + iVar11) =
                 *(longlong *)(&DAT_100cd350 + iVar11) + (uVar12 & 0xffffffff);
          }
          (*pcVar6)();
          iVar10 = (*extraout_w11_12)(param_1);
          iVar11 = *(int *)(iVar7 + 0x124) + -1;
          if (iVar10 == iVar11) {
            *(int *)(iVar7 + 0x124) = iVar11;
          }
        }
      }
LAB_1004ae74:
      FUN_10049a78(param_1);
    }
    uVar16 = 0;
    do {
      puVar13 = (undefined4 *)(param_1 + 0x4c + uVar16 * 0x1c);
      puVar5 = (undefined4 *)*puVar13;
      if (puVar5 != (undefined4 *)0x0) {
        iVar7 = param_1 + 0x34 + uVar16 * 0x1c;
        iVar11 = FUN_1009efb0(iVar7,&DAT_100bfab0,0x10);
        if (iVar11 == 0) {
          *puVar5 = &PTR_FUN_100c0c70;
LAB_1004af98:
          FUN_1009ecc0(puVar5,8);
        }
        else {
          iVar11 = FUN_1009efb0(iVar7,&DAT_100bf8e0,0x10);
          if (iVar11 == 0) {
            *puVar5 = &PTR_FUN_100c0be0;
            goto LAB_1004af98;
          }
          iVar11 = FUN_1009efb0(iVar7,&DAT_100bf8f0,0x10);
          if (iVar11 == 0) {
            *puVar5 = &PTR_FUN_100c0b44;
            goto LAB_1004af98;
          }
          iVar11 = FUN_1009efb0(iVar7,&DAT_100bf900,0x10);
          if (iVar11 == 0) {
            *puVar5 = &PTR_FUN_100c0aa4;
            goto LAB_1004af98;
          }
          iVar11 = FUN_1009efb0(iVar7,&DAT_100bf910,0x10);
          if (iVar11 == 0) {
            ppuVar14 = &PTR_FUN_100c09f0;
LAB_1004af94:
            *puVar5 = ppuVar14;
            goto LAB_1004af98;
          }
          iVar7 = FUN_1009efb0(iVar7,&DAT_100bf920,0x10);
          if (iVar7 == 0) {
            ppuVar14 = &PTR_FUN_100c092c;
            goto LAB_1004af94;
          }
        }
        *puVar13 = 0;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 7);
    FUN_10048be0(param_1);
    FUN_1009ecc0(param_1,0x1e8);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return;
code_r0x1004ab7c:
  uVar16 = uVar16 + 1;
  if (*puVar2 <= uVar16) goto LAB_1004ae74;
  goto LAB_1004ab6c;
}

