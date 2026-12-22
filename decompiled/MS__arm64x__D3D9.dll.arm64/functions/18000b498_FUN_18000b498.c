/*
 * FUN_18000b498 at 18000b498
 * undefined FUN_18000b498(void)
 * Address ranges: 18000b498-18000bda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000b498(undefined8 param_1,longlong param_2,longlong param_3)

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
  longlong lVar15;
  byte bVar16;
  undefined1 uVar17;
  short sVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong extraout_x10;
  longlong extraout_x10_00;
  longlong extraout_x10_01;
  int extraout_w11;
  uint extraout_w12;
  longlong lVar21;
  undefined1 extraout_w15;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  uint local_d0 [32];
  
  uVar20 = CONCAT44(0,*(uint *)(param_3 + 0x4a9c));
  lVar19 = uVar20 * 0x14;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar20;
  if (SUB168(auVar8 * ZEXT816(0x14),8) != 0) {
    lVar19 = -1;
  }
  lVar19 = thunk_FUN_1800ffaf8(lVar19);
  if (lVar19 != 0) {
    func_0x00018021cd00(lVar19,0,(ulonglong)*(uint *)(param_3 + 0x4a9c) * 0x14);
    bVar5 = *(byte *)(param_3 + 0x4aa0);
    local_d0[0] = 0;
    uVar20 = 0;
    puVar22 = (uint *)(param_2 + 4);
    uVar26 = 1;
    if (bVar5 < 3) {
      uVar26 = 3;
    }
    uVar25 = 0;
    do {
      while( true ) {
        uVar12 = *puVar22;
        uVar13 = 0;
        bVar9 = true;
        uVar2 = uVar12 & 0xffff;
        uVar11 = (ulonglong)uVar2;
        uVar27 = 1;
        uVar24 = (uint)uVar25;
        if ((0x11 < uVar2) || ((0x23f24U >> (ulonglong)(uVar12 & 0x1f) & 1) == 0)) break;
LAB_18000bb38:
        uVar13 = 2;
LAB_18000bb3c:
        bVar16 = (byte)uVar12;
        uVar25 = uVar25 * 0x14;
        pbVar1 = (byte *)(lVar19 + uVar25);
        *(byte *)(lVar19 + uVar25) = bVar16;
        lVar15 = uVar25 + lVar19;
        if (((uVar12 & 0xff) == 0x4e) && (1 < *(byte *)(param_3 + 0x4aa0))) {
          *pbVar1 = 0xe;
          bVar16 = 0xe;
        }
        if (bVar9) {
          uVar4 = puVar22[1];
          uVar2 = uVar4 & 0x2000;
          uVar14 = (ulonglong)(uVar2 != 0);
          if ((uVar12 >> 0x1c & 1) == 0) {
            pbVar1[0x13] = 0xc3;
          }
          else {
            bVar16 = (byte)(puVar22[2] >> 0x10);
            pbVar1[0x13] = bVar16;
            lVar21 = 2;
            if (uVar2 != 0) {
              lVar21 = 3;
            }
            if ((puVar22[lVar21] & 0xf000000) == 0xd000000) {
              pbVar1[0x13] = bVar16 + 1;
            }
            if (uVar2 != 0) {
              uVar27 = 2;
            }
            uVar14 = (ulonglong)uVar27;
          }
          iVar23 = (int)uVar14;
          if ((int)uVar11 == 0x5e) {
            pbVar1[9] = (byte)(uVar12 >> 0x10) & 7;
          }
          uVar27 = 0;
          uVar12 = 0;
          if ((int)uVar13 != 0) {
            lVar21 = (uVar25 | 1) + lVar19;
            uVar11 = 0;
            do {
              uVar10 = func_0x000180113d80(puVar22[uVar27 + (int)uVar14 + 2],uVar11);
              uVar12 = (uint)uVar13;
              uVar3 = extraout_w12 & 0xf000000;
              *(undefined2 *)(lVar21 + extraout_x1_00 * 2) = uVar10;
              if (uVar3 == 0x1000000) {
                *(undefined1 *)(extraout_x10_01 + 10) = 1;
              }
              else if (uVar3 == 0xb000000) {
                *(undefined1 *)(extraout_x10_01 + 10) = extraout_w15;
              }
              else {
                uVar17 = 0;
                if (uVar3 == 0xc000000) {
                  uVar17 = 3;
                }
                *(undefined1 *)(extraout_x10_01 + 10) = uVar17;
              }
              if (bVar5 < 2) {
                *(byte *)(extraout_x10_01 + 0xd) = (byte)(extraout_w12 >> 0xd) & 1;
              }
              else {
                *(undefined1 *)(extraout_x10_01 + 0xd) = 0;
                if ((extraout_w12 >> 0xd & 1) != 0) {
                  uVar3 = puVar22[extraout_w11 + 3];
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
                      *(undefined1 *)(extraout_x10_01 + 0xd) = 3;
                    }
                    else if (uVar3 == 0xff0000) {
                      uVar17 = 4;
                      goto LAB_18000bcbc;
                    }
                  }
                  else if (uVar6 == 0xf) {
                    uVar17 = 5;
LAB_18000bcbc:
                    *(undefined1 *)(extraout_x10_01 + 0xd) = uVar17;
                  }
                  uVar14 = (ulonglong)((int)uVar14 + 1);
                }
              }
              iVar23 = (int)uVar14;
              uVar27 = uVar27 + 1;
              *(char *)(lVar15 + extraout_x1_00 + 7) = (char)(extraout_w12 >> 0x10);
              uVar11 = extraout_x1_00 + 1;
            } while (uVar27 < uVar12);
          }
          puVar22 = puVar22 + (iVar23 + uVar12 + 2);
          if (uVar12 < 3) {
            func_0x00018021cd00((uVar25 | 1) + lVar19 + (ulonglong)uVar12 * 2,0xffff,
                                (ulonglong)(3 - uVar12) << 1);
            uVar11 = extraout_x1_01;
          }
          uVar10 = func_0x000180113d80(uVar4,uVar11);
          pbVar1[0x10] = (byte)(uVar4 >> 0x10) & 0xf;
          *(undefined2 *)(pbVar1 + 0x11) = uVar10;
          if ((2 < *(byte *)(param_3 + 0x4aa0)) &&
             ((uVar4 & 0x1800 | uVar4 >> 0x14 & 0x7ff) >> 8 == 6)) {
            uVar7 = ((ushort)uVar4 & 0x7ff) + 0x44d;
            *(ushort *)(pbVar1 + 0x11) = uVar7;
            if (uVar2 != 0) {
              *(ushort *)(pbVar1 + 0x11) = uVar7 | 0x8000;
            }
          }
        }
        else {
          *pbVar1 = bVar16 | 0x80;
        }
        uVar25 = (ulonglong)(uVar24 + 1);
      }
      if ((uVar2 < 0x14) && ((0x9c0c2U >> (ulonglong)(uVar12 & 0x1f) & 1) != 0)) {
LAB_18000bb30:
        uVar13 = 1;
        goto LAB_18000bb3c;
      }
      if ((uVar2 - 0x14 < 5) ||
         ((uVar2 - 0x20 < 0x3f &&
          ((0x4000000000000003U >> ((ulonglong)(uVar2 - 0x20) & 0x3f) & 1) != 0))))
      goto LAB_18000bb38;
      if ((uVar2 < 0x2f) && ((0x401800000000U >> (uVar11 & 0x3f) & 1) != 0)) goto LAB_18000bb30;
      if ((uVar2 - 0x12 & 0xffffffef) == 0) {
LAB_18000b67c:
        uVar13 = 3;
        goto LAB_18000bb3c;
      }
      if (uVar2 - 0x4e < 2) goto LAB_18000bb30;
      if (uVar2 == 0x25) {
        uVar13 = (ulonglong)uVar26;
        goto LAB_18000bb3c;
      }
      iVar23 = (int)uVar20;
      if (uVar2 == 0x26) {
        uVar14 = uVar20 & 0xff;
        uVar20 = (ulonglong)(iVar23 + 1);
        lVar15 = lVar19 + uVar25 * 0x14;
        local_d0[uVar14] = uVar24;
        *(undefined4 *)(lVar15 + 4) = 0;
        uVar2 = puVar22[1];
        *(undefined2 *)(lVar15 + 0x12) = 0;
        *(undefined8 *)(lVar15 + 8) = 0;
        *(undefined1 *)(lVar15 + 1) = 0;
        *(ushort *)(lVar15 + 0x10) = ((ushort)uVar2 & 0x7ff) + 0x42b;
        goto LAB_18000b8ec;
      }
      if (uVar2 == 0x27) {
        uVar2 = local_d0[(uVar20 & 0xff) - 1];
        uVar4 = uVar24;
        while (uVar4 = uVar4 - 1, uVar2 < uVar4) {
          pbVar1 = (byte *)(lVar19 + (ulonglong)uVar4 * 0x14);
          bVar16 = *pbVar1 & 0x7f;
          if (bVar16 == 0x27 || bVar16 == 0x1d) break;
          if ((byte)(bVar16 - 0x2c) < 2 || bVar16 == 0x60) {
            *(uint *)(pbVar1 + 4) = uVar24;
          }
        }
LAB_18000b7c0:
        uVar20 = (ulonglong)(byte)((char)uVar20 - 1);
        uVar2 = local_d0[uVar20];
        *(uint *)(lVar19 + 4 + (ulonglong)uVar2 * 0x14) = uVar24;
        *(uint *)(lVar19 + 4 + uVar25 * 0x14) = uVar2;
        goto LAB_18000b7f0;
      }
      if (uVar2 == 0x28) {
        uVar14 = uVar20 & 0xff;
        lVar21 = uVar25 * 0x14;
        lVar15 = lVar19 + lVar21;
        *(undefined2 *)(lVar21 + lVar19 + 0x10) = 0xffff;
        *(undefined4 *)(lVar15 + 4) = 0;
        *(undefined2 *)(lVar15 + 0x12) = 0xffff;
        uVar2 = puVar22[1];
        uVar20 = (ulonglong)(iVar23 + 1);
        local_d0[uVar14] = uVar24;
        uVar4 = (uVar2 & 0x1800 | uVar2 >> 0x14 & 0x7ff) >> 8;
        if (uVar4 == 0xe) {
          sVar18 = ((ushort)uVar2 & 0x7ff) + 0x43b;
LAB_18000ba60:
          *(short *)(lVar21 + lVar19 + 0x10) = sVar18;
        }
        else if (uVar4 == 0x13) {
          sVar18 = 0x42a;
          *(undefined1 *)(lVar15 + 3) = 1;
          goto LAB_18000ba60;
        }
        *(uint *)(lVar15 + 8) = (uint)*(byte *)((longlong)puVar22 + 6);
        *(undefined4 *)(lVar15 + 0xc) = 0;
        *(bool *)(lVar15 + 1) = (puVar22[1] & 0xf000000) == 0xd000000;
LAB_18000b8ec:
        bVar9 = false;
        puVar22 = puVar22 + 2;
        goto LAB_18000bb3c;
      }
      if (uVar2 == 0x29) {
        uVar11 = uVar20 & 0xff;
        uVar20 = (ulonglong)(iVar23 + 1);
        local_d0[uVar11] = uVar24;
LAB_18000b9b8:
        *(undefined4 *)(lVar19 + uVar25 * 0x14 + 4) = 0;
        uVar10 = func_0x000180113d80(puVar22[1]);
        *(undefined2 *)(extraout_x10 + 0x10) = uVar10;
        uVar10 = func_0x000180113d80(puVar22[2]);
        *(undefined2 *)(extraout_x10_00 + 0x12) = uVar10;
        *(uint *)(extraout_x10_00 + 8) = (uint)*(byte *)((longlong)puVar22 + 6);
        *(uint *)(extraout_x10_00 + 0xc) = (uint)*(byte *)((longlong)puVar22 + 10);
        *(byte *)(extraout_x10_00 + 2) = (byte)(*puVar22 >> 0x10) & 7;
        uVar11 = extraout_x1;
        lVar15 = extraout_x10_00;
LAB_18000b9f0:
        *(undefined1 *)(lVar15 + 1) = 0;
LAB_18000b8b8:
        bVar9 = false;
        puVar22 = puVar22 + 3;
        goto LAB_18000bb3c;
      }
      if (uVar2 == 0x2a) {
        uVar14 = uVar20 & 0xff;
        uVar2 = local_d0[uVar14 - 1];
        local_d0[uVar14 - 1] = uVar24;
        local_d0[uVar14] = uVar24;
        *(uint *)(lVar19 + 4 + (ulonglong)uVar2 * 0x14) = uVar24;
LAB_18000b7f0:
        bVar9 = false;
        puVar22 = puVar22 + 1;
        goto LAB_18000bb3c;
      }
      if (uVar2 == 0x2b) {
        uVar20 = (ulonglong)(byte)((char)uVar20 - 1);
        *(uint *)(lVar19 + 4 + (ulonglong)local_d0[uVar20] * 0x14) = uVar24;
        goto LAB_18000b7f0;
      }
      if (uVar2 == 0x2c) {
        lVar15 = lVar19 + uVar25 * 0x14;
        *(undefined1 *)(lVar15 + 1) = 0;
        *(undefined8 *)(lVar15 + 4) = 0;
        *(undefined8 *)(lVar15 + 0xc) = 0xffffffff00000000;
        goto LAB_18000b7f0;
      }
      if (uVar2 == 0x2d) goto LAB_18000b9b8;
      if (uVar2 == 0x2f) {
LAB_18000b8f8:
        puVar22 = puVar22 + 3;
        goto LAB_18000b8fc;
      }
      if (uVar2 == 0x30) {
LAB_18000b6f4:
        puVar22 = puVar22 + 6;
        goto LAB_18000b8fc;
      }
      if (uVar2 == 0x19) {
        lVar15 = lVar19 + uVar25 * 0x14;
        *(undefined8 *)(lVar15 + 4) = 0;
        *(undefined4 *)(lVar15 + 0xc) = 0;
        uVar2 = puVar22[1];
        *(undefined2 *)(lVar15 + 0x12) = 0xffff;
        *(undefined1 *)(lVar15 + 1) = 0;
        *(ushort *)(lVar15 + 0x10) = (ushort)uVar2 & 0x7ff;
        goto LAB_18000b8ec;
      }
      if (uVar2 == 0x1a) {
        lVar15 = lVar19 + uVar25 * 0x14;
        lVar21 = lVar19 + uVar25 * 0x14;
        *(undefined4 *)(lVar15 + 0xc) = 0;
        *(undefined8 *)(lVar21 + 4) = 0;
        uVar2 = puVar22[1];
        *(undefined2 *)(lVar15 + 0x12) = 0xffff;
        *(ushort *)(lVar21 + 0x10) = (ushort)uVar2 & 0x7ff;
        uVar2 = puVar22[2];
        uVar4 = (uVar2 & 0x1800 | uVar2 >> 0x14 & 0x7ff) >> 8;
        if (uVar4 == 0xe) {
          sVar18 = ((ushort)uVar2 & 0x7ff) + 0x43b;
LAB_18000b898:
          *(short *)(lVar15 + 0x12) = sVar18;
        }
        else if (uVar4 == 0x13) {
          sVar18 = 0x42a;
          *(undefined1 *)(lVar21 + 3) = 1;
          goto LAB_18000b898;
        }
        *(uint *)(lVar15 + 0xc) = (uint)*(byte *)((longlong)puVar22 + 10);
        *(bool *)(lVar21 + 1) = (puVar22[2] & 0xf000000) == 0xd000000;
        goto LAB_18000b8b8;
      }
      if (uVar2 == 0x1b) {
        uVar14 = uVar20 & 0xff;
        uVar20 = (ulonglong)(iVar23 + 1);
        lVar15 = lVar19 + uVar25 * 0x14;
        local_d0[uVar14] = uVar24;
        *(undefined4 *)(lVar15 + 4) = 0;
        uVar2 = puVar22[2];
        *(undefined2 *)(lVar15 + 0x12) = 0;
        *(undefined8 *)(lVar15 + 8) = 0;
        *(ushort *)(lVar15 + 0x10) = ((ushort)uVar2 & 0x7ff) + 0x42b;
        goto LAB_18000b9f0;
      }
      if (uVar2 == 0x1c) goto LAB_18000b7f0;
      if (uVar2 == 0x1d) {
        uVar2 = local_d0[(uVar20 & 0xff) - 1];
        uVar4 = uVar24;
        while (uVar4 = uVar4 - 1, uVar2 < uVar4) {
          pbVar1 = (byte *)(lVar19 + (ulonglong)uVar4 * 0x14);
          bVar16 = *pbVar1 & 0x7f;
          if (bVar16 == 0x27 || bVar16 == 0x1d) break;
          if ((byte)(bVar16 - 0x2c) < 2 || bVar16 == 0x60) {
            *(uint *)(pbVar1 + 4) = uVar24;
          }
        }
        goto LAB_18000b7c0;
      }
      if (uVar2 == 0x1e) {
        uVar2 = puVar22[1];
        uVar14 = uVar25;
        uVar4 = uVar24;
        while (uVar4 != 0) {
          pbVar1 = (byte *)(lVar19 + uVar14 * 0x14);
          if (((byte)((*pbVar1 & 0x7f) - 0x19) < 2) &&
             ((uint)*(ushort *)(pbVar1 + 0x10) == (uVar2 & 0x7ff))) {
            *(uint *)(pbVar1 + 4) = uVar24;
          }
          uVar4 = (int)uVar14 - 1;
          uVar14 = (ulonglong)uVar4;
        }
        *(short *)(lVar19 + 0x10 + uVar25 * 0x14) = (short)(uVar2 & 0x7ff);
        goto LAB_18000b8ec;
      }
      if (uVar2 == 0x1f) goto LAB_18000b8f8;
      if (uVar2 == 0x51) goto LAB_18000b6f4;
      if (uVar2 == 0x5f) goto LAB_18000bb38;
      if (uVar2 == 0x60) {
        lVar15 = lVar19 + uVar25 * 0x14;
        *(undefined4 *)(lVar15 + 0x10) = 0xffff042a;
        *(undefined4 *)(lVar15 + 4) = 0;
        bVar16 = *(byte *)((longlong)puVar22 + 6);
        *(undefined1 *)(lVar15 + 2) = 0;
        *(uint *)(lVar15 + 8) = (uint)bVar16;
        *(undefined4 *)(lVar15 + 0xc) = 0;
        *(bool *)(lVar15 + 1) = (puVar22[1] & 0xf000000) == 0xd000000;
        goto LAB_18000b8ec;
      }
      if (uVar2 == 0xfffe) {
        puVar22 = puVar22 + ((uVar12 >> 0x10) + 1);
LAB_18000b8fc:
        bVar9 = false;
      }
      else {
        if (uVar2 != 0xffff) {
          if (uVar2 != 0) {
            if (uVar2 == 4) goto LAB_18000b67c;
            goto LAB_18000bb3c;
          }
          puVar22 = puVar22 + 1;
          goto LAB_18000b8fc;
        }
        *(undefined1 *)(lVar19 + uVar25 * 0x14) = 0xff;
        bVar9 = true;
      }
    } while (!bVar9);
  }
  return lVar19;
}

