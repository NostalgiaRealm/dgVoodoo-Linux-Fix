/*
 * FUN_1004a930 at 1004a930
 * undefined FUN_1004a930(void)
 * Address ranges: 1004a930-1004bb07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a930(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  code *pcVar13;
  byte bVar14;
  char cVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *extraout_w8;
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
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  int local_70 [12];
  
  FUN_100481d8(param_1,0,0,0);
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
    local_70[0] = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    uVar17 = 0;
    if (param_2 != 0) {
      do {
        iVar19 = 0;
        if (param_4[uVar17 * 3] != 0) {
          iVar19 = param_4[uVar17 * 3] + -0x88;
        }
        piVar2 = local_70 + uVar17;
        uVar17 = uVar17 + 1;
        *piVar2 = iVar19;
      } while (uVar17 < param_2);
    }
    uVar17 = 0;
    iVar19 = 0;
    iVar3 = 0;
    if (*param_5 != 0) {
      iVar3 = *param_5 + -0x88;
    }
    iVar4 = local_70[0];
    do {
      iVar5 = *(int *)(param_1 + 0xf86c + uVar17 * 4);
      if ((iVar5 != 0) &&
         ((((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
             (local_70[0] == iVar5)) ||
            ((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)))) ||
           ((*(int *)(param_1 + 0xf83c) == iVar5 ||
            ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)uVar17 >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | 1;
      }
      iVar5 = *(int *)(param_1 + 0xf870 + iVar19);
      if ((iVar5 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
            (local_70[0] == iVar5)) ||
           (((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar5 ||
             ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 1) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 1 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf874 + iVar19);
      if ((iVar5 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
            (local_70[0] == iVar5)) ||
           (((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar5 ||
             ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 2) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 2 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf878 + iVar19);
      if ((iVar5 != 0) &&
         ((((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
             (local_70[0] == iVar5)) ||
            ((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)))) ||
           ((*(int *)(param_1 + 0xf83c) == iVar5 ||
            ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 3) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 3 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf87c + iVar19);
      if ((iVar5 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
            (local_70[0] == iVar5)) ||
           (((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar5 ||
             ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 4) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 4 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf880 + iVar19);
      if ((iVar5 != 0) &&
         ((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
           (local_70[0] == iVar5)) ||
          (((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)) ||
           (((*(int *)(param_1 + 0xf83c) == iVar5 ||
             ((local_70[1] == iVar5 || (local_70[2] == iVar5)))) ||
            (local_70[3] == iVar5 || iVar3 == iVar5)))))))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 5) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 5 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf884 + iVar19);
      if ((iVar5 != 0) &&
         (((((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
              (local_70[0] == iVar5)) ||
             ((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)))) ||
            (*(int *)(param_1 + 0xf83c) == iVar5)) ||
           ((local_70[1] == iVar5 || (local_70[2] == iVar5)))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 6) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 6 & 7));
      }
      iVar5 = *(int *)(param_1 + 0xf888 + iVar19);
      if ((iVar5 != 0) &&
         (((((*(int *)(param_1 + 0xf830) == iVar5 || (*(int *)(param_1 + 0xf840) == iVar5)) ||
            (local_70[0] == iVar5)) ||
           (((*(int *)(param_1 + 0xf834) == iVar5 || (*(int *)(param_1 + 0xf838) == iVar5)) ||
            ((*(int *)(param_1 + 0xf83c) == iVar5 ||
             ((local_70[1] == iVar5 || (local_70[2] == iVar5)))))))) ||
          (local_70[3] == iVar5 || iVar3 == iVar5)))) {
        *(undefined1 *)(param_1 + 0xf669) = 1;
        pbVar12 = (byte *)(((int)(uVar17 + 7) >> 3) + param_1 + 0xf660);
        *pbVar12 = *pbVar12 | (byte)(1 << (ulonglong)(uVar17 + 7 & 7));
      }
      uVar17 = uVar17 + 8;
      iVar19 = iVar19 + 0x20;
    } while (uVar17 < 0x10);
    iVar19 = *(int *)(param_1 + 0xf978);
    if ((iVar19 != 0) &&
       (((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
          (local_70[0] == iVar19)) ||
         (((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)) ||
          ((*(int *)(param_1 + 0xf83c) == iVar19 ||
           ((local_70[1] == iVar19 || (local_70[2] == iVar19)))))))) ||
        (local_70[3] == iVar19 || iVar3 == iVar19)))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *(byte *)(param_1 + 0xf698) = *(byte *)(param_1 + 0xf698) | 1;
    }
    iVar19 = *(int *)(param_1 + 0xf97c);
    if ((iVar19 != 0) &&
       ((((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
           (local_70[0] == iVar19)) ||
          ((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)))) ||
         ((*(int *)(param_1 + 0xf83c) == iVar19 ||
          ((local_70[1] == iVar19 || (local_70[2] == iVar19)))))) ||
        (local_70[3] == iVar19 || iVar3 == iVar19)))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *(byte *)(param_1 + 0xf698) = *(byte *)(param_1 + 0xf698) | 2;
    }
    iVar19 = *(int *)(param_1 + 0xf980);
    if ((iVar19 != 0) &&
       (((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
          (local_70[0] == iVar19)) ||
         (((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)) ||
          ((*(int *)(param_1 + 0xf83c) == iVar19 ||
           ((local_70[1] == iVar19 || (local_70[2] == iVar19)))))))) ||
        (local_70[3] == iVar19 || iVar3 == iVar19)))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *(byte *)(param_1 + 0xf698) = *(byte *)(param_1 + 0xf698) | 4;
    }
    iVar19 = *(int *)(param_1 + 0xf984);
    if ((iVar19 != 0) &&
       ((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
         (local_70[0] == iVar19)) ||
        (((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)) ||
         (((*(int *)(param_1 + 0xf83c) == iVar19 ||
           ((local_70[1] == iVar19 || (local_70[2] == iVar19)))) ||
          (local_70[3] == iVar19 || iVar3 == iVar19)))))))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *(byte *)(param_1 + 0xf698) = *(byte *)(param_1 + 0xf698) | 8;
    }
    iVar19 = *(int *)(param_1 + 0xf988);
    if ((iVar19 != 0) &&
       (((((*(int *)(param_1 + 0xf830) == iVar19 || (*(int *)(param_1 + 0xf840) == iVar19)) ||
          (local_70[0] == iVar19)) ||
         ((*(int *)(param_1 + 0xf834) == iVar19 || (*(int *)(param_1 + 0xf838) == iVar19)))) ||
        (((*(int *)(param_1 + 0xf83c) == iVar19 ||
          ((local_70[1] == iVar19 || (local_70[2] == iVar19)))) ||
         (local_70[3] == iVar19 || iVar3 == iVar19)))))) {
      *(undefined1 *)(param_1 + 0xf6a0) = 1;
      *(byte *)(param_1 + 0xf698) = *(byte *)(param_1 + 0xf698) | 0x10;
    }
    pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar17 = 0;
    if (param_2 != 0) {
      iVar19 = 0;
      do {
        iVar5 = iVar19 + param_1;
        piVar2 = (int *)(iVar19 + param_1 + 0xf830);
        iVar6 = local_70[uVar17];
        if (iVar6 == 0) {
          *piVar2 = 0;
          *(undefined4 *)(iVar5 + 0xf8ec) = 0;
          *(undefined4 *)(iVar5 + 0xf844) = 0;
          *(undefined4 *)(iVar5 + 0xf854) = 0;
          uVar16 = 0;
        }
        else {
          piVar1 = (int *)(iVar6 + 0x60);
          iVar10 = param_4[uVar17 * 3 + 1] + *(uint *)(iVar6 + 0x2c) * param_4[uVar17 * 3 + 2];
          *(byte *)(param_1 + 0xf66c) = *piVar2 == 0 | *(byte *)(param_1 + 0xf66c);
          *(int *)(iVar5 + 0xf830) = iVar6;
          uVar16 = *(undefined4 *)(*piVar1 + iVar10 * 0x1c);
          *(undefined4 *)(iVar5 + 0xf8ec) = uVar16;
          *(int *)(iVar5 + 0xf844) = param_4[uVar17 * 3 + 1];
          *(int *)(iVar5 + 0xf854) = param_4[uVar17 * 3 + 2];
          if (uVar17 == 0) {
            if ((*(int *)*piVar1 != 0) && (((int *)*piVar1)[2] == 0)) {
              uVar18 = *(uint *)(iVar6 + 0x2c);
              uVar7 = *(uint *)(iVar6 + 0x24);
              if (uVar7 != 0) {
                uVar21 = 0;
                do {
                  uVar20 = 0;
                  if (uVar18 != 0) {
                    do {
                      iVar6 = uVar20 + uVar21 * uVar18;
                      if (*(int *)(*piVar1 + iVar6 * 0x1c) != 0) {
                        uVar16 = (*pcVar13)();
                        (*extraout_w11)(uVar16,local_70 + 4);
                        if (((uint)local_70[4] < 0x19) &&
                           ((0x1000800U >> (ulonglong)(local_70[4] & 0x1f) & 1) != 0)) {
                          if (local_70[4] != 0) {
LAB_1004b5fc:
                            uVar16 = (*pcVar13)();
                            (*extraout_w11_00)(uVar16,*extraout_w8,local_70 + 4);
                          }
                        }
                        else {
                          if (local_70[4] == 0x1c) {
                            local_70[4] = 0x1d;
                            goto LAB_1004b5fc;
                          }
                          local_70[4] = 0;
                        }
                        piVar11 = (int *)(*piVar1 + iVar6 * 0x1c);
                        piVar2 = piVar11 + 2;
                        if (*piVar2 == 0) {
                          *piVar2 = *piVar11;
                          uVar16 = (*pcVar13)();
                          (*extraout_w11_01)(uVar16);
                        }
                      }
                      uVar20 = uVar20 + 1;
                    } while (uVar20 < uVar18);
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 < uVar7);
              }
            }
            uVar16 = *(undefined4 *)(*piVar1 + iVar10 * 0x1c + 8);
          }
        }
        uVar17 = uVar17 + 1;
        *(undefined4 *)(iVar5 + 0xf9a0) = uVar16;
        iVar19 = iVar19 + 4;
      } while (uVar17 < param_2);
    }
    if (*(int *)(param_1 + 0xf830) == 0) {
      bVar14 = false;
    }
    else {
      uVar16 = (*pcVar13)();
      cVar15 = (*extraout_w11_02)(uVar16);
      bVar14 = cVar15 != '\0';
    }
    if (*(int *)(param_1 + 0xf834) != 0) {
      uVar16 = (*pcVar13)();
      cVar15 = (*extraout_w11_03)(uVar16);
      if (cVar15 != '\0') {
        bVar14 = bVar14 | 2;
      }
    }
    if (*(int *)(param_1 + 0xf838) != 0) {
      uVar16 = (*pcVar13)();
      cVar15 = (*extraout_w11_04)(uVar16);
      if (cVar15 != '\0') {
        bVar14 = bVar14 | 4;
      }
    }
    if (*(int *)(param_1 + 0xf83c) != 0) {
      uVar16 = (*pcVar13)();
      cVar15 = (*extraout_w11_05)(uVar16);
      if (cVar15 != '\0') {
        bVar14 = bVar14 | 8;
      }
    }
    pbVar12 = (byte *)(param_1 + 0xf66c);
    bVar8 = *(byte *)(param_1 + 0x763c);
    *(byte *)(param_1 + 0x763c) = bVar14;
    bVar14 = bVar14 != bVar8 | *pbVar12;
    uVar17 = *(uint *)(param_1 + 0xe3c);
    *pbVar12 = bVar14;
    if (param_3 != uVar17) {
      if (uVar17 < 2) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = *(uint *)(param_1 + 0xe38);
      }
      if (param_3 < 2) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = *(uint *)(param_1 + 0xe38);
      }
      *(uint *)(param_1 + 0xe3c) = param_3;
      uVar7 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *pbVar12 = (uVar17 & uVar7) != (uVar18 & uVar7) | bVar14;
    }
    if (iVar3 == 0) {
      cVar15 = '\0';
    }
    else {
      uVar16 = (*pcVar13)();
      cVar15 = (*extraout_w11_06)(uVar16);
    }
    cVar9 = *(char *)(param_1 + 0x7582);
    *(char *)(param_1 + 0x7582) = cVar15;
    *(byte *)(param_1 + 0xf66b) = cVar15 != cVar9 | *(byte *)(param_1 + 0xf66b);
    piVar2 = (int *)(param_1 + 0xf840);
    if (iVar3 == 0) {
      *piVar2 = 0;
      *(undefined4 *)(param_1 + 0xf9c4) = 0;
    }
    else {
      iVar19 = param_5[2];
      iVar5 = *(int *)(iVar3 + 0x2c);
      iVar6 = param_5[1];
      if ((*piVar2 == 0) ||
         (bVar14 = 0,
         *(int *)(&DAT_10163c30 + *(int *)(*piVar2 + 0x1c) * 4) !=
         *(int *)(&DAT_10163c30 + *(int *)(iVar3 + 0x1c) * 4))) {
        bVar14 = 1;
      }
      *(byte *)(param_1 + 0xf66d) = bVar14 | *(byte *)(param_1 + 0xf66d);
      *piVar2 = iVar3;
      *(undefined4 *)(param_1 + 0xf9c4) =
           *(undefined4 *)(*(int *)(iVar3 + 0x60) + (iVar6 + iVar5 * iVar19) * 0x1c + 4);
      *(int *)(param_1 + 0xf864) = param_5[1];
      *(int *)(param_1 + 0xf868) = param_5[2];
    }
    if (iVar4 == 0) {
      iVar4 = iVar3;
    }
    FUN_10079090(param_1,iVar4);
    FUN_10079270(param_1,iVar4);
    (*pcVar13)();
    fVar22 = (float)(*extraout_w11_07)(iVar4);
    (*pcVar13)();
    fVar23 = (float)(*extraout_w11_08)(iVar4);
    if ((fVar22 != *(float *)(param_1 + 0x6900)) || (fVar23 != *(float *)(param_1 + 0x6904))) {
      *(float *)(param_1 + 0x6900) = 1.0 / fVar22;
      *(undefined4 *)(param_1 + 0x6908) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x690c) = 0x3f800000;
      *(float *)(param_1 + 0x6904) = 1.0 / fVar23;
      *(undefined1 *)(param_1 + 0xf6a3) = 1;
    }
  }
  *(undefined1 *)(param_1 + 0xf66a) = 1;
  return;
}

