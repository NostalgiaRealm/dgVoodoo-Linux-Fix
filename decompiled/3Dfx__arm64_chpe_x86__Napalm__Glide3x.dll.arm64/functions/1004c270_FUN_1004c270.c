/*
 * FUN_1004c270 at 1004c270
 * undefined FUN_1004c270(void)
 * Address ranges: 1004c270-1004d0d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c270(int param_1,ushort *param_2,uint param_3,undefined1 param_4,char param_5,
                 undefined4 param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  uint extraout_w9;
  uint extraout_w9_00;
  undefined2 *extraout_w10;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar22;
  float fVar23;
  float extraout_s18;
  float fVar24;
  float extraout_s19;
  float extraout_s19_00;
  float local_70;
  uint local_64;
  
  uVar9 = param_2[1];
  param_3 = param_3 & 0xffff;
  puVar1 = param_2 + 2;
  if ((uVar9 & 0xdf0) == 0) {
LAB_1004c2e8:
    if ((uVar9 & 0xdf0) == 0) {
      uVar9 = *puVar1;
    }
LAB_1004c314:
    uVar10 = FUN_100478a8(uVar9);
    if ((extraout_s0 != 0.0) && ((uVar10 & 0xff0) != 0x300)) {
      uVar10 = 0;
    }
    if (uVar10 == 0) goto LAB_1004c344;
  }
  else {
    if ((*puVar1 & 0xff0) == 0) goto LAB_1004c314;
    if ((*puVar1 & 0xff0) == 0x200) goto LAB_1004c2e8;
LAB_1004c344:
    uVar9 = FUN_1004b208(param_1,*param_2,param_2[3],0,0,param_4,1);
    uVar10 = (uint)uVar9;
    uVar15 = FUN_1004bb28(param_1,param_2[1],*puVar1,0,uVar9,0,param_4,param_5,param_6);
    if ((uVar15 & 1) == 0) {
      uVar10 = uVar9 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0xa4) = 0;
  }
  uVar11 = (uint)*param_2;
  puVar1 = param_2 + 3;
  fVar21 = (float)FUN_100478a8(uVar11);
  if ((fVar21 != 0.0) && ((uVar10 & 0xff0) != 0x300)) {
    uVar12 = FUN_1004b208(param_1,uVar10,*extraout_w10,0,0,param_4,1);
    uVar11 = uVar12 & 0xffff;
    uVar15 = FUN_1004bb28(param_1,*param_2,0,0,uVar11,0,param_4,param_5,param_6);
    if ((uVar15 & 1) == 0) {
      uVar11 = uVar12 & 0xffff | 0x2000;
    }
    *(undefined1 *)(param_1 + 0xa4) = 0;
  }
  puVar2 = param_2 + 4;
  fVar24 = 255.0;
  uVar12 = (uint)(byte)*puVar2;
  bVar6 = false;
  fVar21 = fVar24;
  if ((uVar10 & 0x2000) == 0) {
    fVar21 = 1.0;
  }
  uVar9 = *puVar1;
  uVar13 = (uint)uVar9;
  fVar22 = fVar24;
  if ((uVar11 & 0x2000) == 0) {
    fVar22 = 1.0;
  }
  fVar23 = (float)(1 << (ulonglong)((byte)*puVar2 & 0x1f));
  fVar21 = fVar21 * fVar22;
  uVar14 = param_3;
  if (((uVar9 & 0xdf0) == 0) &&
     (uVar13 = FUN_100478a8(uVar9), fVar24 = extraout_s19, uVar12 = extraout_w9,
     extraout_s0_00 == 0.0)) {
    fVar21 = extraout_s18 / fVar21;
    if (fVar21 != 1.0) {
      uVar14 = uVar10;
      if ((uVar11 & 0xf0) == 0x80 || (uVar11 & 0xf0) == 0xf0) {
        uVar14 = uVar11;
      }
      if ((uVar14 & 0xf0) != 0x80 && (uVar14 & 0xf0) != 0xf0) {
        uVar14 = FUN_1004b208(param_1,0,0,0,0,param_4,0);
        bVar6 = true;
        uVar14 = uVar14 & 0xffff;
      }
    }
    FUN_1004aa28(param_1,uVar14,param_4);
    uVar8 = FUN_1004b348(param_1,uVar14,param_5);
    FUN_1004aba8(param_1,0,uVar11,uVar8,0,0);
    uVar8 = FUN_1004b348(param_1,uVar14,param_5);
    FUN_1004aba8(param_1,1,uVar10,uVar8,0,0);
    piVar16 = (int *)(param_1 + 0x154);
    piVar17 = (int *)(param_1 + 0x174);
    piVar3 = (int *)(param_1 + 0x134);
    uVar12 = 0x38;
    if (fVar21 == 1.0) {
      uVar12 = 0x2038;
    }
    FUN_10080c50(param_6,(*piVar17 + *piVar16 + *piVar3) * 0x1000000 + 0x1000000U & 0x7f000000 |
                         uVar12,piVar3,piVar16,piVar17,0);
    if (fVar21 == 1.0) goto LAB_1004d08c;
    FUN_1004aa28(param_1,param_3,param_4);
    FUN_1004aba8(param_1,0,uVar14,param_5,0,0);
    bVar7 = param_5 == -1;
    iVar18 = 5;
    if (bVar7) {
      iVar18 = 2;
    }
    uVar19 = 0x4000;
    if (bVar7) {
      uVar19 = 0x4001;
    }
    *piVar17 = iVar18;
    uVar5 = 0x4006;
    if (bVar7) {
      uVar5 = uVar19;
    }
    *(undefined4 *)(param_1 + 0x178) = uVar5;
    *(float *)(param_1 + 0x188) = fVar21;
    *(float *)(param_1 + 0x184) = fVar21;
    *(float *)(param_1 + 0x180) = fVar21;
    *(float *)(param_1 + 0x17c) = fVar21;
    iVar18 = iVar18 + *piVar16;
    iVar20 = *piVar3;
LAB_1004d068:
    uVar12 = (iVar18 + iVar20) * 0x1000000 + 0x1000000U & 0x7f000000;
    uVar13 = 0x2038;
    piVar17 = (int *)0x0;
LAB_1004d07c:
    piVar16 = (int *)(param_1 + 0x174);
    uVar12 = uVar12 | uVar13;
  }
  else {
    if ((uVar13 & 0xf0) == 0) {
      local_70 = 0.0;
    }
    else {
      uVar13 = FUN_100478a8(uVar13);
      fVar24 = extraout_s19_00;
      uVar12 = extraout_w9_00;
      local_70 = extraout_s0_01;
    }
    if ((uVar13 & 0x2000) == 0) {
      fVar24 = 1.0;
    }
    if (fVar24 == fVar21) {
      if ((fVar24 == 1.0 && uVar12 == 0) && (local_70 == 0.0)) {
        local_64 = 0x2000;
      }
      else {
        uVar14 = uVar10;
        if ((uVar11 & 0xf0) == 0x80 || (uVar11 & 0xf0) == 0xf0) {
          uVar14 = uVar11;
        }
        bVar6 = (uVar14 & 0xf0) != 0x80 && (uVar14 & 0xf0) != 0xf0;
        if (bVar6) {
          uVar14 = FUN_1004b208(param_1,0,0,0,0,param_4,0);
          uVar14 = uVar14 & 0xffff;
        }
        local_64 = 0;
      }
      FUN_1004aa28(param_1,uVar14,param_4);
      uVar8 = FUN_1004b348(param_1,uVar14,param_5);
      FUN_1004aba8(param_1,0,uVar11,uVar8,0,0);
      uVar8 = FUN_1004b348(param_1,uVar14,param_5);
      FUN_1004aba8(param_1,1,uVar10,uVar8,0,0);
      uVar8 = FUN_1004b348(param_1,uVar14,param_5);
      FUN_1004aba8(param_1,2,param_2[3],uVar8,0,0);
      piVar16 = (int *)(param_1 + 0x194);
      piVar17 = (int *)(param_1 + 0x174);
      piVar3 = (int *)(param_1 + 0x154);
      piVar4 = (int *)(param_1 + 0x134);
      FUN_10080c50(param_6,(*piVar16 + *piVar17 + *piVar3 + *piVar4) * 0x1000000 + 0x1000000U &
                           0x7f000000 | local_64 | 0x32,piVar4,piVar3,piVar17,piVar16);
      FUN_1004aa28(param_1,param_3,param_4);
      FUN_1004aba8(param_1,0,uVar14,param_5,0,0);
      bVar7 = param_5 == -1;
      fVar21 = fVar23 / fVar24;
      iVar18 = 5;
      if (bVar7) {
        iVar18 = 2;
      }
      uVar19 = 0x4000;
      if (bVar7) {
        uVar19 = 0x4001;
      }
      *piVar17 = iVar18;
      uVar5 = 0x4006;
      if (bVar7) {
        uVar5 = uVar19;
      }
      *(undefined4 *)(param_1 + 0x178) = uVar5;
      *(float *)(param_1 + 0x188) = fVar21;
      *(float *)(param_1 + 0x184) = fVar21;
      *(float *)(param_1 + 0x180) = fVar21;
      *(float *)(param_1 + 0x17c) = fVar21;
      *piVar16 = iVar18;
      fVar21 = (local_70 * fVar23) / fVar24;
      *(undefined4 *)(param_1 + 0x198) = uVar5;
      iVar20 = -(uint)(local_70 == 0.0);
      *(float *)(param_1 + 0x1a8) = fVar21;
      *(float *)(param_1 + 0x1a4) = fVar21;
      *(float *)(param_1 + 0x1a0) = fVar21;
      *(float *)(param_1 + 0x19c) = fVar21;
      if (((fVar24 != 1.0) || ((byte)*puVar2 != 0)) && (iVar20 = 0x32, local_70 == 0.0)) {
        iVar20 = 0x38;
      }
      if (iVar20 != 0) {
        if (iVar20 != 0x32) {
          if (iVar20 != 0x38) goto LAB_1004d08c;
          iVar18 = iVar18 + *piVar3;
          iVar20 = *piVar4;
          goto LAB_1004d068;
        }
        iVar18 = 10;
        if (param_5 == -1) {
          iVar18 = 4;
        }
        uVar12 = (iVar18 + *piVar3 + *piVar4) * 0x1000000 + 0x1000000U & 0x7f000000;
        uVar13 = 0x2032;
        piVar17 = piVar16;
        goto LAB_1004d07c;
      }
      piVar17 = (int *)0x0;
      uVar12 = (iVar18 + *piVar3 + *piVar4) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
    }
    else {
      uVar14 = uVar10;
      if ((uVar11 & 0xf0) == 0x80 || (uVar11 & 0xf0) == 0xf0) {
        uVar14 = uVar11;
      }
      bVar6 = (uVar14 & 0xf0) != 0x80 && (uVar14 & 0xf0) != 0xf0;
      if (bVar6) {
        uVar14 = FUN_1004b208(param_1,0,0,0,0,param_4,0);
        uVar14 = uVar14 & 0xffff;
      }
      FUN_1004aa28(param_1,uVar14,param_4);
      uVar8 = FUN_1004b348(param_1,uVar14,param_5);
      FUN_1004aba8(param_1,0,uVar11,uVar8,0,0);
      uVar8 = FUN_1004b348(param_1,uVar14,param_5);
      FUN_1004aba8(param_1,1,uVar10,uVar8,0,0);
      piVar16 = (int *)(param_1 + 0x154);
      piVar17 = (int *)(param_1 + 0x174);
      piVar3 = (int *)(param_1 + 0x134);
      FUN_10080c50(param_6,(*piVar17 + *piVar16 + *piVar3) * 0x1000000 + 0x1000000U & 0x7f000000 |
                           0x38,piVar3,piVar16,piVar17,0);
      if ((local_70 == 0.0) && ((byte)*puVar2 == 0)) {
        bVar7 = true;
        uVar12 = 0x2032;
      }
      else {
        bVar7 = false;
        uVar12 = 0x32;
      }
      uVar13 = uVar14;
      if (bVar7) {
        uVar13 = param_3;
      }
      if (fVar21 == 1.0) {
LAB_1004cc30:
        if (fVar24 != 1.0) {
          FUN_1004aa28(param_1,uVar13,param_4);
          uVar8 = FUN_1004b348(param_1,extraout_x1 & 0xffffffff,param_5);
          FUN_1004aba8(param_1,0,*puVar1,uVar8,0,0);
          bVar7 = param_5 == -1;
          iVar18 = 5;
          if (bVar7) {
            iVar18 = 2;
          }
          fVar22 = 1.0 / fVar24;
          *piVar17 = iVar18;
          uVar19 = 0x4000;
          if (bVar7) {
            uVar19 = 0x4001;
          }
          uVar5 = 0x4006;
          if (bVar7) {
            uVar5 = uVar19;
          }
          *(undefined4 *)(param_1 + 0x178) = uVar5;
          *(float *)(param_1 + 0x188) = fVar22;
          *(float *)(param_1 + 0x184) = fVar22;
          *(float *)(param_1 + 0x180) = fVar22;
          *(float *)(param_1 + 0x17c) = fVar22;
          uVar8 = FUN_1004b348(param_1,uVar13,param_5);
          FUN_1004aba8(param_1,2,uVar14,uVar8,0,0);
          FUN_10080c50(param_6,(*(int *)(param_1 + 0x194) + *piVar17 + *piVar16 + *piVar3) *
                               0x1000000 + 0x1000000U & 0x7f000000 | uVar12,piVar3,piVar16,piVar17,
                       (int *)(param_1 + 0x194));
        }
      }
      else if (fVar24 != 1.0) {
        FUN_1004aa28(param_1,uVar14,param_4);
        uVar8 = FUN_1004b348(param_1,uVar13,param_5);
        FUN_1004aba8(param_1,0,uVar14,uVar8,0,0);
        bVar7 = param_5 == -1;
        iVar18 = 5;
        if (bVar7) {
          iVar18 = 2;
        }
        fVar22 = 1.0 / fVar21;
        uVar19 = 0x4000;
        if (bVar7) {
          uVar19 = 0x4001;
        }
        *piVar17 = iVar18;
        uVar5 = 0x4006;
        if (bVar7) {
          uVar5 = uVar19;
        }
        *(undefined4 *)(param_1 + 0x178) = uVar5;
        *(float *)(param_1 + 0x188) = fVar22;
        *(float *)(param_1 + 0x184) = fVar22;
        *(float *)(param_1 + 0x180) = fVar22;
        *(float *)(param_1 + 0x17c) = fVar22;
        FUN_10080c50(param_6,(iVar18 + *piVar16 + *piVar3) * 0x1000000 + 0x1000000U & 0x7f000000 |
                             0x38,piVar3,piVar16,piVar17,0);
        goto LAB_1004cc30;
      }
      if ((fVar21 != 1.0) && (fVar24 == 1.0)) {
        FUN_1004aa28(param_1,uVar13,param_4);
        uVar8 = FUN_1004b348(param_1,extraout_x1_00 & 0xffffffff,param_5);
        FUN_1004aba8(param_1,0,uVar14,uVar8,0,0);
        bVar7 = param_5 == -1;
        iVar18 = 5;
        if (bVar7) {
          iVar18 = 2;
        }
        fVar21 = 1.0 / fVar21;
        *piVar17 = iVar18;
        uVar19 = 0x4000;
        if (bVar7) {
          uVar19 = 0x4001;
        }
        uVar5 = 0x4006;
        if (bVar7) {
          uVar5 = uVar19;
        }
        *(undefined4 *)(param_1 + 0x178) = uVar5;
        *(float *)(param_1 + 0x188) = fVar21;
        *(float *)(param_1 + 0x184) = fVar21;
        *(float *)(param_1 + 0x180) = fVar21;
        *(float *)(param_1 + 0x17c) = fVar21;
        uVar8 = FUN_1004b348(param_1,uVar13,param_5);
        FUN_1004aba8(param_1,2,*puVar1,uVar8,0,0);
        FUN_10080c50(param_6,(*(int *)(param_1 + 0x194) + *piVar17 + *piVar16 + *piVar3) * 0x1000000
                             + 0x1000000U & 0x7f000000 | uVar12,piVar3,piVar16,piVar17,
                     (int *)(param_1 + 0x194));
      }
      FUN_1004aa28(param_1,param_3,param_4);
      FUN_1004aba8(param_1,0,uVar14,param_5,0,0);
      uVar9 = *puVar2;
      if (local_70 == 0.0) {
        if ((byte)uVar9 == 0) goto LAB_1004d08c;
        bVar7 = param_5 == -1;
        iVar18 = 5;
        if (bVar7) {
          iVar18 = 2;
        }
        uVar19 = 0x4000;
        if (bVar7) {
          uVar19 = 0x4001;
        }
        uVar5 = 0x4006;
        if (bVar7) {
          uVar5 = uVar19;
        }
        *(undefined4 *)(param_1 + 0x178) = uVar5;
        *(int *)(param_1 + 0x174) = iVar18;
        *(float *)(param_1 + 0x188) = fVar23;
        *(float *)(param_1 + 0x184) = fVar23;
        *(float *)(param_1 + 0x180) = fVar23;
        *(float *)(param_1 + 0x17c) = fVar23;
        iVar18 = iVar18 + *(int *)(param_1 + 0x154);
        iVar20 = *(int *)(param_1 + 0x134);
        goto LAB_1004d068;
      }
      bVar7 = param_5 == -1;
      iVar18 = 5;
      if (bVar7) {
        iVar18 = 2;
      }
      uVar19 = 0x4000;
      if (bVar7) {
        uVar19 = 0x4001;
      }
      uVar5 = 0x4006;
      if (bVar7) {
        uVar5 = uVar19;
      }
      piVar16 = (int *)(param_1 + 0x174);
      *piVar16 = iVar18;
      *(undefined4 *)(param_1 + 0x178) = uVar5;
      if ((byte)uVar9 != 0) {
        piVar17 = (int *)(param_1 + 0x194);
        *piVar17 = iVar18;
        *(float *)(param_1 + 0x17c) = fVar23;
        *(undefined4 *)(param_1 + 0x198) = uVar5;
        *(float *)(param_1 + 0x180) = fVar23;
        *(float *)(param_1 + 0x188) = fVar23;
        *(float *)(param_1 + 0x184) = fVar23;
        fVar24 = (local_70 * fVar23) / fVar24;
        *(float *)(param_1 + 0x1a8) = fVar24;
        *(float *)(param_1 + 0x1a4) = fVar24;
        *(float *)(param_1 + 0x1a0) = fVar24;
        *(float *)(param_1 + 0x19c) = fVar24;
        iVar18 = 10;
        if (param_5 == -1) {
          iVar18 = 4;
        }
        uVar12 = (iVar18 + *(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x134)) * 0x1000000 +
                 0x1000000U & 0x7f000000;
        uVar13 = 0x2032;
        goto LAB_1004d07c;
      }
      local_70 = local_70 / fVar24;
      piVar17 = (int *)0x0;
      *(float *)(param_1 + 0x17c) = local_70;
      *(float *)(param_1 + 0x180) = local_70;
      *(float *)(param_1 + 0x188) = local_70;
      *(float *)(param_1 + 0x184) = local_70;
      uVar12 = (iVar18 + *(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x134)) * 0x1000000 +
               0x1000000U & 0x7f000000 | 0x2000;
    }
  }
  FUN_10080c50(param_6,uVar12,param_1 + 0x134,param_1 + 0x154,piVar16,piVar17);
LAB_1004d08c:
  FUN_1004b308(param_1,uVar11);
  FUN_1004b308(param_1,uVar10);
  if (bVar6) {
    FUN_1004b308(param_1,uVar14);
  }
  return;
}

