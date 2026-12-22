/*
 * FUN_180150d10 at 180150d10
 * undefined FUN_180150d10(void)
 * Address ranges: 180150d10-180150d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180150d10(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,uint param_5,
                  uint param_6,undefined4 param_7,longlong param_8)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  longlong lVar18;
  ulonglong *puVar19;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  undefined8 uStack_160;
  float fStack_158;
  float fStack_154;
  int aiStack_150 [64];
  
  if (0x1000 < param_3 * 6) {
    thunk_FUN_18021ce00();
    return;
  }
  uStack_160 = param_4;
  FUN_18014d9d0();
  lVar18 = 0;
  if (param_8 != 0) {
    lVar18 = param_8 + -0x100;
  }
  lVar1 = param_2 + 0xfcc0;
  lVar21 = *(longlong *)(param_2 + 0xfcc0);
  if (lVar21 == 0) {
    lVar21 = *(longlong *)(param_2 + 0xfce0);
  }
  if ((param_8 == 0) && (lVar21 != 0)) {
    FUN_18014fa00(param_2,0,0,0);
    lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    *(int *)(lVar18 + 0x684) = *(int *)(lVar18 + 0x684) + 1;
    puVar6 = __hybrid_os_arm64x_dispatch_icall;
    if ((param_5 & 1) != 0) {
      uVar20 = 0;
      do {
        if (*(longlong *)(lVar1 + uVar20 * 8) != 0) {
          FUN_180147c40(param_2,uVar20);
          lVar18 = *(longlong *)(lVar1 + uVar20 * 8);
          (*(code *)puVar6)(0x18021e000);
          uVar11 = (*extraout_x11)(lVar18);
          iVar8 = *(int *)(lVar18 + 0x3c);
          iVar3 = *(int *)(param_2 + 0xfcf8 + uVar20 * 4);
          iVar4 = *(int *)(param_2 + 0xfce8 + uVar20 * 4);
          uVar16 = *(uint *)(param_2 + 0xfa10);
          uVar10 = 0;
          if (uVar16 == 0) {
LAB_180150ea8:
            puVar17 = &DAT_00000007;
          }
          else {
            uVar9 = uVar16;
            do {
              uVar15 = uVar9 + uVar10 >> 1;
              uVar14 = *(ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar15 * 0x18);
              uVar7 = uVar15;
              if (uVar14 <= uVar11) {
                if (uVar11 <= uVar14) break;
                uVar10 = uVar15 + 1;
                uVar15 = uVar10;
                uVar7 = uVar9;
              }
              uVar9 = uVar7;
            } while (uVar9 != uVar10);
            if ((uVar15 == uVar16) ||
               (puVar19 = (ulonglong *)(*(longlong *)(param_2 + 0xfa08) + (ulonglong)uVar15 * 0x18),
               puVar17 = (undefined1 *)((longlong)puVar19 + 0x17), *puVar19 != uVar11))
            goto LAB_180150ea8;
          }
          *puVar17 = 1;
          *(undefined1 *)(param_2 + 0x1018b) = 1;
          lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          if ((*(longlong *)(lVar18 + 0xb10) != 0) && (uVar11 != 0)) {
            iVar4 = iVar4 + iVar3 * iVar8;
            iVar8 = FUN_1802067e0(*(undefined8 *)(lVar18 + 0xb18),uVar11,iVar4,0,
                                  *(longlong *)(lVar18 + 0xb10),lVar18,4,
                                  *(undefined8 *)(lVar18 + 0xb78));
            if (*(int *)(*(longlong *)(lVar18 + 0xb10) + 0x30) != 3 && iVar8 != 4) {
              FUN_1801ff808(lVar18,uVar11,iVar4,iVar8,4);
            }
          }
        }
        uVar10 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar10;
      } while (uVar10 < 4);
    }
    if (((param_5 & 6) != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      FUN_180147cd0(param_2);
      lVar18 = *(longlong *)(param_2 + 0xfce0);
      (*(code *)puVar6)(0x18021e000);
      uVar12 = (*extraout_x11_00)();
      if ((param_5 >> 1 & 1) != 0) {
        FUN_180148530(param_2,uVar12,
                      *(int *)(param_2 + 0xfd08) +
                      *(int *)(param_2 + 0xfd0c) * *(int *)(lVar18 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_180200648(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
      if ((param_5 >> 2 & 1) != 0) {
        FUN_180148530(param_2,uVar12,
                      *(int *)(param_2 + 0xfd08) +
                      (*(int *)(param_2 + 0xfd0c) + *(int *)(lVar18 + 0x34)) *
                      *(int *)(lVar18 + 0x3c));
        *(undefined1 *)(param_2 + 0x1018b) = 1;
        FUN_180200648(*(undefined8 *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548));
      }
    }
    uVar10 = *(uint *)(lVar21 + 0x24);
    (*(code *)puVar6)(0x18021e000);
    uVar9 = (*extraout_x11_01)(lVar21,0);
    uVar16 = *(uint *)(lVar21 + 0x28);
    fVar24 = (float)uVar9 / (float)uVar10;
    (*(code *)puVar6)(0x18021e000);
    uVar10 = (*extraout_x11_02)(lVar21,0);
    uVar20 = 0;
    fVar23 = (float)uVar10 / (float)uVar16;
    if (param_3 != 0) {
      do {
        piVar2 = (int *)(uStack_160 + uVar20 * 0x10);
        iVar3 = piVar2[1];
        uVar10 = (int)uVar20 + 1;
        iVar8 = piVar2[2];
        iVar4 = piVar2[3];
        aiStack_150[uVar20 * 4] = (int)((float)*piVar2 * fVar24);
        aiStack_150[uVar20 * 4 + 1] = (int)((float)iVar3 * fVar23);
        aiStack_150[uVar20 * 4 + 2] = (int)((float)iVar8 * fVar24);
        aiStack_150[uVar20 * 4 + 3] = (int)((float)iVar4 * fVar23);
        uVar20 = (ulonglong)uVar10;
      } while (uVar10 < param_3);
    }
    if ((param_5 & 1) != 0) {
      if (*(int *)(param_2 + 0x699c) == 0) {
        uVar16 = param_6 >> 0x10 & 0xff;
        uVar9 = param_6 >> 8 & 0xff;
        uVar15 = 0xff;
        uVar10 = param_6 & 0xff;
      }
      else {
        uVar16 = *(uint *)(param_2 + 0x69b0) & param_6 >> 0x10;
        uVar9 = *(uint *)(param_2 + 0x69b4) & param_6 >> 8;
        uVar15 = *(uint *)(param_2 + 0x69bc);
        uVar10 = *(uint *)(param_2 + 0x69b8) & param_6;
      }
      uStack_160 = CONCAT44((float)uVar9 / 255.0,(float)uVar16 / 255.0);
      lVar18 = 0;
      fStack_158 = (float)uVar10 / 255.0;
      fStack_154 = (float)(uVar15 & param_6 >> 0x18) / 255.0;
      do {
        if (*(longlong *)(lVar1 + lVar18 * 8) != 0) {
          uVar12 = *(undefined8 *)(param_2 + 0xfba0 + lVar18 * 8);
          lVar21 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
          iVar8 = *(int *)(lVar21 + 0xb28);
          if (iVar8 != 0) {
            iVar3 = *(int *)(lVar21 + 0x67c);
            uVar22 = *(undefined8 *)(lVar21 + 0xb20);
            *(int *)(lVar21 + 0x67c) = iVar3 + 1;
            if (((iVar3 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
               (*(int *)(lVar21 + 0xba8) != 0)) {
              uVar13 = 0x18021e000;
              uVar20 = 0;
              do {
                (*(code *)puVar6)(*(undefined8 *)(*(longlong *)(lVar21 + 0xba0) + uVar20 * 8),uVar13
                                 );
                (*extraout_x11_03)();
                uVar10 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar10;
                uVar13 = extraout_x1;
              } while (uVar10 < *(uint *)(lVar21 + 0xba8));
            }
            uVar13 = (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_04)(uVar13,iVar8,uVar22);
            *(undefined4 *)(lVar21 + 0xb28) = 0;
          }
          iVar8 = *(int *)(lVar21 + 0x67c);
          *(int *)(lVar21 + 0x67c) = iVar8 + 1;
          if (((iVar8 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
             (uVar10 = 0, *(int *)(lVar21 + 0xba8) != 0)) {
            do {
              (*(code *)puVar6)();
              (*extraout_x11_05)();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(lVar21 + 0xba8));
          }
          uVar22 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_06)(uVar22,uVar12,&uStack_160,param_3,aiStack_150);
          cVar5 = *(char *)(lVar21 + 0x674);
          *(undefined1 *)(lVar21 + 0x674) = 0;
          iVar8 = 8;
          if (cVar5 == '\0') {
            iVar8 = 1;
          }
          iVar8 = iVar8 + *(int *)(lVar21 + 0x678);
          *(int *)(lVar21 + 0x678) = iVar8;
          if (((*(int *)(lVar21 + 0x680) <= iVar8) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
             (*(int *)(lVar21 + 0x684) == 0)) {
            FUN_1801ffee8(lVar21 + 8,0);
          }
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 4);
    }
    if (((param_5 & 6) != 0) && (*(longlong *)(param_2 + 0xfce0) != 0)) {
      uVar12 = *(undefined8 *)(param_2 + 0xfcb0);
      lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
      iVar8 = *(int *)(lVar18 + 0xb28);
      if (iVar8 != 0) {
        iVar3 = *(int *)(lVar18 + 0x67c);
        uVar22 = *(undefined8 *)(lVar18 + 0xb20);
        *(int *)(lVar18 + 0x67c) = iVar3 + 1;
        if (((iVar3 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
           (*(int *)(lVar18 + 0xba8) != 0)) {
          uVar13 = 0x18021e000;
          uVar20 = 0;
          do {
            (*(code *)puVar6)(*(undefined8 *)(*(longlong *)(lVar18 + 0xba0) + uVar20 * 8),uVar13);
            (*extraout_x11_07)();
            uVar10 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar10;
            uVar13 = extraout_x1_00;
          } while (uVar10 < *(uint *)(lVar18 + 0xba8));
        }
        uVar13 = (*(code *)puVar6)(0x18021e000);
        (*extraout_x11_08)(uVar13,iVar8,uVar22);
        *(undefined4 *)(lVar18 + 0xb28) = 0;
      }
      iVar8 = *(int *)(lVar18 + 0x67c);
      *(int *)(lVar18 + 0x67c) = iVar8 + 1;
      if (((iVar8 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
         (uVar10 = 0, *(int *)(lVar18 + 0xba8) != 0)) {
        do {
          (*(code *)puVar6)();
          (*extraout_x11_09)();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(lVar18 + 0xba8));
      }
      uVar22 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_10)(param_1,uVar22,uVar12,param_5 >> 1 & 3,param_7,param_3,aiStack_150);
      cVar5 = *(char *)(lVar18 + 0x674);
      *(undefined1 *)(lVar18 + 0x674) = 0;
      iVar8 = 8;
      if (cVar5 == '\0') {
        iVar8 = 1;
      }
      iVar8 = iVar8 + *(int *)(lVar18 + 0x678);
      *(int *)(lVar18 + 0x678) = iVar8;
      if (((*(int *)(lVar18 + 0x680) <= iVar8) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
         (*(int *)(lVar18 + 0x684) == 0)) {
        FUN_1801ffee8(lVar18 + 8,0);
      }
    }
    lVar18 = *(longlong *)(*(longlong *)(param_2 + 0xf6e0) + 0x1548);
    iVar8 = *(int *)(lVar18 + 0x684) + -1;
    *(int *)(lVar18 + 0x684) = iVar8;
    if ((iVar8 == 0) && (*(int *)(lVar18 + 0x680) <= *(int *)(lVar18 + 0x678))) {
      FUN_1801ffee8(lVar18 + 8,0);
    }
  }
  else {
    FUN_18014f690(param_2,param_3 * 6,param_5,param_6,param_7,lVar18);
    *(undefined4 *)(param_2 + 0x10180) = 1;
    *(undefined1 *)(param_2 + 0x10184) = 0;
    FUN_180168810(param_1,param_2,param_3,uStack_160,param_5,param_6,param_7);
  }
  return;
}

