/*
 * FUN_1002aaa0 at 1002aaa0
 * undefined FUN_1002aaa0(void)
 * Address ranges: 1002aaa0-1002b49b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002aaa0(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  ulonglong uVar14;
  ulonglong extraout_x1_02;
  ulonglong extraout_x1_03;
  ulonglong extraout_x1_04;
  ulonglong extraout_x1_05;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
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
  uint uVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auStack_158 [16];
  int aiStack_148 [66];
  
  if (param_3 * 6 < 0x1001) {
    FUN_10027a80(param_2);
    iVar11 = 0;
    if (param_8 != 0) {
      iVar11 = param_8 + -0xc0;
    }
    piVar3 = (int *)(param_2 + 0x1f6c);
    iVar19 = *piVar3;
    if (iVar19 == 0) {
      iVar19 = *(int *)(param_2 + 0x1f7c);
    }
    if ((param_8 == 0) && (iVar19 != 0)) {
      FUN_100298d0(param_2,0,0,0);
      piVar4 = (int *)(param_2 + 0x1d54);
      piVar1 = (int *)(*(int *)(*piVar4 + 0x1344) + 0x634);
      *piVar1 = *piVar1 + 1;
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (((param_5 & 1) != 0) && (*piVar3 != 0)) {
        FUN_100220d0(param_2,0);
        iVar11 = *piVar3;
        uVar9 = (*pcVar8)();
        iVar10 = (*extraout_w11)(uVar9);
        iVar17 = *(int *)(param_2 + 0x1f90);
        iVar11 = *(int *)(iVar11 + 0x2c);
        iVar16 = *(int *)(param_2 + 0x1f80);
        FUN_100229a0(param_2,iVar10);
        *(undefined1 *)(param_2 + 0x21d3) = 1;
        iVar5 = *(int *)(*piVar4 + 0x1344);
        iVar6 = *(int *)(iVar5 + 0x8e0);
        if ((iVar6 != 0) && (iVar10 != 0)) {
          iVar16 = iVar16 + iVar17 * iVar11;
          iVar11 = FUN_1007cf10(*(undefined4 *)(iVar5 + 0x8e4),iVar10,iVar16,0,iVar6,iVar5,4,
                                *(undefined8 *)(iVar5 + 0x938));
          if (*(int *)(*(int *)(iVar5 + 0x8e0) + 0x20) != 3 && iVar11 != 4) {
            FUN_10075f98(iVar5,iVar10,iVar16,iVar11,4);
          }
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0x1f7c) != 0)) {
        FUN_10022180(param_2);
        iVar11 = *(int *)(param_2 + 0x1f7c);
        uVar9 = (*pcVar8)();
        uVar9 = (*extraout_w11_00)(uVar9);
        if ((param_5 >> 1 & 1) != 0) {
          FUN_100229a0(param_2,uVar9,
                       *(int *)(param_2 + 0x1fa0) +
                       *(int *)(param_2 + 0x1fa4) * *(int *)(iVar11 + 0x2c));
          *(undefined1 *)(param_2 + 0x21d3) = 1;
          FUN_10076800(*(undefined4 *)(*piVar4 + 0x1344),extraout_x1 & 0xffffffff);
        }
        if ((param_5 >> 2 & 1) != 0) {
          FUN_100229a0(param_2,uVar9,
                       *(int *)(param_2 + 0x1fa0) +
                       (*(int *)(param_2 + 0x1fa4) + *(int *)(iVar11 + 0x24)) *
                       *(int *)(iVar11 + 0x2c));
          *(undefined1 *)(param_2 + 0x21d3) = 1;
          FUN_10076800(*(undefined4 *)(*(int *)(param_2 + 0x1d54) + 0x1344),
                       extraout_x1_00 & 0xffffffff);
        }
      }
      uVar18 = *(uint *)(iVar19 + 0x14);
      uVar9 = (*pcVar8)();
      uVar12 = (*extraout_w11_01)(uVar9,0);
      uVar20 = *(uint *)(iVar19 + 0x18);
      fVar21 = (float)uVar12 / (float)uVar18;
      uVar9 = (*pcVar8)();
      auVar23 = (*extraout_w11_02)(uVar9,0);
      uVar14 = auVar23._8_8_;
      uVar18 = 0;
      fVar22 = (float)(auVar23._0_8_ & 0xffffffff) / (float)uVar20;
      if (param_3 != 0) {
        do {
          piVar3 = (int *)(param_4 + uVar18 * 0x10);
          iVar11 = piVar3[1];
          iVar19 = piVar3[2];
          iVar17 = piVar3[3];
          aiStack_148[uVar18 * 4] = (int)((float)*piVar3 * fVar21);
          aiStack_148[uVar18 * 4 + 1] = (int)((float)iVar11 * fVar22);
          aiStack_148[uVar18 * 4 + 2] = (int)((float)iVar19 * fVar21);
          iVar11 = uVar18 * 4;
          uVar18 = uVar18 + 1;
          aiStack_148[iVar11 + 3] = (int)((float)iVar17 * fVar22);
        } while (uVar18 < param_3);
      }
      if (((param_5 & 1) != 0) &&
         (FUN_10038790(param_2,param_6,auStack_158), uVar14 = extraout_x1_01,
         *(int *)(param_2 + 0x1f6c) != 0)) {
        uVar9 = *(undefined4 *)(param_2 + 0x1f54);
        iVar11 = *(int *)(*(int *)(param_2 + 0x1d54) + 0x1344);
        iVar19 = *(int *)(iVar11 + 0x8ec);
        if (iVar19 != 0) {
          iVar17 = *(int *)(iVar11 + 0x628);
          uVar18 = *(uint *)(iVar11 + 0x8e8);
          *(int *)(iVar11 + 0x628) = iVar17 + 1;
          if ((iVar17 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) {
            puVar2 = (uint *)(iVar11 + 0x958);
            uVar14 = ZEXT48(puVar2);
            if (*puVar2 != 0) {
              uVar20 = 0;
              do {
                uVar13 = (*pcVar8)();
                (*extraout_w11_03)(uVar13);
                uVar20 = uVar20 + 1;
                uVar14 = extraout_x1_02;
              } while (uVar20 < *puVar2);
            }
          }
          uVar15 = (ulonglong)uVar18;
          uVar13 = (*pcVar8)(*(undefined4 *)(iVar11 + 0x638),uVar14,uVar15);
          (*extraout_w11_04)(uVar13,iVar19,uVar15 & 0xffffffff);
          *(int *)(iVar11 + 0x8ec) = 0;
        }
        iVar19 = *(int *)(iVar11 + 0x628);
        *(int *)(iVar11 + 0x628) = iVar19 + 1;
        if ((iVar19 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) {
          uVar18 = 0;
          if (*(uint *)(iVar11 + 0x958) != 0) {
            do {
              uVar13 = (*pcVar8)();
              (*extraout_w11_05)(uVar13);
              uVar18 = uVar18 + 1;
            } while (uVar18 < *(uint *)(iVar11 + 0x958));
          }
        }
        uVar13 = (*pcVar8)();
        (*extraout_w11_06)(uVar13,uVar9,auStack_158,param_3,aiStack_148);
        cVar7 = *(char *)(iVar11 + 0x620);
        *(char *)(iVar11 + 0x620) = '\0';
        iVar19 = 8;
        if (cVar7 == '\0') {
          iVar19 = 1;
        }
        iVar19 = iVar19 + *(int *)(iVar11 + 0x624);
        *(int *)(iVar11 + 0x624) = iVar19;
        uVar14 = extraout_x1_03;
        if (((*(int *)(iVar11 + 0x630) <= iVar19) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
           (*(int *)(iVar11 + 0x634) == 0)) {
          FUN_10076230(iVar11 + 4,0);
          uVar14 = extraout_x1_04;
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0x1f7c) != 0)) {
        uVar9 = *(undefined4 *)(param_2 + 0x1f64);
        iVar11 = *(int *)(*piVar4 + 0x1344);
        iVar19 = *(int *)(iVar11 + 0x8ec);
        if (iVar19 != 0) {
          iVar17 = *(int *)(iVar11 + 0x628);
          uVar18 = *(uint *)(iVar11 + 0x8e8);
          *(int *)(iVar11 + 0x628) = iVar17 + 1;
          if ((iVar17 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) {
            puVar2 = (uint *)(iVar11 + 0x958);
            uVar14 = ZEXT48(puVar2);
            if (*puVar2 != 0) {
              uVar20 = 0;
              do {
                uVar13 = (*pcVar8)();
                (*extraout_w11_07)(uVar13);
                uVar20 = uVar20 + 1;
                uVar14 = extraout_x1_05;
              } while (uVar20 < *puVar2);
            }
          }
          uVar15 = (ulonglong)uVar18;
          uVar13 = (*pcVar8)(*(undefined4 *)(iVar11 + 0x638),uVar14,uVar15);
          (*extraout_w11_08)(uVar13,iVar19,uVar15 & 0xffffffff);
          *(int *)(iVar11 + 0x8ec) = 0;
        }
        iVar19 = *(int *)(iVar11 + 0x628);
        *(int *)(iVar11 + 0x628) = iVar19 + 1;
        if ((iVar19 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) {
          uVar18 = 0;
          if (*(uint *)(iVar11 + 0x958) != 0) {
            do {
              uVar13 = (*pcVar8)();
              (*extraout_w11_09)(uVar13);
              uVar18 = uVar18 + 1;
            } while (uVar18 < *(uint *)(iVar11 + 0x958));
          }
        }
        uVar13 = (*pcVar8)();
        (*extraout_w11_10)(param_1,uVar13,uVar9,param_5 >> 1 & 3);
        cVar7 = *(char *)(iVar11 + 0x620);
        *(char *)(iVar11 + 0x620) = '\0';
        iVar19 = 8;
        if (cVar7 == '\0') {
          iVar19 = 1;
        }
        iVar19 = iVar19 + *(int *)(iVar11 + 0x624);
        *(int *)(iVar11 + 0x624) = iVar19;
        if (((*(int *)(iVar11 + 0x630) <= iVar19) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
           (*(int *)(iVar11 + 0x634) == 0)) {
          FUN_10076230(iVar11 + 4,0);
        }
      }
      iVar11 = *(int *)(*piVar4 + 0x1344);
      iVar19 = *(int *)(iVar11 + 0x634) + -1;
      *(int *)(iVar11 + 0x634) = iVar19;
      if ((iVar19 == 0) && (*(int *)(iVar11 + 0x630) <= *(int *)(iVar11 + 0x624))) {
        FUN_10076230(iVar11 + 4,0);
      }
    }
    else {
      FUN_10029440(param_2,param_3 * 6,param_5,param_6,param_7,iVar11);
      *(undefined4 *)(param_2 + 0x21c8) = 1;
      *(undefined1 *)(param_2 + 0x21cc) = 0;
      FUN_1003d2e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  else {
    (*(code *)PTR_FUN_100a900c)();
  }
  return;
}

