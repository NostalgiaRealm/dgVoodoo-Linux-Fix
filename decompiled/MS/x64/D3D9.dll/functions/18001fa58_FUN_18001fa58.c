/*
 * FUN_18001fa58 at 18001fa58
 * undefined __fastcall FUN_18001fa58(longlong param_1, longlong param_2, uint * param_3, ulonglong param_4, uint param_5, uint * param_6, uint param_7)
 * Address ranges: 18001fa58-180020bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001fa58(longlong param_1,longlong param_2,uint *param_3,ulonglong param_4,uint param_5,
                  uint *param_6,uint param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  iVar17 = *(int *)(param_1 + 0x6a8);
  if (*(int *)(param_1 + 0x538) == 0) {
    if (iVar17 == 1) {
      uVar16 = 0;
      fVar18 = **(float **)(param_1 + 0xe08);
      lVar11 = *(longlong *)(param_1 + 0xe10);
      if (param_5 >> 1 != 0) {
        do {
          uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
          uVar8 = *param_3;
          param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
          lVar12 = *(longlong *)(param_1 + 0xd80);
          pfVar1 = (float *)(param_2 + (ulonglong)(uVar16 * 4 + 2) * 0x10);
          pfVar2 = (float *)(param_2 + (ulonglong)(uVar16 * 4) * 0x10);
          fVar29 = ABS(*(float *)(lVar11 + 0x2c) * pfVar2[3] + *(float *)(lVar11 + 0x24) * pfVar2[1]
                       + *(float *)(lVar11 + 0x28) * pfVar2[2] + *(float *)(lVar11 + 0x20) * *pfVar2
                      ) * fVar18;
          iVar17 = (int)fVar29;
          uVar14 = (ulonglong)(uint)(int)((fVar29 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar29 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar12 + (longlong)-iVar17 * 4);
          }
          else {
            fVar29 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar12 + (longlong)iVar17 * 4);
          }
          fVar24 = ABS(*(float *)(lVar11 + 0x2c) * pfVar1[3] + *(float *)(lVar11 + 0x24) * pfVar1[1]
                       + *(float *)(lVar11 + 0x28) * pfVar1[2] + *(float *)(lVar11 + 0x20) * *pfVar1
                      ) * fVar18;
          iVar17 = (int)fVar24;
          uVar14 = (ulonglong)(uint)(int)((fVar24 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar24 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar12 + (longlong)-iVar17 * 4);
          }
          else {
            fVar24 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar12 + (longlong)iVar17 * 4);
          }
          if (fVar29 <= 0.0) {
            fVar29 = 0.0;
          }
          if (fVar24 <= 0.0) {
            fVar24 = 0.0;
          }
          uVar16 = uVar16 + 1;
          if (1.0 <= fVar29) {
            fVar29 = 1.0;
          }
          if (1.0 <= fVar24) {
            fVar24 = 1.0;
          }
          *param_6 = (int)(fVar29 * 255.0) << 0x18 | uVar8 & 0xffffff;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               (int)(fVar24 * 255.0) << 0x18 | uVar7 & 0xffffff;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar16 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar18 = (pfVar1[3] * *(float *)(lVar11 + 0x2c) + pfVar1[1] * *(float *)(lVar11 + 0x24) +
               pfVar1[2] * *(float *)(lVar11 + 0x28) + *pfVar1 * *(float *)(lVar11 + 0x20)) * fVar18
      ;
    }
    else {
      if (iVar17 != 2) {
        if (iVar17 == 3) {
          lVar11 = *(longlong *)(param_1 + 0xe10);
          uVar16 = 0;
          fVar29 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          fVar24 = 1.0;
          fVar18 = **(float **)(param_1 + 0xe00);
          if (param_5 >> 1 != 0) {
            do {
              fVar23 = *(float *)(lVar11 + 0x20);
              fVar22 = *(float *)(lVar11 + 0x24);
              fVar19 = *(float *)(lVar11 + 0x28);
              fVar20 = *(float *)(lVar11 + 0x2c);
              uVar7 = uVar16 * 4;
              uVar8 = *param_3;
              uVar9 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
              param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
              uVar16 = uVar16 + 1;
              pfVar1 = (float *)(param_2 + (ulonglong)uVar7 * 0x10);
              pfVar2 = (float *)(param_2 + (ulonglong)(uVar7 + 2) * 0x10);
              fVar21 = *pfVar2;
              fVar25 = pfVar2[1];
              fVar26 = pfVar2[2];
              fVar13 = pfVar2[3];
              fVar27 = (fVar18 - ABS(fVar20 * pfVar1[3] + fVar22 * pfVar1[1] +
                                     fVar19 * pfVar1[2] + fVar23 * *pfVar1)) / fVar29;
              if (fVar27 <= 0.0) {
                fVar27 = 0.0;
              }
              if (1.0 <= fVar27) {
                fVar27 = fVar24;
              }
              *param_6 = (int)(fVar27 * 255.0) << 0x18 | uVar8 & 0xffffff;
              fVar23 = (fVar18 - ABS(fVar20 * fVar13 + fVar22 * fVar25 +
                                     fVar19 * fVar26 + fVar23 * fVar21)) / fVar29;
              if (fVar23 <= 0.0) {
                fVar23 = 0.0;
              }
              if (1.0 <= fVar23) {
                fVar23 = fVar24;
              }
              *(uint *)((longlong)param_6 + (ulonglong)param_7) =
                   (int)(fVar23 * 255.0) << 0x18 | uVar9 & 0xffffff;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar16 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          fVar29 = (fVar18 - (pfVar1[3] * *(float *)(lVar11 + 0x2c) +
                              pfVar1[1] * *(float *)(lVar11 + 0x24) +
                             pfVar1[2] * *(float *)(lVar11 + 0x28) +
                             *pfVar1 * *(float *)(lVar11 + 0x20))) / fVar29;
          if (fVar29 <= 0.0) {
            fVar29 = 0.0;
          }
          if (1.0 <= fVar29) {
            fVar29 = fVar24;
          }
          *param_6 = (int)(fVar29 * 255.0) << 0x18 | *param_3 & 0xffffff;
          return;
        }
        uVar16 = param_5 >> 1;
        if (uVar16 != 0) {
          do {
            uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
            *param_6 = *param_3 | 0xff000000;
            *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar7 | 0xff000000;
            param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
            param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        goto LAB_180020520;
      }
      uVar16 = 0;
      fVar18 = **(float **)(param_1 + 0xe08);
      lVar11 = *(longlong *)(param_1 + 0xe10);
      if (param_5 >> 1 != 0) {
        do {
          uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
          uVar8 = *param_3;
          param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
          lVar12 = *(longlong *)(param_1 + 0xd80);
          pfVar1 = (float *)(param_2 + (ulonglong)(uVar16 * 4 + 2) * 0x10);
          pfVar2 = (float *)(param_2 + (ulonglong)(uVar16 * 4) * 0x10);
          fVar29 = ABS(*(float *)(lVar11 + 0x2c) * pfVar2[3] + *(float *)(lVar11 + 0x24) * pfVar2[1]
                       + *(float *)(lVar11 + 0x28) * pfVar2[2] + *(float *)(lVar11 + 0x20) * *pfVar2
                      ) * fVar18;
          fVar24 = ABS(*(float *)(lVar11 + 0x2c) * pfVar1[3] + *(float *)(lVar11 + 0x24) * pfVar1[1]
                       + *(float *)(lVar11 + 0x28) * pfVar1[2] + *(float *)(lVar11 + 0x20) * *pfVar1
                      ) * fVar18;
          fVar29 = fVar29 * fVar29;
          iVar17 = (int)fVar29;
          uVar14 = (ulonglong)(uint)(int)((fVar29 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar29 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar12 + (longlong)-iVar17 * 4);
          }
          else {
            fVar29 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar12 + (longlong)iVar17 * 4);
          }
          fVar24 = fVar24 * fVar24;
          iVar17 = (int)fVar24;
          uVar14 = (ulonglong)(uint)(int)((fVar24 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar24 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar12 + (longlong)-iVar17 * 4);
          }
          else {
            fVar24 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar12 + (longlong)iVar17 * 4);
          }
          if (fVar29 <= 0.0) {
            fVar29 = 0.0;
          }
          if (fVar24 <= 0.0) {
            fVar24 = 0.0;
          }
          uVar16 = uVar16 + 1;
          if (1.0 <= fVar29) {
            fVar29 = 1.0;
          }
          if (1.0 <= fVar24) {
            fVar24 = 1.0;
          }
          *param_6 = (int)(fVar29 * 255.0) << 0x18 | uVar8 & 0xffffff;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               (int)(fVar24 * 255.0) << 0x18 | uVar7 & 0xffffff;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar16 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar18 = (pfVar1[3] * *(float *)(lVar11 + 0x2c) + pfVar1[1] * *(float *)(lVar11 + 0x24) +
               pfVar1[2] * *(float *)(lVar11 + 0x28) + *pfVar1 * *(float *)(lVar11 + 0x20)) * fVar18
      ;
      fVar18 = fVar18 * fVar18;
    }
    iVar17 = (int)fVar18;
    uVar14 = (ulonglong)(uint)(int)((fVar18 - (float)iVar17) * 1024.0);
    if (iVar17 < 0) {
      fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
               *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar17 * 4);
    }
    else {
      fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
               *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar17 * 4);
    }
    if (fVar18 <= 0.0) {
      fVar18 = 0.0;
    }
    if (1.0 <= fVar18) {
      fVar18 = 1.0;
    }
    *param_6 = (int)(fVar18 * 255.0) << 0x18 | *param_3 & 0xffffff;
  }
  else {
    if (iVar17 == 1) {
      uVar16 = 0;
      fVar24 = 1.0;
      fVar18 = **(float **)(param_1 + 0xe08);
      fVar29 = 0.0;
      if (param_5 >> 1 != 0) {
        do {
          uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
          pfVar10 = *(float **)(param_1 + 0xe10);
          uVar8 = *param_3;
          param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
          uVar15 = (ulonglong)(uVar16 * 4);
          uVar14 = (ulonglong)(uVar16 * 4 + 2);
          pfVar1 = (float *)(param_2 + uVar15 * 0x10);
          lVar11 = *(longlong *)(param_1 + 0xd80);
          pfVar2 = (float *)(param_2 + uVar15 * 0x10);
          pfVar3 = (float *)(param_2 + uVar14 * 0x10);
          pfVar4 = (float *)(param_2 + uVar15 * 0x10);
          pfVar5 = (float *)(param_2 + uVar14 * 0x10);
          pfVar6 = (float *)(param_2 + uVar14 * 0x10);
          fVar23 = pfVar10[3] * pfVar2[3] + pfVar10[1] * pfVar2[1] +
                   pfVar10[2] * pfVar2[2] + *pfVar10 * *pfVar2;
          fVar22 = pfVar10[7] * pfVar1[3] + pfVar10[5] * pfVar1[1] +
                   pfVar10[6] * pfVar1[2] + pfVar10[4] * *pfVar1;
          fVar19 = pfVar10[0xb] * pfVar4[3] + pfVar10[9] * pfVar4[1] +
                   pfVar10[10] * pfVar4[2] + pfVar10[8] * *pfVar4;
          fVar20 = pfVar10[3] * pfVar6[3] + pfVar10[1] * pfVar6[1] +
                   pfVar10[2] * pfVar6[2] + *pfVar10 * *pfVar6;
          fVar21 = pfVar10[7] * pfVar3[3] + pfVar10[5] * pfVar3[1] +
                   pfVar10[6] * pfVar3[2] + pfVar10[4] * *pfVar3;
          fVar25 = pfVar10[0xb] * pfVar5[3] + pfVar10[9] * pfVar5[1] +
                   pfVar10[10] * pfVar5[2] + pfVar10[8] * *pfVar5;
          fVar23 = SQRT(fVar23 * fVar23 + fVar19 * fVar19 + fVar22 * fVar22) * fVar18;
          iVar17 = (int)fVar23;
          uVar14 = (ulonglong)(uint)(int)((fVar23 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar23 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar11 + (longlong)-iVar17 * 4);
          }
          else {
            fVar23 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar11 + (longlong)iVar17 * 4);
          }
          fVar22 = SQRT(fVar20 * fVar20 + fVar25 * fVar25 + fVar21 * fVar21) * fVar18;
          iVar17 = (int)fVar22;
          fVar22 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar22 - (float)iVar17) * 1024.0) * 4);
          if (iVar17 < 0) {
            fVar22 = fVar22 / *(float *)(lVar11 + (longlong)-iVar17 * 4);
          }
          else {
            fVar22 = fVar22 * *(float *)(lVar11 + (longlong)iVar17 * 4);
          }
          if (fVar23 <= 0.0) {
            fVar23 = fVar29;
          }
          if (fVar22 <= 0.0) {
            fVar22 = fVar29;
          }
          uVar16 = uVar16 + 1;
          if (1.0 <= fVar23) {
            fVar23 = fVar24;
          }
          if (1.0 <= fVar22) {
            fVar22 = fVar24;
          }
          *param_6 = (int)(fVar23 * 255.0) << 0x18 | uVar8 & 0xffffff;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               (int)(fVar22 * 255.0) << 0x18 | uVar7 & 0xffffff;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar16 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar2 = *(float **)(param_1 + 0xe10);
      pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar23 = *pfVar1;
      fVar22 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      fVar21 = fVar20 * pfVar2[3] + fVar22 * pfVar2[1] + fVar19 * pfVar2[2] + fVar23 * *pfVar2;
      fVar25 = fVar20 * pfVar2[7] + fVar22 * pfVar2[5] + fVar19 * pfVar2[6] + fVar23 * pfVar2[4];
      fVar23 = fVar20 * pfVar2[0xb] + fVar22 * pfVar2[9] + fVar19 * pfVar2[10] + fVar23 * pfVar2[8];
      fVar18 = SQRT(fVar21 * fVar21 + fVar23 * fVar23 + fVar25 * fVar25) * fVar18;
      iVar17 = (int)fVar18;
      uVar14 = (ulonglong)(uint)(int)((fVar18 - (float)iVar17) * 1024.0);
      if (iVar17 < 0) {
        fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                 *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar17 * 4);
      }
      else {
        fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                 *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar17 * 4);
      }
      if (fVar18 <= 0.0) {
        fVar18 = fVar29;
      }
      if (1.0 <= fVar18) {
        fVar18 = fVar24;
      }
    }
    else {
      if (iVar17 != 2) {
        if (iVar17 == 3) {
          uVar16 = 0;
          fVar29 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          fVar23 = 1.0;
          fVar18 = **(float **)(param_1 + 0xe00);
          fVar24 = 0.0;
          if (param_5 >> 1 != 0) {
            do {
              pfVar10 = *(float **)(param_1 + 0xe10);
              uVar15 = (ulonglong)(uVar16 * 4);
              uVar7 = *param_3;
              uVar8 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
              param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
              uVar14 = (ulonglong)(uVar16 * 4 + 2);
              pfVar1 = (float *)(param_2 + uVar15 * 0x10);
              pfVar2 = (float *)(param_2 + uVar15 * 0x10);
              pfVar3 = (float *)(param_2 + uVar14 * 0x10);
              pfVar4 = (float *)(param_2 + uVar15 * 0x10);
              pfVar5 = (float *)(param_2 + uVar14 * 0x10);
              pfVar6 = (float *)(param_2 + uVar14 * 0x10);
              fVar22 = pfVar10[3] * pfVar2[3] + pfVar10[1] * pfVar2[1] +
                       pfVar10[2] * pfVar2[2] + *pfVar10 * *pfVar2;
              fVar25 = pfVar10[7] * pfVar1[3] + pfVar10[5] * pfVar1[1] +
                       pfVar10[6] * pfVar1[2] + pfVar10[4] * *pfVar1;
              fVar26 = pfVar10[0xb] * pfVar4[3] + pfVar10[9] * pfVar4[1] +
                       pfVar10[10] * pfVar4[2] + pfVar10[8] * *pfVar4;
              fVar19 = pfVar10[3] * pfVar5[3] + pfVar10[1] * pfVar5[1] +
                       pfVar10[2] * pfVar5[2] + *pfVar10 * *pfVar5;
              fVar20 = pfVar10[7] * pfVar3[3] + pfVar10[5] * pfVar3[1] +
                       pfVar10[6] * pfVar3[2] + pfVar10[4] * *pfVar3;
              fVar21 = pfVar10[0xb] * pfVar6[3] + pfVar10[9] * pfVar6[1] +
                       pfVar10[10] * pfVar6[2] + pfVar10[8] * *pfVar6;
              fVar22 = (fVar18 - SQRT(fVar22 * fVar22 + fVar26 * fVar26 + fVar25 * fVar25)) / fVar29
              ;
              if (fVar22 <= 0.0) {
                fVar22 = fVar24;
              }
              if (1.0 <= fVar22) {
                fVar22 = fVar23;
              }
              *param_6 = (int)(fVar22 * 255.0) << 0x18 | uVar7 & 0xffffff;
              fVar22 = (fVar18 - SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar20 * fVar20)) / fVar29
              ;
              if (fVar22 <= 0.0) {
                fVar22 = fVar24;
              }
              uVar16 = uVar16 + 1;
              if (1.0 <= fVar22) {
                fVar22 = fVar23;
              }
              *(uint *)((ulonglong)param_7 + (longlong)param_6) =
                   (int)(fVar22 * 255.0) << 0x18 | uVar8 & 0xffffff;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar16 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar2 = *(float **)(param_1 + 0xe10);
          pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          fVar22 = *pfVar1;
          fVar19 = pfVar1[1];
          fVar20 = pfVar1[2];
          fVar21 = pfVar1[3];
          fVar25 = fVar21 * pfVar2[3] + fVar19 * pfVar2[1] + fVar20 * pfVar2[2] + fVar22 * *pfVar2;
          fVar26 = fVar21 * pfVar2[7] + fVar19 * pfVar2[5] + fVar20 * pfVar2[6] + fVar22 * pfVar2[4]
          ;
          fVar22 = fVar21 * pfVar2[0xb] + fVar19 * pfVar2[9] +
                   fVar20 * pfVar2[10] + fVar22 * pfVar2[8];
          fVar29 = (fVar18 - SQRT(fVar25 * fVar25 + fVar22 * fVar22 + fVar26 * fVar26)) / fVar29;
          if (fVar29 <= 0.0) {
            fVar29 = fVar24;
          }
          if (1.0 <= fVar29) {
            fVar29 = fVar23;
          }
          *param_6 = (int)(fVar29 * 255.0) << 0x18 | *param_3 & 0xffffff;
          return;
        }
        uVar16 = param_5 >> 1;
        if (uVar16 != 0) {
          do {
            uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
            *param_6 = *param_3 | 0xff000000;
            *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar7 | 0xff000000;
            param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
            param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
LAB_180020520:
        if ((param_5 & 1) == 0) {
          return;
        }
        *param_6 = *param_3 | 0xff000000;
        return;
      }
      uVar16 = 0;
      fVar24 = 1.0;
      fVar18 = **(float **)(param_1 + 0xe08);
      fVar29 = 0.0;
      if (param_5 >> 1 != 0) {
        do {
          uVar7 = *(uint *)((longlong)param_3 + (param_4 & 0xffffffff));
          uVar8 = *param_3;
          param_3 = (uint *)((longlong)param_3 + (param_4 & 0xffffffff) * 2);
          pfVar2 = *(float **)(param_1 + 0xe10);
          pfVar1 = (float *)(param_2 + (ulonglong)(uVar16 * 4) * 0x10);
          fVar23 = *pfVar1;
          fVar22 = pfVar1[1];
          fVar19 = pfVar1[2];
          fVar20 = pfVar1[3];
          pfVar1 = (float *)(param_2 + (ulonglong)(uVar16 * 4 + 2) * 0x10);
          fVar21 = *pfVar1;
          fVar25 = pfVar1[1];
          fVar26 = pfVar1[2];
          fVar13 = pfVar1[3];
          lVar11 = *(longlong *)(param_1 + 0xd80);
          fVar27 = fVar20 * pfVar2[3] + fVar22 * pfVar2[1] + fVar19 * pfVar2[2] + fVar23 * *pfVar2;
          fVar28 = pfVar2[7] * fVar20 + pfVar2[5] * fVar22 + pfVar2[6] * fVar19 + pfVar2[4] * fVar23
          ;
          fVar20 = pfVar2[0xb] * fVar20 + pfVar2[9] * fVar22 +
                   pfVar2[10] * fVar19 + pfVar2[8] * fVar23;
          fVar23 = fVar13 * pfVar2[3] + fVar25 * pfVar2[1] + fVar26 * pfVar2[2] + fVar21 * *pfVar2;
          fVar22 = pfVar2[7] * fVar13 + pfVar2[5] * fVar25 + pfVar2[6] * fVar26 + pfVar2[4] * fVar21
          ;
          fVar19 = pfVar2[0xb] * fVar13 + pfVar2[9] * fVar25 +
                   pfVar2[10] * fVar26 + pfVar2[8] * fVar21;
          fVar20 = SQRT(fVar27 * fVar27 + fVar20 * fVar20 + fVar28 * fVar28) * fVar18;
          fVar20 = fVar20 * fVar20;
          iVar17 = (int)fVar20;
          fVar23 = SQRT(fVar23 * fVar23 + fVar19 * fVar19 + fVar22 * fVar22) * fVar18;
          uVar14 = (ulonglong)(uint)(int)((fVar20 - (float)iVar17) * 1024.0);
          if (iVar17 < 0) {
            fVar22 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                     *(float *)(lVar11 + (longlong)-iVar17 * 4);
          }
          else {
            fVar22 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                     *(float *)(lVar11 + (longlong)iVar17 * 4);
          }
          fVar23 = fVar23 * fVar23;
          iVar17 = (int)fVar23;
          fVar23 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar23 - (float)iVar17) * 1024.0) * 4);
          if (iVar17 < 0) {
            fVar23 = fVar23 / *(float *)(lVar11 + (longlong)-iVar17 * 4);
          }
          else {
            fVar23 = fVar23 * *(float *)(lVar11 + (longlong)iVar17 * 4);
          }
          if (fVar22 <= 0.0) {
            fVar22 = fVar29;
          }
          if (fVar23 <= 0.0) {
            fVar23 = fVar29;
          }
          uVar16 = uVar16 + 1;
          if (1.0 <= fVar22) {
            fVar22 = fVar24;
          }
          if (1.0 <= fVar23) {
            fVar23 = fVar24;
          }
          *param_6 = (int)(fVar22 * 255.0) << 0x18 | uVar8 & 0xffffff;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               (int)(fVar23 * 255.0) << 0x18 | uVar7 & 0xffffff;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar16 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar2 = *(float **)(param_1 + 0xe10);
      pfVar1 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar23 = *pfVar1;
      fVar22 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      fVar21 = fVar20 * pfVar2[3] + fVar22 * pfVar2[1] + fVar19 * pfVar2[2] + fVar23 * *pfVar2;
      fVar25 = fVar20 * pfVar2[7] + fVar22 * pfVar2[5] + fVar19 * pfVar2[6] + fVar23 * pfVar2[4];
      fVar23 = fVar20 * pfVar2[0xb] + fVar22 * pfVar2[9] + fVar19 * pfVar2[10] + fVar23 * pfVar2[8];
      fVar18 = SQRT(fVar21 * fVar21 + fVar23 * fVar23 + fVar25 * fVar25) * fVar18;
      fVar18 = fVar18 * fVar18;
      iVar17 = (int)fVar18;
      uVar14 = (ulonglong)(uint)(int)((fVar18 - (float)iVar17) * 1024.0);
      if (iVar17 < 0) {
        fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) /
                 *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar17 * 4);
      }
      else {
        fVar18 = *(float *)(*(longlong *)(param_1 + 0xd78) + uVar14 * 4) *
                 *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar17 * 4);
      }
      if (fVar18 <= 0.0) {
        fVar18 = fVar29;
      }
      if (1.0 <= fVar18) {
        fVar18 = fVar24;
      }
    }
    *param_6 = (int)(fVar18 * 255.0) << 0x18 | *param_3 & 0xffffff;
  }
  return;
}

