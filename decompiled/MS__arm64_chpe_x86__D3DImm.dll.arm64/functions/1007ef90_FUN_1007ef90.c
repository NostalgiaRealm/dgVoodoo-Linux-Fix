/*
 * FUN_1007ef90 at 1007ef90
 * undefined FUN_1007ef90(void)
 * Address ranges: 1007ef90-1007fc13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ef90(ulonglong param_1,ulonglong param_2,uint param_3,ulonglong param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w11_02;
  int iVar20;
  uint extraout_w12;
  uint uVar21;
  int extraout_w12_00;
  int extraout_w12_01;
  uint uVar22;
  int extraout_w12_02;
  ulonglong extraout_x13;
  ulonglong extraout_x13_00;
  ulonglong extraout_x13_01;
  ulonglong extraout_x13_02;
  ulonglong extraout_x13_03;
  ulonglong extraout_x13_04;
  ulonglong extraout_x13_05;
  ulonglong extraout_x13_06;
  uint extraout_w14;
  uint extraout_w14_00;
  uint extraout_w14_01;
  uint extraout_w14_02;
  uint extraout_w14_03;
  uint extraout_w14_04;
  uint extraout_w14_05;
  uint extraout_w14_06;
  uint extraout_w14_07;
  ulonglong uVar23;
  ulonglong extraout_x14;
  uint uVar24;
  uint extraout_w15;
  uint *extraout_w15_00;
  uint *extraout_w15_01;
  uint *extraout_w15_02;
  uint *extraout_w15_03;
  uint *extraout_w15_04;
  uint *extraout_w15_05;
  uint *extraout_w15_06;
  uint uVar25;
  uint uVar26;
  uint local_d0 [32];
  uint auStack_50 [4];
  
  uVar15 = (ulonglong)param_3;
  uVar25 = 1 - ((int)param_3 >> 0x1f);
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  uVar11 = param_4 & 0xffffffff;
  if ((int)param_3 < 0) {
    uVar11 = ZEXT48((undefined4 *)param_4 + 1);
    local_d0[1] = *(undefined4 *)param_4;
  }
  uVar5 = 1;
  if ((param_3 & 0x7ff) == 0x26 || (param_3 & 0x7ff) == 0x4d) {
    uVar5 = 2;
  }
  uVar23 = (ulonglong)uVar5;
  uVar26 = 0;
  uVar5 = 0;
  do {
    uVar24 = (uint)uVar15;
    uVar7 = *(uint *)uVar11;
    puVar9 = (uint *)uVar11 + 1;
    uVar11 = ZEXT48(puVar9);
    if (uVar7 == 0) break;
    if (uVar5 == 0 || uVar7 != 0xffffffff) {
      if (uVar7 != 0xffffffff) goto LAB_1007f03c;
    }
    else {
      do {
        uVar7 = *(uint *)uVar11;
        puVar9 = (uint *)uVar11 + 1;
        uVar11 = ZEXT48(puVar9);
      } while (uVar7 == 0xffffffff);
LAB_1007f03c:
      if ((uVar7 & 0x40000000) == 0) {
        puVar10 = puVar9 + 1;
        uVar24 = 0;
        uVar8 = 0;
      }
      else {
        uVar24 = puVar9[1];
        puVar12 = puVar9 + 2;
        if (uVar24 == 0xffffffff) {
          do {
            puVar10 = puVar12;
            uVar24 = *puVar10;
            puVar12 = puVar10 + 1;
          } while (uVar24 == 0xffffffff);
          puVar10 = puVar10 + 2;
        }
        else {
          puVar10 = puVar9 + 3;
        }
        uVar8 = (undefined1)*puVar12;
      }
      uVar11 = ZEXT48(puVar10);
      uVar6 = 0;
      if ((uVar7 & 0x40000000) != 0) {
        uVar6 = 0x600000;
      }
      uVar26 = uVar7 >> 0x12 & 3;
      local_d0[uVar25] =
           ~(uVar7 >> 0x1c) & 2 |
           (uVar7 & 0x30000 | uVar6 | uVar7 & 0x3f00 |
           ((1 << (ulonglong)(uVar7 >> 0x14 & 7)) + 0xffU & (uint)(byte)*puVar9) <<
           (ulonglong)uVar26 & 0xff) << 4;
      uVar6 = uVar7 & 0xff;
      if (0x10000 < (uVar7 & 0x30000)) {
        uVar6 = uVar7 >> 0xe & 3;
      }
      uVar19 = uVar7 >> 0x10 & 3;
      local_d0[uVar25 + 1] = uVar6;
      local_d0[uVar25 + 2] = uVar7 & 0xff;
      if ((uVar7 & 0x40000000) == 0) {
        iVar17 = 1;
      }
      else {
        iVar17 = uVar19 + 1;
        uVar5 = FUN_1007eb58(uVar24,uVar8,1,uVar11,0,0);
        (local_d0 + uVar25)[iVar17] = uVar5;
        (local_d0 + uVar25 + 1)[iVar17] = extraout_w15 & 0xff;
        iVar17 = 3;
        param_1 = extraout_x13;
        uVar23 = extraout_x14;
        uVar5 = extraout_w12;
        uVar7 = extraout_w11;
      }
      uVar25 = iVar17 + uVar19 + uVar25;
    }
    puVar9 = (uint *)uVar11;
    uVar24 = (uint)uVar15;
    uVar5 = uVar5 + 1;
  } while (uVar5 < (uint)uVar23);
  if ((uVar7 != 0) && (uVar5 = *puVar9, uVar5 != 0)) {
    do {
      puVar10 = puVar9 + 1;
      if (uVar5 != 0xffffffff) {
        uVar7 = puVar9[1];
        uVar6 = uVar5 >> 8 & 0x3f;
        puVar10 = puVar9 + 2;
        uVar21 = uVar7 & 0xff;
        bVar4 = (uVar7 & 0x100) != 0;
        uVar19 = uVar21;
        if ((bVar4) && (uVar18 = uVar26, uVar26 != 0)) {
          do {
            uVar18 = uVar18 - 1;
            uVar19 = uVar19 & 0xfffffc03 | (uVar19 & 0x3f) << 2;
          } while ((char)uVar18 != '\0');
        }
        uVar7 = uVar7 + uVar26 & 0xff;
        if (!bVar4) {
          uVar7 = uVar21;
        }
        if (uVar6 - 8 < 2) {
          uVar6 = *puVar10;
          puVar10 = puVar9 + 3;
          if ((uVar5 & 0x40000000) == 0) {
            uVar21 = 0;
            uVar8 = 0;
          }
          else {
            uVar21 = *puVar10;
            puVar12 = puVar9 + 4;
            if (uVar21 == 0xffffffff) {
              do {
                puVar10 = puVar12;
                uVar21 = *puVar10;
                puVar12 = puVar10 + 1;
              } while (uVar21 == 0xffffffff);
              puVar10 = puVar10 + 2;
            }
            else {
              puVar10 = puVar9 + 5;
            }
            uVar8 = (undefined1)*puVar12;
          }
          uVar18 = uVar5 & 0x10000000;
          if ((uVar5 & 0x10000000) == 0) {
            uVar7 = uVar19;
          }
          puVar9 = local_d0 + uVar25;
          if ((uVar5 & 0x700000) == 0x100000) {
            iVar17 = 0x100a6c38;
LAB_1007f6d0:
            uVar19 = (uint)*(byte *)((uVar6 >> 2 & 3) + iVar17);
          }
          else {
            if ((uVar5 & 0x700000) == 0x200000) {
              iVar17 = 0x100a6c34;
              goto LAB_1007f6d0;
            }
            uVar19 = 0xe4;
            if ((uVar5 & 0x700000) == 0x300000) {
              iVar17 = 0x100a6c30;
              goto LAB_1007f6d0;
            }
          }
          uVar22 = uVar5 >> 0x10 & 3;
          uVar14 = uVar22 + 1;
          if ((1 < uVar14) &&
             (iVar17 = *(int *)param_1, iVar17 != 0x30051 && (iVar17 - 0x51U & 0xfffcffff) == 0)) {
            uVar14 = uVar22 + 2;
          }
          if ((uVar5 & 0x40000000) == 0) {
            uVar21 = uVar5 & 0x3f00 | (uVar14 & 3) << 0x10;
            if (uVar18 == 0) {
              uVar7 = ((((uVar19 >> (ulonglong)((uVar7 >> 6) << 1) & 3) << 2 |
                        uVar19 >> (ulonglong)((uVar7 >> 4 & 3) << 1) & 3) << 2 |
                       uVar19 >> (ulonglong)((uVar7 >> 2 & 3) << 1) & 3) << 2 |
                       uVar19 >> (ulonglong)((uVar7 & 3) << 1) & 3 | uVar21) << 4;
              uVar19 = uVar7 | 0x80000006;
              uVar7 = uVar7 | 6;
            }
            else {
              uVar21 = uVar21 | uVar7 & 3;
              uVar7 = uVar21 << 4 | 10;
              uVar19 = uVar21 << 4 | 0x8000000a;
            }
            *puVar9 = uVar7;
            if ((uVar5 & 0x88000000) == 0) {
              iVar17 = 1;
              iVar20 = 3;
              iVar13 = 2;
            }
            else {
              *puVar9 = uVar19;
              iVar20 = 4;
              iVar13 = 3;
              local_d0[uVar25 + 1] =
                   *(uint *)(&DAT_100a6c20 + ((uVar5 & 0x8000000 | uVar5 >> 5) >> 0x1a) * 4);
              iVar17 = 2;
            }
            if (uVar14 != 1) {
              if (uVar14 == 2) {
                puVar9 = puVar9 + iVar17;
                iVar17 = iVar13;
              }
              else {
                if (uVar14 != 3) goto LAB_1007faf4;
                puVar9[iVar17] = uVar5 & 0xff;
                puVar9 = local_d0 + uVar25 + iVar17 + 1;
                iVar17 = iVar20;
              }
              *puVar9 = uVar5 & 0xff;
            }
LAB_1007faf4:
            local_d0[iVar17 + uVar25] = uVar6 >> 4;
            iVar17 = iVar17 + 1;
            iVar20 = 0;
          }
          else {
            uVar22 = 0;
            if (uVar14 == 1) {
              if (uVar18 == 0) {
                uVar7 = uVar5 & 0x3f00 | 0x10000 |
                        (((uVar19 >> (ulonglong)((uVar7 >> 6) << 1) & 3) << 2 |
                         uVar19 >> (ulonglong)((uVar7 >> 4 & 3) << 1) & 3) << 2 |
                        uVar19 >> (ulonglong)((uVar7 >> 2 & 3) << 1) & 3) << 2 |
                        uVar19 >> (ulonglong)((uVar7 & 3) << 1) & 3;
                uVar18 = uVar7 << 4 | 0xc00006;
                uVar19 = 0x80c00006;
              }
              else {
                uVar7 = uVar5 & 0x3f00 | 0x10000 | uVar7 & 3;
                uVar18 = uVar7 << 4 | 0xc0000a;
                uVar19 = 0x80c0000a;
              }
              *puVar9 = uVar18;
              bVar4 = (uVar5 & 0x88000000) != 0;
              if (bVar4) {
                *puVar9 = uVar19 | uVar7 << 4;
                local_d0[uVar25 + 1] =
                     *(uint *)(&DAT_100a6c20 + ((uVar5 & 0x8000000 | uVar5 >> 5) >> 0x1a) * 4);
              }
              uVar22 = bVar4 + 1;
            }
            else if (uVar14 == 2) {
              uVar14 = uVar5 & 0x3f00 | 0x20000;
              if (uVar18 == 0) {
                uVar14 = (((uVar19 >> (ulonglong)((uVar7 >> 6) << 1) & 3) << 2 |
                          uVar19 >> (ulonglong)((uVar7 >> 4 & 3) << 1) & 3) << 2 |
                         uVar19 >> (ulonglong)((uVar7 >> 2 & 3) << 1) & 3) << 2 |
                         uVar19 >> (ulonglong)((uVar7 & 3) << 1) & 3 | uVar14;
                uVar19 = uVar14 << 4 | 0x6000006;
                uVar7 = 0x86000006;
              }
              else {
                uVar14 = uVar14 | uVar7 & 3;
                uVar19 = uVar14 << 4 | 0x600000a;
                uVar7 = 0x8600000a;
              }
              *puVar9 = uVar19;
              bVar4 = (uVar5 & 0x88000000) != 0;
              if (bVar4) {
                *puVar9 = uVar7 | uVar14 << 4;
                local_d0[uVar25 + 1] =
                     *(uint *)(&DAT_100a6c20 + ((uVar5 & 0x8000000 | uVar5 >> 5) >> 0x1a) * 4);
              }
              uVar7 = (uint)bVar4;
              uVar22 = uVar7 | 2;
              local_d0[uVar7 + uVar25 + 1] = uVar5 & 0xff;
            }
            else if (uVar14 == 3) {
              uVar14 = uVar5 & 0x3f00 | 0x30000;
              if (uVar18 == 0) {
                uVar14 = (((uVar19 >> (ulonglong)((uVar7 >> 6) << 1) & 3) << 2 |
                          uVar19 >> (ulonglong)((uVar7 >> 4 & 3) << 1) & 3) << 2 |
                         uVar19 >> (ulonglong)((uVar7 >> 2 & 3) << 1) & 3) << 2 |
                         uVar19 >> (ulonglong)((uVar7 & 3) << 1) & 3 | uVar14;
                uVar19 = uVar14 << 4 | 0x30000006;
                uVar7 = 0xb0000006;
              }
              else {
                uVar14 = uVar14 | uVar7 & 3;
                uVar19 = uVar14 << 4 | 0x3000000a;
                uVar7 = 0xb000000a;
              }
              *puVar9 = uVar19;
              bVar4 = (uVar5 & 0x88000000) != 0;
              if (bVar4) {
                *puVar9 = uVar7 | uVar14 << 4;
                local_d0[uVar25 + 1] =
                     *(uint *)(&DAT_100a6c20 + ((uVar5 & 0x8000000 | uVar5 >> 5) >> 0x1a) * 4);
              }
              uVar22 = (uint)bVar4;
              iVar17 = uVar22 + uVar25;
              uVar22 = uVar22 + 3;
              local_d0[iVar17 + 1] = uVar5 & 0xff;
              local_d0[iVar17 + 2] = uVar5 & 0xff;
            }
            iVar20 = uVar22 + uVar25;
            local_d0[iVar20] = uVar6 >> 4;
            uVar5 = FUN_1007eb58(uVar21,uVar8,1,uVar21,0,0);
            iVar17 = extraout_w12_02 + 3;
            local_d0[iVar20 + 1] = uVar5;
            local_d0[iVar20 + 2] = uVar21 & 0xff;
            param_1 = extraout_x13_06;
            uVar5 = extraout_w14_07;
            iVar20 = extraout_w11_02;
            puVar10 = extraout_w15_06;
          }
          if ((uVar5 & 0x3f00) == 0x800) {
            puVar9 = (uint *)((int)param_1 + 8);
            uVar5 = 1 << (ulonglong)(uVar5 & 0x1f);
            *puVar9 = *puVar9 | uVar5;
            if (iVar20 != 0) {
              puVar9 = (uint *)((int)param_1 + 4);
              *puVar9 = *puVar9 | uVar5;
            }
          }
          uVar25 = iVar17 + uVar25;
        }
        else {
          if ((uVar5 & 0x3f00) == 0x400) {
            uVar6 = 0;
            uVar21 = uVar5 >> 0x14 & 7;
            if (uVar21 != 0) {
              do {
                uVar18 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = auStack_50 + uVar6;
                uVar6 = uVar6 + 1;
                *puVar9 = uVar18 & (~(uVar5 << 4) | 0x7fffffff) ^ (int)uVar5 >> 0x1f & 0x80000000U;
              } while (uVar6 < uVar21);
            }
            if ((uVar5 >> 0x16 & 1) == 0) {
              uVar19 = 0;
              uVar7 = 0x4001;
            }
            else {
              uVar6 = uVar5 & 0x700000;
              uVar18 = 2;
              if (uVar6 != 0x400000) {
                uVar18 = (uint)(uVar6 == 0x100000);
              }
              if ((uVar5 >> 0x1c & 1) == 0) {
                uVar5 = 0x4e40;
                if (uVar6 == 0x100000) {
                  uVar5 = 0x4e41;
                }
                uVar7 = 0x4e46;
                if (uVar6 != 0x400000) {
                  uVar7 = uVar5;
                }
              }
              else {
                uVar19 = 0xe4;
                uVar7 = uVar18 | (uVar7 & 3) << 4 | 0x4008;
              }
            }
            local_d0[uVar25] = uVar7;
            uVar5 = 0;
            if (uVar21 != 0) {
              do {
                uVar7 = uVar5 & 0xf;
                iVar17 = uVar5 + uVar25;
                uVar5 = uVar5 + 1;
                local_d0[iVar17 + 1] = auStack_50[uVar19 >> (ulonglong)(uVar7 << 1) & 3];
              } while (uVar5 < uVar21);
            }
            uVar25 = uVar21 + uVar25 + 1;
            goto LAB_1007fb44;
          }
          if ((uVar5 & 0x40000000) == 0) {
            uVar11 = 0;
            uVar8 = 0;
          }
          else {
            uVar21 = puVar9[2];
            puVar9 = puVar9 + 3;
            while (uVar21 == 0xffffffff) {
              uVar21 = *puVar9;
              puVar9 = puVar9 + 1;
            }
            uVar11 = (ulonglong)uVar21;
            uVar8 = (undefined1)*puVar9;
          }
          uVar21 = uVar5 & 0x10000000;
          if ((uVar5 & 0x10000000) == 0) {
            uVar7 = uVar19;
          }
          puVar9 = local_d0 + uVar25;
          uVar19 = uVar5 & 0xff;
          uVar18 = uVar19;
          if (0x10000 < (uVar5 & 0x30000)) {
            uVar18 = uVar5 >> 0xe & 3;
          }
          uVar14 = uVar5 >> 0x10 & 3;
          if ((uVar6 - 6 < 2) &&
             (iVar17 = *(int *)param_1,
             (iVar17 != 0x30051 && (iVar17 - 0x51U & 0xfffcffff) == 0) &&
             (uVar5 & 0x30000) == 0x10000)) {
            uVar14 = uVar14 + 1;
          }
          uVar6 = ~(uVar5 >> 0x1b) & 4;
          if ((uVar5 & 0x88000000) == 0) {
            if ((uVar5 & 0x40000000) == 0) {
              if (uVar21 == 0) {
                uVar6 = FUN_1007ea90(uVar5,uVar7,uVar14,uVar6,0,0);
                param_1 = extraout_x13_05;
                uVar7 = extraout_w14_06;
                puVar10 = extraout_w15_05;
              }
              else {
                uVar6 = FUN_1007eb58();
                param_1 = extraout_x13_04;
                uVar7 = extraout_w14_05;
                puVar10 = extraout_w15_04;
              }
              *puVar9 = uVar6;
              local_d0[uVar25 + 1] = uVar18;
              local_d0[uVar25 + 2] = uVar19;
              iVar17 = 1;
            }
            else {
              uVar2 = 3;
              uVar3 = 0;
              if (uVar14 < 2) {
                uVar2 = 0;
                uVar3 = 3;
              }
              if (uVar21 == 0) {
                uVar7 = FUN_1007ea90(uVar5,uVar7,uVar14,uVar6,uVar3,uVar2);
              }
              else {
                uVar7 = FUN_1007eb58();
              }
              uVar6 = (uint)uVar11;
              *puVar9 = uVar7;
              local_d0[uVar25 + 2] = uVar19;
              local_d0[uVar25 + 1] = uVar18;
              uVar7 = FUN_1007eb58(uVar11 & 0xffffffff,uVar8,1);
              puVar9[extraout_w12_01] = uVar7;
              *(uint *)(extraout_w11_01 + extraout_w12_01 * 4) = uVar6 & 0xff;
              iVar17 = 3;
              param_1 = extraout_x13_03;
              uVar7 = extraout_w14_04;
              puVar10 = extraout_w15_03;
            }
          }
          else if ((uVar5 & 0x40000000) == 0) {
            if (uVar21 == 0) {
              uVar6 = FUN_1007ea90(uVar5,uVar7,uVar14,uVar6,0,0);
              param_1 = extraout_x13_02;
              uVar7 = extraout_w14_03;
              puVar10 = extraout_w15_02;
            }
            else {
              uVar6 = FUN_1007eb58();
              param_1 = extraout_x13_01;
              uVar7 = extraout_w14_02;
              puVar10 = extraout_w15_01;
            }
            *puVar9 = uVar6 | 0x80000000;
            local_d0[uVar25 + 1] =
                 *(uint *)(&DAT_100a6c20 + ((uVar7 & 0x8000000 | uVar7 >> 5) >> 0x1a) * 4);
            local_d0[uVar25 + 2] = uVar18;
            local_d0[uVar25 + 3] = uVar19;
            iVar17 = 2;
          }
          else {
            uVar2 = 3;
            uVar3 = 0;
            if (uVar14 < 2) {
              uVar2 = 0;
              uVar3 = 3;
            }
            if (uVar21 == 0) {
              uVar6 = FUN_1007ea90(uVar5,uVar7,uVar14,uVar6,uVar3,uVar2);
              uVar7 = extraout_w14_00;
            }
            else {
              uVar6 = FUN_1007eb58();
              uVar7 = extraout_w14;
            }
            uVar21 = (uint)uVar11;
            *puVar9 = uVar6 | 0x80000000;
            local_d0[uVar25 + 1] =
                 *(uint *)(&DAT_100a6c20 + ((uVar7 & 0x8000000 | uVar7 >> 5) >> 0x1a) * 4);
            local_d0[uVar25 + 2] = uVar18;
            local_d0[uVar25 + 3] = uVar19;
            uVar7 = FUN_1007eb58(uVar11 & 0xffffffff,uVar8,1);
            puVar9[extraout_w12_00] = uVar7;
            *(uint *)(extraout_w11_00 + extraout_w12_00 * 4) = uVar21 & 0xff;
            iVar17 = 4;
            param_1 = extraout_x13_00;
            uVar7 = extraout_w14_01;
            puVar10 = extraout_w15_00;
          }
          if ((uVar7 & 0x3f00) == 0x600) {
            puVar9 = (uint *)((int)param_1 + 0x10);
LAB_1007f5fc:
            *puVar9 = *puVar9 | 1 << (ulonglong)(uVar5 & 0x1f);
          }
          else if ((uVar7 & 0x3f00) == 0x700) {
            puVar9 = (uint *)((int)param_1 + 0xc);
            goto LAB_1007f5fc;
          }
          uVar25 = iVar17 + uVar14 + uVar25;
        }
      }
LAB_1007fb44:
      puVar9 = puVar10;
      uVar5 = *puVar9;
    } while (uVar5 != 0);
    param_2 = param_2 & 0xffffffff;
  }
  local_d0[0] = uVar24 & 0xfffff800 | (uVar25 & 0x7f) << 0x18 | uVar24 & 0x7ff;
  if ((uVar25 != 0) && (piVar16 = (int *)param_2, (char)piVar16[3] != '\0')) {
    piVar1 = piVar16 + 1;
    iVar17 = uVar25 * 4;
    if ((uint)piVar16[2] < (uint)((*piVar1 - *piVar16) + iVar17)) {
      FUN_1007fc80(param_2 & 0xffffffff,iVar17);
    }
    puVar10 = (uint *)*piVar1;
    puVar9 = local_d0;
    uVar5 = uVar25 >> 1;
    if (uVar5 != 0) {
      FUN_10089700(puVar10,puVar9,(ulonglong)uVar5 << 3);
      puVar10 = puVar10 + uVar5 * 2;
      puVar9 = local_d0 + uVar5 * 2;
    }
    if ((uVar25 & 1) != 0) {
      *puVar10 = *puVar9;
    }
    *piVar1 = *piVar1 + iVar17;
  }
  return;
}

