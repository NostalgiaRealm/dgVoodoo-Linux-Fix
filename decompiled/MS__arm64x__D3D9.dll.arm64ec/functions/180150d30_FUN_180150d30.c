/*
 * FUN_180150d30 at 180150d30
 * undefined FUN_180150d30(void)
 * Address ranges: 180150d30-18015151f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180150d30(longlong param_1,undefined4 param_2,longlong param_3,uint param_4,
                  longlong param_5,uint param_6,uint param_7,undefined4 param_8,longlong param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined *puVar5;
  undefined4 uVar6;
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
  undefined4 in_w9;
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
  longlong lVar23;
  float fVar24;
  float fVar25;
  uint uStack0000000000000010;
  uint uStack0000000000000020;
  undefined4 uStack000000000000002c;
  longlong lStack0000000000000038;
  longlong lStack0000000000000040;
  float fStack0000000000000048;
  float fStack000000000000004c;
  
  uStack0000000000000010 = in_w9;
  uStack0000000000000020 = param_4;
  uStack000000000000002c = param_8;
  lStack0000000000000038 = param_1;
  lStack0000000000000040 = param_5;
  FUN_18014d9d0();
  uVar6 = uStack000000000000002c;
  lVar18 = 0;
  if (param_9 != 0) {
    lVar18 = param_9 + -0x100;
  }
  lVar23 = param_3 + 0xfcc0;
  lVar21 = *(longlong *)(param_3 + 0xfcc0);
  if (lVar21 == 0) {
    lVar21 = *(longlong *)(param_3 + 0xfce0);
  }
  if ((param_9 == 0) && (lVar21 != 0)) {
    FUN_18014fa00(param_3,0,0,0);
    lVar18 = *(longlong *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548);
    *(int *)(lVar18 + 0x684) = *(int *)(lVar18 + 0x684) + 1;
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    uStack0000000000000010 = param_6 & 1;
    if ((param_6 & 1) != 0) {
      uVar20 = 0;
      do {
        if (*(longlong *)(lVar23 + uVar20 * 8) != 0) {
          FUN_180147c40(param_3,uVar20);
          lVar18 = *(longlong *)(lVar23 + uVar20 * 8);
          (*(code *)puVar5)(0x18021e000);
          uVar11 = (*extraout_x11)(lVar18);
          iVar8 = *(int *)(lVar18 + 0x3c);
          iVar2 = *(int *)(param_3 + 0xfcf8 + uVar20 * 4);
          iVar3 = *(int *)(param_3 + 0xfce8 + uVar20 * 4);
          uVar16 = *(uint *)(param_3 + 0xfa10);
          uVar10 = 0;
          if (uVar16 == 0) {
LAB_180150ea8:
            puVar17 = &DAT_00000007;
          }
          else {
            uVar9 = uVar16;
            do {
              uVar15 = uVar9 + uVar10 >> 1;
              uVar14 = *(ulonglong *)(*(longlong *)(param_3 + 0xfa08) + (ulonglong)uVar15 * 0x18);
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
               (puVar19 = (ulonglong *)(*(longlong *)(param_3 + 0xfa08) + (ulonglong)uVar15 * 0x18),
               puVar17 = (undefined1 *)((longlong)puVar19 + 0x17), *puVar19 != uVar11))
            goto LAB_180150ea8;
          }
          *puVar17 = 1;
          *(undefined1 *)(param_3 + 0x1018b) = 1;
          lVar18 = *(longlong *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548);
          if ((*(longlong *)(lVar18 + 0xb10) != 0) && (uVar11 != 0)) {
            iVar3 = iVar3 + iVar2 * iVar8;
            iVar8 = FUN_1802067e0(*(undefined8 *)(lVar18 + 0xb18),uVar11,iVar3,0,
                                  *(longlong *)(lVar18 + 0xb10),lVar18,4,
                                  *(undefined8 *)(lVar18 + 0xb78));
            if (*(int *)(*(longlong *)(lVar18 + 0xb10) + 0x30) != 3 && iVar8 != 4) {
              FUN_1801ff808(lVar18,uVar11,iVar3,iVar8,4);
            }
          }
        }
        uVar10 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar10;
      } while (uVar10 < 4);
    }
    if (((param_6 & 6) != 0) && (*(longlong *)(param_3 + 0xfce0) != 0)) {
      FUN_180147cd0(param_3);
      lVar18 = *(longlong *)(param_3 + 0xfce0);
      (*(code *)puVar5)(0x18021e000);
      uVar12 = (*extraout_x11_00)();
      if ((param_6 >> 1 & 1) != 0) {
        FUN_180148530(param_3,uVar12,
                      *(int *)(param_3 + 0xfd08) +
                      *(int *)(param_3 + 0xfd0c) * *(int *)(lVar18 + 0x3c));
        *(undefined1 *)(param_3 + 0x1018b) = 1;
        FUN_180200648(*(undefined8 *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548));
      }
      if ((param_6 >> 2 & 1) != 0) {
        FUN_180148530(param_3,uVar12,
                      *(int *)(param_3 + 0xfd08) +
                      (*(int *)(param_3 + 0xfd0c) + *(int *)(lVar18 + 0x34)) *
                      *(int *)(lVar18 + 0x3c));
        *(undefined1 *)(param_3 + 0x1018b) = 1;
        FUN_180200648(*(undefined8 *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548));
      }
    }
    uVar10 = *(uint *)(lVar21 + 0x24);
    (*(code *)puVar5)(0x18021e000);
    uVar9 = (*extraout_x11_01)(lVar21,0);
    uVar16 = *(uint *)(lVar21 + 0x28);
    fVar25 = (float)uVar9 / (float)uVar10;
    (*(code *)puVar5)(0x18021e000);
    uVar10 = (*extraout_x11_02)(lVar21,0);
    uVar20 = 0;
    fVar24 = (float)uVar10 / (float)uVar16;
    if (uStack0000000000000020 != 0) {
      do {
        lVar18 = uVar20 * 0x10;
        piVar1 = (int *)(lStack0000000000000040 + lVar18);
        iVar2 = piVar1[1];
        uVar10 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar10;
        iVar8 = piVar1[2];
        iVar3 = piVar1[3];
        *(int *)(&stack0x00000050 + lVar18) = (int)((float)*piVar1 * fVar25);
        *(int *)(&stack0x00000054 + lVar18) = (int)((float)iVar2 * fVar24);
        *(int *)(&stack0x00000058 + lVar18) = (int)((float)iVar8 * fVar25);
        *(int *)(&stack0x0000005c + lVar18) = (int)((float)iVar3 * fVar24);
      } while (uVar10 < uStack0000000000000020);
    }
    if (uStack0000000000000010 != 0) {
      if (*(int *)(lStack0000000000000038 + 0x299c) == 0) {
        uVar16 = param_7 >> 0x10 & 0xff;
        uVar9 = param_7 >> 8 & 0xff;
        uVar15 = 0xff;
        uVar10 = param_7 & 0xff;
      }
      else {
        uVar16 = *(uint *)(lStack0000000000000038 + 0x29b0) & param_7 >> 0x10;
        uVar9 = *(uint *)(lStack0000000000000038 + 0x29b4) & param_7 >> 8;
        uVar15 = *(uint *)(lStack0000000000000038 + 0x29bc);
        uVar10 = *(uint *)(lStack0000000000000038 + 0x29b8) & param_7;
      }
      lStack0000000000000040 = CONCAT44((float)uVar9 / 255.0,(float)uVar16 / 255.0);
      lVar18 = 0;
      fStack0000000000000048 = (float)uVar10 / 255.0;
      fStack000000000000004c = (float)(uVar15 & param_7 >> 0x18) / 255.0;
      lStack0000000000000038 = param_3;
      do {
        if (*(longlong *)(lVar23 + lVar18 * 8) != 0) {
          uVar12 = *(undefined8 *)(lStack0000000000000038 + 0xfba0 + lVar18 * 8);
          lVar21 = *(longlong *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548);
          uVar10 = *(uint *)(lVar21 + 0xb28);
          if (uVar10 != 0) {
            iVar8 = *(int *)(lVar21 + 0x67c);
            uVar22 = *(undefined8 *)(lVar21 + 0xb20);
            *(int *)(lVar21 + 0x67c) = iVar8 + 1;
            if (((iVar8 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
               (*(int *)(lVar21 + 0xba8) != 0)) {
              uVar13 = 0x18021e000;
              uVar20 = 0;
              uStack0000000000000010 = uVar10;
              do {
                (*(code *)puVar5)(*(undefined8 *)(*(longlong *)(lVar21 + 0xba0) + uVar20 * 8),uVar13
                                 );
                (*extraout_x11_03)();
                uVar16 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar16;
                uVar13 = extraout_x1;
                uVar10 = uStack0000000000000010;
              } while (uVar16 < *(uint *)(lVar21 + 0xba8));
            }
            uVar13 = (*(code *)puVar5)(0x18021e000);
            (*extraout_x11_04)(uVar13,uVar10,uVar22);
            *(undefined4 *)(lVar21 + 0xb28) = 0;
          }
          iVar8 = *(int *)(lVar21 + 0x67c);
          *(int *)(lVar21 + 0x67c) = iVar8 + 1;
          if (((iVar8 == 0) && (*(longlong *)(lVar21 + 0xb10) != 0)) &&
             (uVar10 = 0, *(int *)(lVar21 + 0xba8) != 0)) {
            do {
              (*(code *)puVar5)();
              (*extraout_x11_05)();
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(lVar21 + 0xba8));
          }
          uVar22 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_06)(uVar22,uVar12,&stack0x00000040,uStack0000000000000020,&stack0x00000050)
          ;
          cVar4 = *(char *)(lVar21 + 0x674);
          *(undefined1 *)(lVar21 + 0x674) = 0;
          iVar8 = 8;
          if (cVar4 == '\0') {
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
    if (((param_6 & 6) != 0) && (*(longlong *)(param_3 + 0xfce0) != 0)) {
      uVar12 = *(undefined8 *)(param_3 + 0xfcb0);
      lVar18 = *(longlong *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548);
      uVar10 = *(uint *)(lVar18 + 0xb28);
      if (uVar10 != 0) {
        iVar8 = *(int *)(lVar18 + 0x67c);
        lVar23 = *(longlong *)(lVar18 + 0xb20);
        *(int *)(lVar18 + 0x67c) = iVar8 + 1;
        if (((iVar8 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
           (*(int *)(lVar18 + 0xba8) != 0)) {
          uVar22 = 0x18021e000;
          uVar20 = 0;
          uStack0000000000000010 = uVar10;
          lStack0000000000000038 = lVar23;
          do {
            (*(code *)puVar5)(*(undefined8 *)(*(longlong *)(lVar18 + 0xba0) + uVar20 * 8),uVar22);
            (*extraout_x11_07)();
            uVar16 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar16;
            uVar22 = extraout_x1_00;
            lVar23 = lStack0000000000000038;
            uVar10 = uStack0000000000000010;
          } while (uVar16 < *(uint *)(lVar18 + 0xba8));
        }
        uVar22 = (*(code *)puVar5)(0x18021e000);
        (*extraout_x11_08)(uVar22,uVar10,lVar23);
        *(undefined4 *)(lVar18 + 0xb28) = 0;
      }
      iVar8 = *(int *)(lVar18 + 0x67c);
      *(int *)(lVar18 + 0x67c) = iVar8 + 1;
      if (((iVar8 == 0) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
         (uVar10 = 0, *(int *)(lVar18 + 0xba8) != 0)) {
        do {
          (*(code *)puVar5)();
          (*extraout_x11_09)();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(lVar18 + 0xba8));
      }
      uVar22 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_10)(param_2,uVar22,uVar12,param_6 >> 1 & 3,uStack000000000000002c,
                         uStack0000000000000020,&stack0x00000050);
      cVar4 = *(char *)(lVar18 + 0x674);
      *(undefined1 *)(lVar18 + 0x674) = 0;
      iVar8 = 8;
      if (cVar4 == '\0') {
        iVar8 = 1;
      }
      iVar8 = iVar8 + *(int *)(lVar18 + 0x678);
      *(int *)(lVar18 + 0x678) = iVar8;
      if (((*(int *)(lVar18 + 0x680) <= iVar8) && (*(longlong *)(lVar18 + 0xb10) != 0)) &&
         (*(int *)(lVar18 + 0x684) == 0)) {
        FUN_1801ffee8(lVar18 + 8,0);
      }
    }
    lVar18 = *(longlong *)(*(longlong *)(param_3 + 0xf6e0) + 0x1548);
    iVar8 = *(int *)(lVar18 + 0x684) + -1;
    *(int *)(lVar18 + 0x684) = iVar8;
    if ((iVar8 == 0) && (*(int *)(lVar18 + 0x680) <= *(int *)(lVar18 + 0x678))) {
      FUN_1801ffee8(lVar18 + 8,0);
    }
  }
  else {
    FUN_18014f690(param_3,uStack0000000000000010,param_6,param_7,uStack000000000000002c,lVar18);
    *(undefined4 *)(param_3 + 0x10180) = 1;
    *(undefined1 *)(param_3 + 0x10184) = 0;
    FUN_180168810(param_2,param_3,uStack0000000000000020,lStack0000000000000040,param_6,param_7,
                  uVar6);
  }
  return;
}

