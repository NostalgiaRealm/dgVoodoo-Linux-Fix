/*
 * FUN_1004d5d0 at 1004d5d0
 * undefined FUN_1004d5d0(void)
 * Address ranges: 1004d5d0-1004e93b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d5d0(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  int *piVar8;
  byte *pbVar9;
  code *pcVar10;
  byte bVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *extraout_w8;
  int iVar17;
  uint uVar18;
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
  code *extraout_w11_12;
  code *extraout_w11_13;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  uint local_98;
  int iStack_94;
  int local_90;
  int aiStack_8c [3];
  undefined4 local_80;
  uint local_7c;
  int local_78;
  uint uStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58 [6];
  
  iVar22 = param_1 + 0xf000;
  FUN_1004a3c0(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    *(undefined4 *)(param_1 + 0xf840) = 0;
    *(undefined4 *)(param_1 + 0xf9c4) = 0;
    *(undefined8 *)(param_1 + 0xf830) = 0;
    *(undefined8 *)(param_1 + 0xf838) = 0;
    *(undefined8 *)(param_1 + 0xf8f4) = 0;
    *(undefined8 *)(param_1 + 0xf8ec) = 0;
    *(undefined8 *)(param_1 + 0x7578) = 0;
    *(undefined1 *)(param_1 + 0x7645) = 1;
    *(undefined4 *)(param_1 + 0xe3c) = 1;
    *(undefined1 *)(param_1 + 0xf6a1) = 1;
  }
  else {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    uVar15 = 0;
    if (param_2 != 0) {
      do {
        iVar19 = 0;
        if (param_4[uVar15 * 3] != 0) {
          iVar19 = param_4[uVar15 * 3] + -0x88;
        }
        piVar2 = local_58 + uVar15;
        uVar15 = uVar15 + 1;
        *piVar2 = iVar19;
      } while (uVar15 < param_2);
    }
    iVar19 = 0;
    iVar3 = local_58[0];
    iVar16 = 0;
    if (*param_5 != 0) {
      iVar16 = *param_5 + -0x88;
    }
    iVar17 = param_1 + 0xf660;
    uVar15 = 0;
    do {
      iVar21 = *(int *)(param_1 + uVar15 * 4 + 0xf86c);
      if ((iVar21 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar21 || (*(int *)(param_1 + 0xf840) == iVar21)) ||
            (local_58[0] == iVar21)) ||
           ((*(int *)(param_1 + 0xf834) == iVar21 || (*(int *)(param_1 + 0xf838) == iVar21)))) ||
          (((*(int *)(param_1 + 0xf83c) == iVar21 ||
            ((local_58[1] == iVar21 || (local_58[2] == iVar21)))) ||
           (local_58[3] == iVar21 || iVar16 == iVar21)))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)uVar15 >> 3) + iVar17);
        *pbVar9 = *pbVar9 | 1;
      }
      iVar21 = iVar19 + param_1;
      iVar20 = *(int *)(iVar21 + 0xf870);
      if ((iVar20 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
            (local_58[0] == iVar20)) ||
           (((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar20 ||
             ((local_58[1] == iVar20 || (local_58[2] == iVar20)))))))) ||
          (local_58[3] == iVar20 || iVar16 == iVar20)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 1) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 1 & 7));
      }
      iVar20 = *(int *)(iVar21 + 0xf874);
      if ((iVar20 != 0) &&
         ((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
           (local_58[0] == iVar20)) ||
          (((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)) ||
           (((*(int *)(param_1 + 0xf83c) == iVar20 ||
             ((local_58[1] == iVar20 || (local_58[2] == iVar20)))) ||
            (local_58[3] == iVar20 || iVar16 == iVar20)))))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 2) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 2 & 7));
      }
      iVar20 = *(int *)(iVar21 + 0xf878);
      if ((iVar20 != 0) &&
         ((((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
             (local_58[0] == iVar20)) ||
            ((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)))) ||
           (*(int *)(param_1 + 0xf83c) == iVar20)) ||
          (((local_58[1] == iVar20 || (local_58[2] == iVar20)) ||
           (local_58[3] == iVar20 || iVar16 == iVar20)))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 3) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 3 & 7));
      }
      iVar20 = *(int *)(iVar21 + 0xf87c);
      if ((iVar20 != 0) &&
         ((((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
             (local_58[0] == iVar20)) ||
            ((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)))) ||
           ((*(int *)(param_1 + 0xf83c) == iVar20 ||
            ((local_58[1] == iVar20 || (local_58[2] == iVar20)))))) ||
          (local_58[3] == iVar20 || iVar16 == iVar20)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 4) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 4 & 7));
      }
      iVar20 = *(int *)(iVar21 + 0xf880);
      if ((iVar20 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
            (local_58[0] == iVar20)) ||
           (((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar20 ||
             ((local_58[1] == iVar20 || (local_58[2] == iVar20)))))))) ||
          (local_58[3] == iVar20 || iVar16 == iVar20)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 5) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 5 & 7));
      }
      iVar20 = *(int *)(iVar21 + 0xf884);
      if ((iVar20 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar20 || (*(int *)(param_1 + 0xf840) == iVar20)) ||
            (local_58[0] == iVar20)) ||
           ((*(int *)(param_1 + 0xf834) == iVar20 || (*(int *)(param_1 + 0xf838) == iVar20)))) ||
          (((*(int *)(param_1 + 0xf83c) == iVar20 ||
            ((local_58[1] == iVar20 || (local_58[2] == iVar20)))) ||
           (local_58[3] == iVar20 || iVar16 == iVar20)))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 6) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 6 & 7));
      }
      iVar21 = *(int *)(iVar21 + 0xf888);
      if ((iVar21 != 0) &&
         ((((*(int *)(param_1 + 0xf830) == iVar21 || (*(int *)(param_1 + 0xf840) == iVar21)) ||
           (local_58[0] == iVar21)) ||
          ((((*(int *)(param_1 + 0xf834) == iVar21 || (*(int *)(param_1 + 0xf838) == iVar21)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar21 ||
             ((local_58[1] == iVar21 || (local_58[2] == iVar21)))))) ||
           (local_58[3] == iVar21 || iVar16 == iVar21)))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar9 = (byte *)(((int)(uVar15 + 7) >> 3) + iVar17);
        *pbVar9 = *pbVar9 | (byte)(1 << (ulonglong)(uVar15 + 7 & 7));
      }
      uVar15 = uVar15 + 8;
      iVar19 = iVar19 + 0x20;
    } while (uVar15 < 0x10);
    pbVar9 = (byte *)(param_1 + 0xf698);
    iVar19 = *(int *)(param_1 + 0xf978);
    if ((iVar19 != 0) &&
       (((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
          (local_58[0] == iVar19)) ||
         ((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)))) ||
        (((*(int *)(param_1 + 0xf83c) == iVar19 ||
          ((local_58[1] == iVar19 || (local_58[2] == iVar19)))) ||
         (local_58[3] == iVar19 || iVar16 == iVar19)))))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *pbVar9 = *pbVar9 | 1;
    }
    iVar19 = *(int *)(param_1 + 0xf97c);
    if ((iVar19 != 0) &&
       ((((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
           (local_58[0] == iVar19)) ||
          ((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)))) ||
         ((*(int *)(param_1 + 0xf83c) == iVar19 ||
          ((local_58[1] == iVar19 || (local_58[2] == iVar19)))))) ||
        (local_58[3] == iVar19 || iVar16 == iVar19)))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *pbVar9 = *pbVar9 | 2;
    }
    iVar19 = *(int *)(param_1 + 0xf980);
    if ((iVar19 != 0) &&
       ((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
         (local_58[0] == iVar19)) ||
        ((((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)) ||
          ((*(int *)(param_1 + 0xf83c) == iVar19 ||
           ((local_58[1] == iVar19 || (local_58[2] == iVar19)))))) ||
         (local_58[3] == iVar19 || iVar16 == iVar19)))))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *pbVar9 = *pbVar9 | 4;
    }
    iVar19 = *(int *)(param_1 + 0xf984);
    if ((iVar19 != 0) &&
       (((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
          (local_58[0] == iVar19)) ||
         (((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)) ||
          ((*(int *)(param_1 + 0xf83c) == iVar19 ||
           ((local_58[1] == iVar19 || (local_58[2] == iVar19)))))))) ||
        (local_58[3] == iVar19 || iVar16 == iVar19)))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *pbVar9 = *pbVar9 | 8;
    }
    iVar19 = *(int *)(param_1 + 0xf988);
    if ((iVar19 != 0) &&
       ((((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
           (local_58[0] == iVar19)) ||
          ((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)))) ||
         (*(int *)(param_1 + 0xf83c) == iVar19)) ||
        (((local_58[1] == iVar19 || (local_58[2] == iVar19)) ||
         (local_58[3] == iVar19 || iVar16 == iVar19)))))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *pbVar9 = *pbVar9 | 0x10;
    }
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar15 = 0;
    iVar19 = param_1;
    iVar17 = param_1 + 0xc000;
    iVar21 = param_1 + 0x4000;
    if (param_2 != 0) {
      iVar20 = 0;
      local_68 = iVar22;
      iStack_64 = param_1 + 0xc000;
      local_60 = param_1 + 0x4000;
      iStack_5c = iVar16;
      do {
        iVar16 = local_58[uVar15];
        iVar22 = iVar20 + iVar19;
        piVar2 = (int *)(iVar22 + 0xf830);
        if (iVar16 == 0) {
          *piVar2 = 0;
          *(undefined4 *)(iVar22 + 0xf854) = 0;
          uVar14 = 0;
          *(undefined4 *)(iVar22 + 0xf8ec) = 0;
          *(undefined4 *)(iVar22 + 0xf844) = 0;
        }
        else {
          piVar1 = (int *)(iVar16 + 0x60);
          iVar17 = param_4[uVar15 * 3 + 1] + *(uint *)(iVar16 + 0x2c) * param_4[uVar15 * 3 + 2];
          *(byte *)(iVar19 + 0xf66c) = *piVar2 == 0 | *(byte *)(iVar19 + 0xf66c);
          *piVar2 = iVar16;
          uVar14 = *(undefined4 *)(*piVar1 + iVar17 * 0x1c);
          *(undefined4 *)(iVar22 + 0xf8ec) = uVar14;
          *(int *)(iVar22 + 0xf844) = param_4[uVar15 * 3 + 1];
          *(int *)(iVar19 + uVar15 * 4 + 0xf854) = param_4[uVar15 * 3 + 2];
          if (uVar15 == 0) {
            if ((*(int *)*piVar1 != 0) && (((int *)*piVar1)[2] == 0)) {
              uVar18 = *(uint *)(iVar16 + 0x2c);
              if (*(uint *)(iVar16 + 0x24) != 0) {
                uVar23 = 0;
                local_80 = *(undefined4 *)(iVar16 + 0x58);
                local_7c = *(uint *)(iVar16 + 0x24);
                local_78 = iVar19;
                uStack_74 = uVar15;
                local_70 = iVar20;
                iStack_6c = iVar17;
                do {
                  uVar15 = 0;
                  if (uVar18 != 0) {
                    do {
                      iVar22 = uVar15 + uVar23 * uVar18;
                      if (*(int *)(*piVar1 + iVar22 * 0x1c) != 0) {
                        uVar14 = (*pcVar10)();
                        (*extraout_w11)(uVar14,&local_98);
                        if ((local_98 < 0x19) &&
                           ((0x1000800U >> (ulonglong)(local_98 & 0x1f) & 1) != 0)) {
                          if (local_98 != 0) {
LAB_1004e14c:
                            uVar14 = (*pcVar10)();
                            (*extraout_w11_00)(uVar14,*extraout_w8,&local_98);
                          }
                        }
                        else {
                          if (local_98 == 0x1c) {
                            local_98 = 0x1d;
                            goto LAB_1004e14c;
                          }
                          local_98 = 0;
                        }
                        piVar8 = (int *)(*piVar1 + iVar22 * 0x1c);
                        piVar2 = piVar8 + 2;
                        if (*piVar2 == 0) {
                          *piVar2 = *piVar8;
                          uVar14 = (*pcVar10)();
                          (*extraout_w11_01)(uVar14);
                        }
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < uVar18);
                  }
                  uVar23 = uVar23 + 1;
                  iVar19 = local_78;
                  uVar15 = uStack_74;
                  iVar20 = local_70;
                  iVar17 = iStack_6c;
                } while (uVar23 < local_7c);
              }
            }
            uVar14 = *(undefined4 *)(*piVar1 + iVar17 * 0x1c + 8);
          }
        }
        uVar15 = uVar15 + 1;
        *(undefined4 *)(iVar20 + iVar19 + 0xf9a0) = uVar14;
        iVar20 = iVar20 + 4;
        iVar16 = iStack_5c;
        iVar17 = iStack_64;
        iVar21 = local_60;
        iVar22 = local_68;
      } while (uVar15 < param_2);
    }
    if (*(int *)(iVar19 + 0xf830) == 0) {
      bVar11 = false;
    }
    else {
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_02)(uVar14);
      bVar11 = cVar13 != '\0';
    }
    if (*(int *)(iVar19 + 0xf834) != 0) {
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_03)(uVar14);
      bVar11 = bVar11 | (cVar13 != '\0') << 1;
    }
    if (*(int *)(iVar19 + 0xf838) != 0) {
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_04)(uVar14);
      bVar11 = bVar11 | (cVar13 != '\0') << 2;
    }
    if (*(int *)(iVar19 + 0xf83c) != 0) {
      uVar14 = (*pcVar10)();
      cVar13 = (*extraout_w11_05)(uVar14);
      if (cVar13 != '\0') {
        bVar11 = bVar11 | 8;
      }
    }
    bVar6 = *(byte *)(param_1 + 0x763c);
    *(byte *)(param_1 + 0x763c) = bVar11;
    bVar12 = bVar11 != bVar6;
    pbVar9 = (byte *)(iVar19 + 0xf66c);
    bVar11 = *pbVar9;
    *pbVar9 = bVar12 | bVar11;
    uVar15 = *(uint *)(iVar19 + 0xe3c);
    if (param_3 != uVar15) {
      if (uVar15 < 2) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(iVar19 + 0xe38);
      }
      if (param_3 < 2) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = *(uint *)(iVar19 + 0xe38);
      }
      *(uint *)(iVar19 + 0xe3c) = param_3;
      uVar23 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *pbVar9 = bVar11 | ((uVar23 & uVar15) != (uVar23 & uVar18) || bVar12);
    }
    if (iVar16 == 0) {
      cVar13 = '\0';
    }
    else {
      (*pcVar10)();
      cVar13 = (*extraout_w11_06)(iVar16);
    }
    cVar7 = *(char *)(param_1 + 0x7582);
    *(char *)(param_1 + 0x7582) = cVar13;
    *(byte *)(iVar22 + 0x66b) = cVar13 != cVar7 | *(byte *)(iVar22 + 0x66b);
    piVar2 = (int *)(iVar19 + 0xf840);
    if (iVar16 == 0) {
      *piVar2 = 0;
      *(undefined4 *)(iVar17 + 0x39c4) = 0;
    }
    else {
      iVar20 = param_5[2];
      iVar4 = *(int *)(iVar16 + 0x2c);
      iVar5 = param_5[1];
      if ((*piVar2 == 0) ||
         (bVar11 = 0,
         *(int *)(&DAT_10187d30 + *(int *)(*piVar2 + 0x1c) * 4) !=
         *(int *)(&DAT_10187d30 + *(int *)(iVar16 + 0x1c) * 4))) {
        bVar11 = 1;
      }
      bVar6 = *(byte *)(iVar22 + 0x66d);
      *piVar2 = iVar16;
      *(byte *)(iVar22 + 0x66d) = bVar6 | bVar11;
      *(undefined4 *)(iVar17 + 0x39c4) =
           *(undefined4 *)(*(int *)(iVar16 + 0x60) + (iVar5 + iVar4 * iVar20) * 0x1c + 4);
      *(int *)(iVar17 + 0x3864) = param_5[1];
      *(int *)(iVar17 + 0x3868) = param_5[2];
    }
    if (iVar3 == 0) {
      iVar3 = iVar16;
    }
    fVar25 = (float)*(uint *)(iVar3 + 0x14);
    if ((*(float *)(iVar21 + 0x2910) != fVar25) ||
       (*(float *)(iVar19 + 0x6914) != (float)*(uint *)(iVar3 + 0x18))) {
      *(float *)(iVar21 + 0x2910) = fVar25;
      *(float *)(iVar19 + 0x6914) = (float)*(uint *)(iVar3 + 0x18);
      *(float *)(iVar19 + 0xeb0) = (float)*(uint *)(iVar3 + 0x14);
      *(float *)(iVar19 + 0xeb4) = (float)*(uint *)(iVar3 + 0x18);
      (*pcVar10)();
      uVar15 = (*extraout_w11_07)(iVar3,0);
      *(float *)(iVar19 + 0xee0) = (float)uVar15;
      (*pcVar10)();
      uVar15 = (*extraout_w11_08)(iVar3,0);
      *(float *)(iVar19 + 0xee4) = (float)uVar15;
      FUN_1007fe50(iVar19);
      *(undefined1 *)(iVar22 + 0x66e) = 1;
      *(undefined1 *)(iVar19 + 0xf671) = 1;
    }
    (*pcVar10)();
    iVar16 = (*extraout_w11_09)(iVar3,0);
    (*pcVar10)();
    uVar14 = (*extraout_w11_10)(iVar3,0);
    if ((iVar16 == *(int *)(iVar21 + 0x3578)) && (iVar16 == *(int *)(iVar21 + 0x357c))) {
      bVar11 = 0;
    }
    else {
      bVar11 = 1;
    }
    *(undefined4 *)(iVar19 + 0x757c) = uVar14;
    *(int *)(iVar21 + 0x3578) = iVar16;
    *(byte *)(param_1 + 0x7645) = *(byte *)(param_1 + 0x7645) | bVar11;
    *(byte *)(iVar22 + 0x6a1) = *(byte *)(iVar22 + 0x6a1) | bVar11;
    (*pcVar10)();
    (*extraout_w11_11)(iVar3,&local_98,&iStack_94,&local_90,aiStack_8c);
    if ((((local_98 == *(uint *)(iVar21 + 0x2990)) && (iStack_94 == *(int *)(iVar19 + 0x6994))) &&
        (local_90 == *(int *)(iVar19 + 0x6998))) && (aiStack_8c[0] == *(int *)(iVar19 + 0x699c))) {
      bVar11 = *(byte *)(iVar19 + 0xf671);
    }
    else {
      *(uint *)(iVar21 + 0x2990) = local_98;
      *(int *)(iVar19 + 0x6994) = iStack_94;
      *(int *)(iVar19 + 0x6998) = local_90;
      *(int *)(iVar19 + 0x699c) = aiStack_8c[0];
      *(undefined1 *)(iVar19 + 0xf671) = 1;
      *(uint *)(iVar21 + 0x24f0) = local_98;
      *(int *)(iVar21 + 0x24f4) = iStack_94;
      *(int *)(iVar21 + 0x24f8) = local_90;
      *(int *)(iVar21 + 0x24fc) = aiStack_8c[0];
      *(undefined1 *)(iVar19 + 0xf6a3) = 1;
      bVar11 = 1;
    }
    if ((*(uint *)(iVar3 + 0x1c) < 0xe) &&
       (((local_98 != 0xff || (iStack_94 != 0xff)) ||
        ((local_90 != 0xff || (aiStack_8c[0] != 0xff)))))) {
      cVar13 = '\x01';
    }
    else {
      cVar13 = '\0';
    }
    cVar7 = *(char *)(param_1 + 0x764f);
    *(char *)(param_1 + 0x764f) = cVar13;
    *(byte *)(iVar22 + 0x668) = cVar13 != cVar7 | *(byte *)(iVar22 + 0x668);
    uVar15 = *(uint *)(iVar21 + 0x297c);
    uVar18 = (uint)(*(char *)(param_1 + 0x764e) == '\0' && cVar13 != '\0');
    *(uint *)(iVar21 + 0x297c) = uVar18;
    *(byte *)(iVar19 + 0xf671) = uVar15 != uVar18 | bVar11;
    (*pcVar10)();
    fVar25 = (float)(*extraout_w11_12)(iVar3);
    (*pcVar10)();
    fVar24 = (float)(*extraout_w11_13)(iVar3);
    if ((fVar25 != *(float *)(iVar21 + 0x2900)) || (fVar24 != *(float *)(iVar19 + 0x6904))) {
      *(float *)(iVar21 + 0x2900) = 1.0 / fVar25;
      *(float *)(iVar19 + 0x6904) = 1.0 / fVar24;
      *(undefined4 *)(iVar21 + 0x2908) = 0x3f800000;
      *(undefined4 *)(iVar21 + 0x290c) = 0x3f800000;
      *(undefined1 *)(iVar19 + 0xf6a3) = 1;
    }
  }
  *(undefined1 *)(iVar22 + 0x66a) = 1;
  return;
}

