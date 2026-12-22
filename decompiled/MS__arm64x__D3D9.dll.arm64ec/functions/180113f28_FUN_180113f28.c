/*
 * FUN_180113f28 at 180113f28
 * undefined FUN_180113f28(void)
 * Address ranges: 180113f28-180114853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180113f28(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  undefined2 uVar10;
  ulonglong uVar11;
  ulonglong extraout_x1;
  longlong extraout_x1_00;
  ulonglong extraout_x1_01;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  byte bVar17;
  undefined1 uVar18;
  longlong lVar19;
  longlong lVar20;
  short sVar21;
  uint extraout_w10;
  ulonglong uVar22;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  int extraout_w11;
  uint extraout_w12;
  undefined1 extraout_w15;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  uint uVar28;
  uint local_c0 [32];
  
  uVar22 = CONCAT44(0,*(uint *)(param_3 + 0x4a9c));
  lVar19 = uVar22 * 0x14;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar22;
  if (SUB168(auVar8 * ZEXT816(0x14),8) != 0) {
    lVar19 = -1;
  }
  lVar19 = FUN_18021c090(lVar19);
  if (lVar19 != 0) {
    FUN_18021cd00(lVar19,0,(ulonglong)*(uint *)(param_3 + 0x4a9c) * 0x14);
    bVar5 = *(byte *)(param_3 + 0x4aa0);
    local_c0[0] = 0;
    uVar22 = 0;
    puVar23 = (uint *)(param_2 + 4);
    uVar27 = 1;
    if (bVar5 < 3) {
      uVar27 = 3;
    }
    uVar26 = 0;
    do {
      while( true ) {
        uVar12 = *puVar23;
        uVar13 = 0;
        bVar9 = true;
        uVar2 = uVar12 & 0xffff;
        uVar11 = (ulonglong)uVar2;
        uVar28 = 1;
        uVar25 = (uint)uVar26;
        if ((0x11 < uVar2) || ((0x23f24U >> (ulonglong)(uVar12 & 0x1f) & 1) == 0)) break;
LAB_1801145cc:
        uVar13 = 2;
LAB_1801145d0:
        bVar17 = (byte)uVar12;
        uVar26 = uVar26 * 0x14;
        pbVar1 = (byte *)(lVar19 + uVar26);
        *(byte *)(lVar19 + uVar26) = bVar17;
        lVar16 = uVar26 + lVar19;
        if (((uVar12 & 0xff) == 0x4e) && (1 < *(byte *)(param_3 + 0x4aa0))) {
          *pbVar1 = 0xe;
          bVar17 = 0xe;
        }
        if (bVar9) {
          uVar4 = puVar23[1];
          uVar2 = uVar4 & 0x2000;
          uVar14 = (ulonglong)(uVar2 != 0);
          if ((uVar12 >> 0x1c & 1) == 0) {
            pbVar1[0x13] = 0xc3;
          }
          else {
            bVar17 = (byte)(puVar23[2] >> 0x10);
            pbVar1[0x13] = bVar17;
            lVar20 = 2;
            if (uVar2 != 0) {
              lVar20 = 3;
            }
            if ((puVar23[lVar20] & 0xf000000) == 0xd000000) {
              pbVar1[0x13] = bVar17 + 1;
            }
            if (uVar2 != 0) {
              uVar28 = 2;
            }
            uVar14 = (ulonglong)uVar28;
          }
          iVar24 = (int)uVar14;
          if ((int)uVar11 == 0x5e) {
            pbVar1[9] = (byte)(uVar12 >> 0x10) & 7;
          }
          uVar28 = 0;
          uVar12 = 0;
          if ((int)uVar13 != 0) {
            lVar20 = (uVar26 | 1) + lVar19;
            uVar11 = 0;
            uVar15 = 3;
            do {
              uVar10 = FUN_180113d80(puVar23[uVar28 + (int)uVar14 + 2],uVar11);
              uVar12 = (uint)uVar13;
              uVar3 = extraout_w12 & 0xf000000;
              *(undefined2 *)(lVar20 + extraout_x1_00 * 2) = uVar10;
              if (uVar3 == 0x1000000) {
                *(undefined1 *)(extraout_x10_01 + 10) = 1;
              }
              else if (uVar3 == 0xb000000) {
                *(undefined1 *)(extraout_x10_01 + 10) = extraout_w15;
              }
              else {
                uVar18 = 0;
                if (uVar3 == 0xc000000) {
                  uVar18 = (char)uVar15;
                }
                *(undefined1 *)(extraout_x10_01 + 10) = uVar18;
              }
              if (bVar5 < 2) {
                *(byte *)(extraout_x10_01 + 0xd) = (byte)(extraout_w12 >> 0xd) & 1;
              }
              else {
                *(undefined1 *)(extraout_x10_01 + 0xd) = 0;
                if ((extraout_w12 >> 0xd & 1) != 0) {
                  uVar3 = puVar23[extraout_w11 + 3];
                  uVar6 = (uVar3 & 0x1800 | uVar3 >> 0x14 & 0x7ff) >> 8;
                  if (uVar6 == 3) {
                    uVar3 = uVar3 & 0xff0000;
                    if (uVar3 == 0) {
                      *(undefined1 *)(extraout_x10_01 + 0xd) = 1;
                    }
                    else if (uVar3 == 0x550000) {
                      *(undefined1 *)(extraout_x10_01 + 0xd) = extraout_w15;
                    }
                    else if (uVar3 == 0xaa0000) {
                      *(char *)(extraout_x10_01 + 0xd) = (char)uVar15;
                    }
                    else if (uVar3 == 0xff0000) {
                      uVar18 = 4;
                      goto LAB_180114760;
                    }
                  }
                  else if (uVar6 == 0xf) {
                    uVar18 = 5;
LAB_180114760:
                    *(undefined1 *)(extraout_x10_01 + 0xd) = uVar18;
                  }
                  uVar14 = (ulonglong)((int)uVar14 + 1);
                }
              }
              iVar24 = (int)uVar14;
              uVar28 = uVar28 + 1;
              *(char *)(lVar16 + extraout_x1_00 + 7) = (char)(extraout_w12 >> 0x10);
              uVar11 = extraout_x1_00 + 1;
            } while (uVar28 < uVar12);
          }
          puVar23 = puVar23 + (iVar24 + uVar12 + 2);
          if (uVar12 < 3) {
            FUN_18021cd00((uVar26 | 1) + lVar19 + (ulonglong)uVar12 * 2,0xffff,
                          (ulonglong)(3 - uVar12) << 1);
            uVar11 = extraout_x1_01;
          }
          uVar10 = FUN_180113d80(uVar4,uVar11);
          pbVar1[0x10] = (byte)(extraout_w10 >> 0x10) & 0xf;
          *(undefined2 *)(pbVar1 + 0x11) = uVar10;
          if ((2 < *(byte *)(param_3 + 0x4aa0)) &&
             ((extraout_w10 & 0x1800 | extraout_w10 >> 0x14 & 0x7ff) >> 8 == 6)) {
            uVar7 = ((ushort)extraout_w10 & 0x7ff) + 0x44d;
            *(ushort *)(pbVar1 + 0x11) = uVar7;
            if (uVar2 != 0) {
              *(ushort *)(pbVar1 + 0x11) = uVar7 | 0x8000;
            }
          }
        }
        else {
          *pbVar1 = bVar17 | 0x80;
        }
        uVar26 = (ulonglong)(uVar25 + 1);
      }
      if ((uVar2 < 0x14) && ((0x9c0c2U >> (ulonglong)(uVar12 & 0x1f) & 1) != 0)) {
LAB_1801145c4:
        uVar13 = 1;
        goto LAB_1801145d0;
      }
      if ((uVar2 - 0x14 < 5) ||
         ((uVar2 - 0x20 < 0x3f &&
          ((0x4000000000000003U >> ((ulonglong)(uVar2 - 0x20) & 0x3f) & 1) != 0))))
      goto LAB_1801145cc;
      if ((uVar2 < 0x2f) && ((0x401800000000U >> (uVar11 & 0x3f) & 1) != 0)) goto LAB_1801145c4;
      if ((uVar2 - 0x12 & 0xffffffef) == 0) {
LAB_180114108:
        uVar13 = 3;
        goto LAB_1801145d0;
      }
      if (uVar2 - 0x4e < 2) goto LAB_1801145c4;
      if (uVar2 == 0x25) {
        uVar13 = (ulonglong)uVar27;
        goto LAB_1801145d0;
      }
      iVar24 = (int)uVar22;
      if (uVar2 == 0x26) {
        uVar14 = uVar22 & 0xff;
        uVar22 = (ulonglong)(iVar24 + 1);
        lVar16 = lVar19 + uVar26 * 0x14;
        local_c0[uVar14] = uVar25;
        *(undefined4 *)(lVar16 + 4) = 0;
        uVar2 = puVar23[1];
        *(undefined2 *)(lVar16 + 0x12) = 0;
        *(undefined8 *)(lVar16 + 8) = 0;
        *(undefined1 *)(lVar16 + 1) = 0;
        *(ushort *)(lVar16 + 0x10) = ((ushort)uVar2 & 0x7ff) + 0x42b;
        goto LAB_180114380;
      }
      if (uVar2 == 0x27) {
        uVar2 = local_c0[(uVar22 & 0xff) - 1];
        uVar4 = uVar25;
        while (uVar4 = uVar4 - 1, uVar2 < uVar4) {
          pbVar1 = (byte *)(lVar19 + (ulonglong)uVar4 * 0x14);
          bVar17 = *pbVar1 & 0x7f;
          if (bVar17 == 0x27 || bVar17 == 0x1d) break;
          if ((byte)(bVar17 - 0x2c) < 2 || bVar17 == 0x60) {
            *(uint *)(pbVar1 + 4) = uVar25;
          }
        }
LAB_18011424c:
        uVar22 = (ulonglong)(byte)((char)uVar22 - 1);
        uVar2 = local_c0[uVar22];
        *(uint *)(lVar19 + 4 + (ulonglong)uVar2 * 0x14) = uVar25;
        *(uint *)(lVar19 + 4 + uVar26 * 0x14) = uVar2;
        goto LAB_18011427c;
      }
      if (uVar2 == 0x28) {
        lVar20 = uVar26 * 0x14;
        local_c0[uVar22 & 0xff] = uVar25;
        lVar16 = lVar19 + lVar20;
        *(undefined2 *)(lVar16 + 0x12) = 0xffff;
        *(undefined2 *)(lVar20 + lVar19 + 0x10) = 0xffff;
        uVar22 = (ulonglong)(iVar24 + 1);
        *(undefined4 *)(lVar16 + 4) = 0;
        uVar2 = puVar23[1];
        uVar4 = (uVar2 & 0x1800 | uVar2 >> 0x14 & 0x7ff) >> 8;
        if (uVar4 == 0xe) {
          sVar21 = ((ushort)uVar2 & 0x7ff) + 0x43b;
LAB_1801144f4:
          *(short *)(lVar20 + lVar19 + 0x10) = sVar21;
        }
        else if (uVar4 == 0x13) {
          sVar21 = 0x42a;
          *(undefined1 *)(lVar16 + 3) = 1;
          goto LAB_1801144f4;
        }
        *(uint *)(lVar16 + 8) = (uint)*(byte *)((longlong)puVar23 + 6);
        *(undefined4 *)(lVar16 + 0xc) = 0;
        *(bool *)(lVar16 + 1) = (puVar23[1] & 0xf000000) == 0xd000000;
LAB_180114380:
        bVar9 = false;
        puVar23 = puVar23 + 2;
        goto LAB_1801145d0;
      }
      if (uVar2 == 0x29) {
        uVar11 = uVar22 & 0xff;
        uVar22 = (ulonglong)(iVar24 + 1);
        local_c0[uVar11] = uVar25;
LAB_180114448:
        *(undefined4 *)(lVar19 + uVar26 * 0x14 + 4) = 0;
        uVar10 = FUN_180113d80(puVar23[1]);
        *(undefined2 *)(extraout_x10 + 0x10) = uVar10;
        uVar10 = FUN_180113d80(puVar23[2]);
        *(undefined2 *)(extraout_x10_00 + 0x12) = uVar10;
        *(uint *)(extraout_x10_00 + 8) = (uint)*(byte *)((longlong)puVar23 + 6);
        *(uint *)(extraout_x10_00 + 0xc) = (uint)*(byte *)((longlong)puVar23 + 10);
        *(byte *)(extraout_x10_00 + 2) = (byte)(*puVar23 >> 0x10) & 7;
        uVar11 = extraout_x1;
        lVar16 = extraout_x10_00;
LAB_180114480:
        *(undefined1 *)(lVar16 + 1) = 0;
LAB_180114348:
        bVar9 = false;
        puVar23 = puVar23 + 3;
        goto LAB_1801145d0;
      }
      if (uVar2 == 0x2a) {
        uVar14 = uVar22 & 0xff;
        uVar2 = local_c0[uVar14 - 1];
        local_c0[uVar14 - 1] = uVar25;
        local_c0[uVar14] = uVar25;
        *(uint *)(lVar19 + 4 + (ulonglong)uVar2 * 0x14) = uVar25;
LAB_18011427c:
        bVar9 = false;
        puVar23 = puVar23 + 1;
        goto LAB_1801145d0;
      }
      if (uVar2 == 0x2b) {
        uVar22 = (ulonglong)(byte)((char)uVar22 - 1);
        *(uint *)(lVar19 + 4 + (ulonglong)local_c0[uVar22] * 0x14) = uVar25;
        goto LAB_18011427c;
      }
      if (uVar2 == 0x2c) {
        lVar16 = lVar19 + uVar26 * 0x14;
        *(undefined1 *)(lVar16 + 1) = 0;
        *(undefined8 *)(lVar16 + 4) = 0;
        *(undefined8 *)(lVar16 + 0xc) = 0xffffffff00000000;
        goto LAB_18011427c;
      }
      if (uVar2 == 0x2d) goto LAB_180114448;
      if (uVar2 == 0x2f) {
LAB_18011438c:
        puVar23 = puVar23 + 3;
        goto LAB_180114390;
      }
      if (uVar2 == 0x30) {
LAB_180114180:
        puVar23 = puVar23 + 6;
        goto LAB_180114390;
      }
      if (uVar2 == 0x19) {
        lVar16 = lVar19 + uVar26 * 0x14;
        *(undefined8 *)(lVar16 + 4) = 0;
        *(undefined4 *)(lVar16 + 0xc) = 0;
        uVar2 = puVar23[1];
        *(undefined1 *)(lVar16 + 1) = 0;
        *(ushort *)(lVar16 + 0x10) = (ushort)uVar2 & 0x7ff;
        *(undefined2 *)(lVar16 + 0x12) = 0xffff;
        goto LAB_180114380;
      }
      if (uVar2 == 0x1a) {
        lVar16 = lVar19 + uVar26 * 0x14;
        lVar20 = lVar19 + uVar26 * 0x14;
        *(undefined4 *)(lVar16 + 0xc) = 0;
        *(undefined8 *)(lVar20 + 4) = 0;
        *(ushort *)(lVar20 + 0x10) = (ushort)puVar23[1] & 0x7ff;
        *(undefined2 *)(lVar16 + 0x12) = 0xffff;
        uVar2 = puVar23[2];
        uVar4 = (uVar2 & 0x1800 | uVar2 >> 0x14 & 0x7ff) >> 8;
        if (uVar4 == 0xe) {
          sVar21 = ((ushort)uVar2 & 0x7ff) + 0x43b;
LAB_180114328:
          *(short *)(lVar16 + 0x12) = sVar21;
        }
        else if (uVar4 == 0x13) {
          sVar21 = 0x42a;
          *(undefined1 *)(lVar20 + 3) = 1;
          goto LAB_180114328;
        }
        *(uint *)(lVar16 + 0xc) = (uint)*(byte *)((longlong)puVar23 + 10);
        *(bool *)(lVar20 + 1) = (puVar23[2] & 0xf000000) == 0xd000000;
        goto LAB_180114348;
      }
      if (uVar2 == 0x1b) {
        uVar14 = uVar22 & 0xff;
        uVar22 = (ulonglong)(iVar24 + 1);
        lVar16 = lVar19 + uVar26 * 0x14;
        local_c0[uVar14] = uVar25;
        *(undefined4 *)(lVar16 + 4) = 0;
        uVar2 = puVar23[2];
        *(undefined2 *)(lVar16 + 0x12) = 0;
        *(undefined8 *)(lVar16 + 8) = 0;
        *(ushort *)(lVar16 + 0x10) = ((ushort)uVar2 & 0x7ff) + 0x42b;
        goto LAB_180114480;
      }
      if (uVar2 == 0x1c) goto LAB_18011427c;
      if (uVar2 == 0x1d) {
        uVar2 = local_c0[(uVar22 & 0xff) - 1];
        uVar4 = uVar25;
        while (uVar4 = uVar4 - 1, uVar2 < uVar4) {
          pbVar1 = (byte *)(lVar19 + (ulonglong)uVar4 * 0x14);
          bVar17 = *pbVar1 & 0x7f;
          if (bVar17 == 0x27 || bVar17 == 0x1d) break;
          if ((byte)(bVar17 - 0x2c) < 2 || bVar17 == 0x60) {
            *(uint *)(pbVar1 + 4) = uVar25;
          }
        }
        goto LAB_18011424c;
      }
      if (uVar2 == 0x1e) {
        uVar2 = puVar23[1];
        uVar14 = uVar26;
        uVar4 = uVar25;
        while (uVar4 != 0) {
          pbVar1 = (byte *)(lVar19 + uVar14 * 0x14);
          if (((byte)((*pbVar1 & 0x7f) - 0x19) < 2) &&
             ((uint)*(ushort *)(pbVar1 + 0x10) == (uVar2 & 0x7ff))) {
            *(uint *)(pbVar1 + 4) = uVar25;
          }
          uVar4 = (int)uVar14 - 1;
          uVar14 = (ulonglong)uVar4;
        }
        *(short *)(lVar19 + 0x10 + uVar26 * 0x14) = (short)(uVar2 & 0x7ff);
        goto LAB_180114380;
      }
      if (uVar2 == 0x1f) goto LAB_18011438c;
      if (uVar2 == 0x51) goto LAB_180114180;
      if (uVar2 == 0x5f) goto LAB_1801145cc;
      if (uVar2 == 0x60) {
        lVar16 = lVar19 + uVar26 * 0x14;
        *(undefined4 *)(lVar16 + 0x10) = 0xffff042a;
        *(undefined4 *)(lVar16 + 4) = 0;
        bVar17 = *(byte *)((longlong)puVar23 + 6);
        *(undefined1 *)(lVar16 + 2) = 0;
        *(uint *)(lVar16 + 8) = (uint)bVar17;
        *(undefined4 *)(lVar16 + 0xc) = 0;
        *(bool *)(lVar16 + 1) = (puVar23[1] & 0xf000000) == 0xd000000;
        goto LAB_180114380;
      }
      if (uVar2 == 0xfffe) {
        puVar23 = puVar23 + ((uVar12 >> 0x10) + 1);
LAB_180114390:
        bVar9 = false;
      }
      else {
        if (uVar2 != 0xffff) {
          if (uVar2 != 0) {
            if (uVar2 == 4) goto LAB_180114108;
            goto LAB_1801145d0;
          }
          puVar23 = puVar23 + 1;
          goto LAB_180114390;
        }
        *(undefined1 *)(lVar19 + uVar26 * 0x14) = 0xff;
        bVar9 = true;
      }
    } while (!bVar9);
  }
  return lVar19;
}

