/*
 * FUN_1010acf0 at 1010acf0
 * undefined FUN_1010acf0(void)
 * Address ranges: 1010acf0-1010c1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1010acf0(uint *param_1,uint *param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong extraout_x1;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  byte *pbVar28;
  ulonglong extraout_x9;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong extraout_x10;
  int extraout_w11;
  uint uVar32;
  uint uVar33;
  uint extraout_w12;
  uint uVar34;
  uint uVar35;
  uint extraout_w13;
  int extraout_w14;
  uint extraout_w15;
  uint *puVar36;
  uint uVar37;
  int local_1ac;
  int local_1a8;
  uint local_1a4;
  uint local_1a0;
  byte local_19c [4];
  uint *local_198;
  uint local_190 [4];
  byte local_180;
  uint local_17c;
  ulonglong local_178;
  undefined8 local_170;
  undefined8 local_168;
  uint *local_160;
  undefined8 local_15c;
  int local_154 [32];
  ulonglong local_d4;
  undefined8 uStack_cc;
  undefined4 local_c4;
  uint uStack_c0;
  uint *local_bc;
  uint local_b8 [5];
  uint local_a4;
  uint local_a0;
  uint *local_9c;
  uint local_98;
  uint local_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint local_70;
  int local_6c;
  int *local_68;
  uint local_60 [4];
  uint local_50 [4];
  
  local_6c = param_3 + 0x1000;
  local_198 = param_1;
  local_68 = param_4;
  FUN_10156570(param_3,0,0x1270);
  uVar27 = *param_1;
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  local_15c = 0;
  bVar13 = uVar27 + 0xfe00 < 2;
  uVar17 = (ulonglong)bVar13;
  local_180 = 0xffff0200 < uVar27;
  param_1 = param_1 + 1;
  local_154[2] = 0;
  local_154[3] = 0;
  local_154[6] = 0;
  local_154[7] = 0;
  local_154[4] = 0;
  local_154[5] = 0;
  local_154[10] = 0;
  local_154[0xb] = 0;
  local_154[8] = 0;
  local_154[9] = 0;
  local_154[0xe] = 0;
  local_154[0xf] = 0;
  local_154[0xc] = 0;
  local_154[0xd] = 0;
  local_154[0x12] = 0;
  local_154[0x13] = 0;
  local_154[0x10] = 0;
  local_154[0x11] = 0;
  local_154[0x16] = 0;
  local_154[0x17] = 0;
  local_154[0x14] = 0;
  local_154[0x15] = 0;
  local_154[0x1a] = 0;
  local_154[0x1b] = 0;
  local_154[0x18] = 0;
  local_154[0x19] = 0;
  local_154[0x1e] = 0;
  local_154[0x1f] = 0;
  local_154[0x1c] = 0;
  local_154[0x1d] = 0;
  uVar20 = (ulonglong)param_3;
  local_154[0] = 0;
  local_154[1] = 0;
  uStack_cc = 0;
  local_d4 = 0;
  local_c4 = 0;
  uStack_c0 = 0;
  uVar30 = uStack_c0;
  local_bc = (uint *)0x0;
  *(char *)(param_3 + 0x126e) = (char)uVar27;
  *(undefined1 *)(param_3 + 0x126d) = 2;
  *(undefined1 *)(param_3 + 0x14a) = 1;
  *(undefined8 *)(param_3 + 0x1224) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x121c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1234) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x122c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1244) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x123c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1254) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x124c) = 0xffffffffffffffff;
  if (param_2 == (uint *)0x0) {
    uVar27 = 0x200;
    uVar34 = 0x200;
    uVar33 = 0x200;
  }
  else {
    uVar27 = param_2[4];
    uVar34 = uVar27;
    uVar33 = uVar27;
    if ((*param_2 >> 4 & 1) == 0) {
      uVar34 = 0x200;
      uVar33 = 0x20;
    }
  }
  uVar16 = 0;
  uVar24 = (ulonglong)local_180;
  bVar12 = *(char *)(param_3 + 0x126e) == '\0';
  uVar35 = 0x200;
  uVar15 = 0x200;
  if (bVar12) {
    uVar35 = uVar33;
    uVar15 = uVar34;
  }
  uVar34 = 0x200;
  if (bVar12) {
    uVar34 = uVar27;
  }
  local_17c = param_3;
  local_160 = param_1;
  if (!bVar13) {
LAB_1010c0f4:
    puVar2 = local_198;
    uVar27 = 0;
    do {
      if ((*(int *)(param_3 + uVar27 * 4 + 0x2f0) == 0) ||
         (*(char *)(uVar27 + param_3 + 0x180) != '\0')) {
        uVar30 = 1;
      }
      else {
        uVar30 = 0;
      }
      uVar27 = uVar27 + 1;
      uVar30 = uVar30 & (uint)uVar17;
      uVar17 = (ulonglong)uVar30;
    } while (uVar27 < 0x10);
    uVar27 = 0;
    do {
      if (*(char *)(uVar27 + param_3 + 0x2a) != '\0') {
        *(byte *)(local_6c + 0x26c) =
             *(byte *)(local_6c + 0x26c) | (byte)(1 << (ulonglong)(uVar27 & 0x1f));
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < 8);
    if (uVar30 != 0) {
      local_1ac = 0;
      puVar3 = &DAT_10188b28;
      if ((uVar24 & 0xff) == 0) {
        puVar3 = &DAT_10188b10;
      }
      bVar14 = FUN_1010da98(local_198,uVar16 & 0xffffffff,param_3 + 0x2f0,puVar3,&local_1ac);
      uVar17 = (ulonglong)bVar14;
      *(undefined1 *)(param_3 + 0x149) = (undefined1)local_1ac;
      *local_68 = (int)param_1 - (int)puVar2 >> 2;
    }
    return uVar17;
  }
  uStack_c0 = 0;
  local_1ac = 0;
  uVar26 = 0;
  uVar21 = 0;
  uVar31 = 0;
  uVar23 = 0;
  uVar29 = 0;
  uVar27 = uStack_c0;
  local_1a4 = param_3;
  local_b8[4] = uVar15;
  local_a4 = uVar35;
  local_a0 = uVar34;
  uStack_c0 = uVar30;
LAB_1010ae58:
  param_3 = local_1a4;
  if (local_1ac != 0) goto LAB_1010c0f4;
  uVar37 = *param_1;
  uVar34 = uVar37 & 0xe0ff0000;
  uStack_cc = CONCAT44(1,uVar34);
  uVar35 = uVar37 & 0x10000000;
  bVar13 = uVar35 != 0;
  uVar15 = uVar37 & 0xc0000000;
  local_c4 = CONCAT13(bVar13,0x10f0f);
  uVar30 = uVar37 & 0xffff;
  local_d4 = CONCAT44(uVar37,uVar37) & 0xffffffffffff;
  uVar33 = (uint)uVar17;
  uVar22 = (uint)uVar23;
  iVar18 = (int)uVar20;
  if (uVar30 == 0x1f) {
    uVar30 = param_1[1];
    uVar37 = param_1[2];
    uVar35 = uVar37 >> 0x1f;
    if ((uVar30 & 0x87ffffff) != 0x80000000) {
      uVar35 = 0;
    }
    uVar32 = (uVar37 & 0x1800 | uVar37 >> 0x14 & 0x7ff) >> 8;
    if ((uVar22 == 0) && (uVar34 == 0)) {
      uVar34 = 1;
    }
    else {
      uVar34 = 0;
    }
    if (uVar15 != 0) {
      uVar34 = 0;
    }
    if ((uVar32 < 0xb) && ((0x40aU >> (ulonglong)uVar32 & 1) != 0)) {
      uVar35 = uVar35 & uVar34 & uVar33;
      uVar17 = (ulonglong)uVar35;
      if (uVar35 != 0) {
        puVar3 = &DAT_10188720;
        if ((uVar24 & 0xff) != 0) {
          puVar3 = &DAT_10188721;
        }
        uVar34 = uVar37 & 0x7ff;
        if ((byte)puVar3[uVar32 * 2] <= uVar34) {
          uVar35 = 0;
        }
        uVar7 = (undefined1)((uVar37 & 0xf0000) >> 0x10);
        if ((uVar37 & 0xf0000) == 0) {
          uVar7 = 0xf;
        }
        if (uVar32 == 1) {
          *(undefined1 *)((int)&local_170 + uVar34 + 4) = uVar7;
          uVar16 = ZEXT48(local_bc);
          uVar21 = local_15c >> 0x20;
          uVar26 = local_15c & 0xffffffff;
          uVar17 = (ulonglong)(((uVar30 & 0x78000000) == 0 && (uVar37 & 0xf00000) == 0) & uVar35);
          param_1 = local_160;
LAB_1010c0c4:
          uVar24 = (ulonglong)local_180;
          uVar23 = local_178 & 0xffffffff;
          uVar20 = (ulonglong)local_17c;
          uVar29 = local_178 >> 0x20;
          uVar31 = local_170 & 0xffffffff;
          uVar27 = uStack_c0;
        }
        else {
          if (uVar32 == 3) {
            *(undefined1 *)((int)&local_170 + uVar34 + 6) = uVar7;
            uVar16 = ZEXT48(local_bc);
            uVar21 = local_15c >> 0x20;
            uVar26 = local_15c & 0xffffffff;
            uVar17 = (ulonglong)
                     (((uVar30 & 0x78000000) == 0 && (uVar37 & 0x900000) == 0) & (byte)uVar35);
            param_1 = local_160;
            if ((uVar37 >> 0x16 & 1) != 0) {
              pbVar28 = (byte *)(((int)uVar34 >> 3) + local_17c + 0x140);
              *pbVar28 = *pbVar28 | (byte)(1 << (ulonglong)(uVar37 & 7));
            }
            goto LAB_1010c0c4;
          }
          uVar17 = (ulonglong)uVar35;
          if (uVar32 == 10) {
            uVar30 = uVar30 & 0x78000000;
            *(byte *)(uVar34 + iVar18 + 0x14f) = (byte)(uVar30 >> 0x1b);
            uVar17 = (ulonglong)
                     (((uVar37 & 0xf00000) == 0 &&
                      ((uVar30 + 0xf0000000 & 0xe7ffffff) == 0 && uVar30 != 0x28000000)) &
                     (byte)uVar35);
          }
        }
        param_1 = param_1 + 3;
        local_160 = param_1;
      }
    }
    else {
      uVar17 = 0;
    }
  }
  else {
    if (uVar30 == 0x2f) {
      if ((uVar22 != 0) || (bVar13)) {
        uVar30 = 0;
      }
      else {
        uVar30 = 1;
      }
      if (uVar15 != 0) {
        uVar30 = 0;
      }
      if (((((uVar34 == 0) && (uVar34 = param_1[1], (int)uVar34 < 0)) &&
           ((uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
          (((uVar34 & 0xf000000) == 0 && ((uVar34 & 0xf0000) == 0xf0000)))) &&
         ((uVar34 & 0xf007f0) == 0)) {
        if ((uVar30 & uVar33) != 0) {
          *(undefined1 *)((uVar34 & 0x7ff) + iVar18 + 0x2a0) = 1;
          *(uint *)(iVar18 + (uVar34 & 0x7ff) * 4 + 0x2b0) = param_1[2];
        }
        uVar17 = (ulonglong)(uVar30 & uVar33);
      }
      else {
        uVar17 = 0;
      }
      param_1 = param_1 + 3;
      local_160 = param_1;
      goto LAB_1010c0d8;
    }
    if (uVar30 == 0x30) {
      if ((uVar22 != 0) || (bVar13)) {
        uVar30 = 0;
      }
      else {
        uVar30 = 1;
      }
      if (uVar15 != 0) {
        uVar30 = 0;
      }
      if (((((uVar34 != 0) || (uVar34 = param_1[1], -1 < (int)uVar34)) ||
           ((uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8 != 7)) ||
          ((((uVar34 & 0xf000000) != 0 || ((uVar34 & 0xf0000) != 0xf0000)) ||
           (((uVar34 & 0xf00000) != 0 || ((param_1[3] != 0 || (param_1[4] != 0)))))))) ||
         (param_1[5] != 0 || (uVar34 & 0x7f0) != 0)) goto LAB_1010bd5c;
      uVar17 = (ulonglong)(byte)(uVar30 & uVar33);
      if ((uVar30 & uVar33) != 0) {
        uVar34 = uVar34 & 0x7ff;
        *(undefined1 *)(uVar34 + iVar18 + 400) = 1;
        iVar1 = iVar18 + uVar34 * 0x10;
        *(uint *)(iVar18 + (uVar34 + 0x1a) * 0x10) = param_1[2];
        *(uint *)(iVar1 + 0x1a4) = param_1[3];
        *(uint *)(iVar1 + 0x1a8) = param_1[4];
        *(uint *)(iVar1 + 0x1ac) = param_1[5];
      }
    }
    else {
      if (uVar30 != 0x51) {
        uVar33 = uVar15 == 0 & uVar33;
        if (uVar30 == 0xfffe) {
          if (uVar35 != 0) {
            uVar33 = 0;
          }
          uVar17 = (ulonglong)uVar33;
          param_1 = param_1 + (uVar37 >> 0x10) + 1;
          local_160 = param_1;
        }
        else {
          if (uVar30 == 0xffff) {
            uVar30 = (uint)(uVar35 == 0 && uVar34 == 0);
            if ((int)uVar21 != 0) {
              uVar30 = 0;
            }
            uVar34 = 0;
            do {
              if (*(int *)(iVar18 + uVar34 * 4 + 0x2f0) != 0) {
                uVar17 = (ulonglong)(uVar27 == 0x1c);
                goto LAB_1010bc40;
              }
              uVar34 = uVar34 + 1;
            } while (uVar34 < 0x10);
            uVar17 = (ulonglong)(uVar30 & uVar33);
LAB_1010bc40:
            param_1 = param_1 + 1;
            local_1ac = 1;
            local_1a0 = uVar33;
            local_160 = param_1;
            goto LAB_1010c0d8;
          }
          if (0x60 < uVar30) {
            uVar33 = 0;
          }
          uVar27 = uVar37 & 0xff0000;
          if (((uVar27 == 0) ||
              ((uVar30 - 0x29 < 0x36 &&
               ((0x20000000000011U >> ((ulonglong)(uVar30 - 0x29) & 0x3f) & 1) != 0 &&
                uVar27 < 0x60001)))) || ((uVar30 == 0x42 && ((uVar27 - 0x10000 & 0xfffeffff) == 0)))
             ) {
            uVar27 = 1;
          }
          else {
            uVar27 = 0;
          }
          if ((uVar37 & 0xe0000000) != 0) {
            uVar27 = 0;
          }
          cVar11 = *(char *)(uVar30 + 0x10188410);
          local_1a8 = (int)cVar11;
          if (local_1a8 == -1) {
LAB_1010afac:
            uVar27 = 0;
          }
          else {
            iVar1 = cVar11 * 0xe;
            if (((((byte)(&DAT_10188480)[cVar11 * 0xe] >> 3 & 1) != 0) && ((uVar24 & 0xff) == 0)) ||
               ((bVar13 &&
                ((((byte)(&DAT_10188480)[cVar11 * 0xe] >> 2 & 1) != 0 ||
                 ((*(short *)(&DAT_10188486 + iVar1) == 0 &&
                  (*(short *)(&DAT_10188484 + iVar1) == 0)))))))) goto LAB_1010afac;
            uVar27 = uVar27 & uVar33;
          }
          puVar2 = param_1 + 1;
          uVar34 = *puVar2;
          iVar1 = local_1a8 * 0xe;
          if (((bVar13) && ((uVar24 & 0xff) == 0)) ||
             (uVar27 = uVar27 & (*(short *)(&DAT_10188484 + iVar1) == 0 || (int)uVar34 < 0),
             uVar27 == 0)) {
            uVar17 = 0;
            goto LAB_1010c0f4;
          }
          local_bc = param_1;
          if (uVar22 != 0) {
            local_bc = (uint *)uVar16;
          }
          bVar14 = (&DAT_10188480)[local_1a8 * 0xe];
          uVar33 = (uint)bVar14;
          if ((bVar14 & 1) == 0) {
            if ((bVar14 >> 1 & 1) != 0) {
              *(int *)(iVar18 + 0x1218) = *(int *)(iVar18 + 0x1218) + 1;
              if (local_a4 <= (uint)uVar31) {
                uVar27 = 0;
              }
              uVar33 = (uint)(byte)(&DAT_10188480)[local_1a8 * 0xe];
            }
          }
          else if (local_b8[4] <= (uint)uVar29) {
            uVar27 = 0;
          }
          if (local_a0 <= uVar22) {
            uVar27 = 0;
          }
          if ((uVar33 & 1) == 0) {
            if ((uVar33 >> 1 & 1) != 0) {
              local_170 = CONCAT44(local_170._4_4_,(uint)(byte)(&DAT_10188481)[iVar1] + (uint)uVar31
                                  );
            }
          }
          else {
            local_178 = (ulonglong)((uint)(byte)(&DAT_10188481)[iVar1] + (uint)uVar29) << 0x20;
          }
          uVar23 = (ulonglong)((byte)(&DAT_10188481)[iVar1] + uVar22);
          local_178 = CONCAT44(local_178._4_4_,(byte)(&DAT_10188481)[iVar1] + uVar22);
          if (*(ushort *)(&DAT_10188484 + iVar1) == 0) {
            uVar34 = 0;
            uVar33 = 0;
            puVar36 = puVar2;
          }
          else {
            uVar33 = (uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8;
            puVar3 = &DAT_10188720;
            if ((uVar24 & 0xff) != 0) {
              puVar3 = &DAT_10188721;
            }
            puVar36 = param_1 + 2;
            if (((uint)(byte)puVar3[uVar33 * 2] <= (uVar34 & 0x7ff)) ||
               (uVar35 = 1, (uVar34 & 0xf000000) != 0)) {
              uVar35 = 0;
            }
            if (0x700000 < (uVar34 & 0xf00000)) {
              uVar35 = 0;
            }
            uVar27 = uVar35 & uVar27;
            if ((uVar27 != 0) &&
               ((*(ushort *)(&DAT_10188484 + iVar1) & *(ushort *)(&DAT_101883e0 + uVar33 * 2)) == 0)
               ) {
              uVar27 = 0;
            }
            uVar34 = uVar34 & 0xf0000;
            if (uVar34 == 0) {
              uVar34 = 0xf0000;
            }
            if (uVar30 == 0x41) {
              uVar33 = 7;
            }
            else {
              uVar33 = uVar34 >> 0x10;
            }
          }
          uVar17 = (ulonglong)uVar27;
          if (bVar13) {
            uVar15 = *puVar36;
            uVar35 = uVar15 & 0xff0000;
            if (((-1 < (int)uVar15) || ((uVar15 & 0x1800 | uVar15 >> 0x14 & 0x7ff) >> 8 != 0x13)) ||
               (uVar37 = 1, (uVar15 & 0x7ff) != 0)) {
              uVar37 = 0;
            }
            uVar22 = 0;
            if ((uVar15 & 0xf000000) == 0xd000000 || (uVar15 & 0xf000000) == 0) {
              uVar22 = uVar37 & uVar27;
            }
            uVar22 = uVar22 & ((((uVar35 == 0xe40000 || uVar35 == 0) || uVar35 == 0x550000) ||
                               uVar35 == 0xaa0000) || uVar35 == 0xff0000);
            uVar17 = (ulonglong)uVar22;
            if (uVar22 != 0) {
              puVar36 = puVar36 + 1;
              param_1 = puVar2;
              local_160 = puVar2;
            }
          }
          uVar15 = FUN_1010d9c8(uVar30);
          local_b8[0] = 0;
          local_b8[1] = 0;
          local_b8[2] = 0;
          local_b8[3] = 0;
          uVar37 = 0;
          uStack_cc = CONCAT44(uVar15,(undefined4)uStack_cc);
          uVar27 = 0;
          local_190[0] = 0;
          local_190[1] = 0;
          local_190[2] = 0;
          local_190[3] = 0;
          local_60[0] = 0;
          local_60[1] = 0;
          local_50[0] = 0;
          local_50[1] = 0;
          local_50[2] = 0;
          local_50[3] = 0;
          local_19c[0] = 0;
          iVar19 = (int)uVar20;
          uVar16 = extraout_x1;
          uVar29 = extraout_x9;
          uVar31 = extraout_x10;
          uVar30 = extraout_w12;
          iVar18 = extraout_w11;
          uVar35 = extraout_w13;
          if ((int)uVar17 != 0) {
            uStack_80 = (uint)extraout_x10;
            uStack_7c = (uint)extraout_x9;
            local_9c = puVar36;
            local_98 = uVar15;
            local_70 = extraout_w13;
            uStack_78 = (uint)uVar23;
            uStack_74 = extraout_w12;
            uStack_88 = (uint)uVar21;
            uStack_84 = (uint)uVar26;
            uStack_90 = (uint)extraout_x1;
            iStack_8c = extraout_w11;
            do {
              if (3 < uVar27) break;
              iVar18 = (local_1a8 * 7 + uVar27) * 2;
              uVar9 = *(ushort *)(&DAT_10188486 + iVar18);
              if (uVar9 == 0) break;
              uVar15 = local_9c[uVar27];
              uVar30 = uVar15 & 0xf000000;
              local_60[uVar27] = uVar30;
              puVar2 = local_50 + uVar27;
              *puVar2 = uVar15 & 0xff0000;
              puVar3 = &DAT_10188720;
              uVar35 = uVar15 & 0x1800 | uVar15 >> 0x14 & 0x700;
              if ((uVar24 & 0xff) != 0) {
                puVar3 = &DAT_10188721;
              }
              uVar22 = uVar35 >> 8;
              puVar36 = local_190 + uVar27;
              bVar14 = puVar3[uVar22 * 2];
              uVar37 = uVar15 >> 0x1f;
              *puVar36 = uVar15 & 0x7ff;
              if ((uint)bVar14 <= (uVar15 & 0x7ff)) {
                uVar37 = 0;
              }
              if (uVar30 == 0) {
LAB_1010b334:
                uVar37 = uVar37 & (uint)uVar17;
                if (uVar37 == 0) goto LAB_1010b408;
                uVar10 = *(ushort *)(&DAT_101883e0 + uVar22 * 2);
                local_b8[uVar27] = (uint)uVar10;
                if ((uVar10 & uVar9) == 0) {
                  uVar37 = 0;
                }
                uVar22 = *puVar2;
                uVar35 = 0;
                if ((uVar9 & 0x2000) == 0 || uVar30 == 0) {
                  uVar35 = uVar37;
                }
                uVar30 = uVar22 & 0xff0000;
                bVar13 = ((uVar30 == 0x550000 || uVar30 == 0) || uVar30 == 0xaa0000) ||
                         uVar30 == 0xff0000;
                local_19c[uVar27] = bVar13;
                if ((uVar24 & 0xff) != 0 ||
                    ((((uVar22 == 0xe40000 || uVar22 == 0xc90000) || uVar22 == 0xd20000) ||
                     uVar22 == 0x1b0000) || bVar13)) {
                  uVar35 = uVar35 & (uVar22 == 0xe40000 || (uVar9 & 0x1000) == 0);
                }
                else {
                  uVar35 = 0;
                }
                bVar13 = false;
                if ((uVar9 & 0x800) != 0) {
                  bVar13 = ((uVar30 != 0x550000 && uVar30 != 0) && uVar30 != 0xaa0000) &&
                           uVar30 != 0xff0000;
                }
                uVar35 = uVar35 & !bVar13;
              }
              else {
                if (uVar30 == 0x1000000) {
                  if ((uVar35 < 0x100) || (uVar22 - 1 < 3)) goto LAB_1010b334;
                }
                else if ((uVar30 == 0xd000000) && (uVar22 == 0x13 || uVar22 == 0xe))
                goto LAB_1010b334;
LAB_1010b408:
                uVar35 = 0;
              }
              uVar30 = (uint)(byte)(&DAT_10188483)[iVar1];
              if (extraout_w15 == 0x5a) {
                if (uVar27 < 2) {
                  uVar30 = 3;
                }
              }
              else if ((extraout_w15 == 0x42 && uVar27 == 0) ||
                      ((extraout_w15 == 0x5d && (uVar27 != 1)))) {
                bVar14 = *(byte *)((param_1[3] & 0x7ff) + iVar19 + 0x14f);
                uVar30 = 7;
                if ((bVar14 & 0x1f) == 2) {
                  uVar30 = 3;
                }
                if ((extraout_w14 != 0) && (uVar30 = 0xf, (bVar14 & 0x1f) == 2)) {
                  uVar30 = 0xb;
                }
              }
              uVar37 = *puVar2;
              if ((&DAT_10188482)[iVar1] != '\0') {
                uVar30 = uVar30 & uVar33;
              }
              uVar22 = 1 << (ulonglong)(uVar37 >> 0x16 & 3);
              if ((uVar30 & 8) == 0) {
                uVar22 = 0;
              }
              uVar32 = 1 << (ulonglong)(uVar37 >> 0x14 & 3);
              if ((uVar30 & 4) == 0) {
                uVar32 = 0;
              }
              uVar25 = 1 << (ulonglong)(uVar37 >> 0x12 & 3);
              if ((uVar30 & 2) == 0) {
                uVar25 = 0;
              }
              uVar37 = 1 << (ulonglong)(uVar37 >> 0x10 & 3);
              if ((uVar30 & 1) == 0) {
                uVar37 = 0;
              }
              uVar37 = uVar22 | uVar32 | uVar25 | uVar37;
              uVar30 = 0;
              uVar22 = uVar37 & 0xff;
              if (extraout_w15 != 0x1e) {
                if ((uVar27 == 2) || (*(short *)(&DAT_10188488 + iVar18) == 0)) {
                  uVar32 = local_98;
                  if (local_98 == 0) goto LAB_1010b694;
                }
                else {
                  uVar32 = 1;
                }
                local_94 = uVar35;
                uVar8 = local_b8[uVar27];
                uVar25 = 0;
                do {
                  if (uVar8 == 1) {
                    pbVar5 = (byte *)((int)&local_170 + *puVar36 + uVar25 + 4);
                    pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19);
LAB_1010b670:
                    uVar30 = (uint)*pbVar5;
LAB_1010b674:
                    bVar14 = *pbVar28;
LAB_1010b67c:
                    *pbVar28 = bVar14 | (byte)uVar37;
                  }
                  else {
                    if (uVar8 == 2) {
                      uVar30 = 0xf;
                      pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19 + 0x38);
                      goto LAB_1010b674;
                    }
                    if (uVar8 == 4) {
                      pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19 + 10);
                      bVar14 = *pbVar28;
                      uVar30 = (uint)bVar14;
                      goto LAB_1010b67c;
                    }
                    if (uVar8 == 8) {
                      uVar30 = 0xf;
                      pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19 + 0x15f);
                      goto LAB_1010b674;
                    }
                    if (uVar8 == 0x10) {
                      puVar4 = (undefined1 *)(*puVar36 + uVar25 + iVar19 + 0x16f);
LAB_1010b608:
                      *puVar4 = 1;
                      uVar30 = 0xf;
                    }
                    else {
                      if (uVar8 == 0x20) {
                        uVar30 = 0xf;
                        pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19 + 0x17f);
                        goto LAB_1010b674;
                      }
                      if (uVar8 == 0x40) {
                        uVar30 = 0xf;
                        if (*(char *)(*puVar36 + uVar25 + iVar19 + 0x14f) == '\0') {
                          uVar30 = 0;
                        }
                      }
                      else {
                        if (uVar8 == 0x80) {
                          pbVar5 = (byte *)((int)&local_170 + *puVar36 + uVar25 + 6);
                          pbVar28 = (byte *)(*puVar36 + uVar25 + iVar19 + 0x2a);
                          goto LAB_1010b670;
                        }
                        if (uVar8 == 0x400) {
                          puVar4 = (undefined1 *)(*puVar36 + uVar25 + iVar19 + 0x180);
                          goto LAB_1010b608;
                        }
                      }
                    }
                  }
                  uVar25 = uVar25 + 1;
                } while (uVar25 < uVar32);
              }
LAB_1010b694:
              uVar35 = uVar35 & (uVar15 >> 0xd ^ 0xffffffff);
              if ((extraout_w15 != 0x58 || uVar27 == 0) && (uVar22 != (uVar30 & uVar22))) {
                uVar35 = 0;
              }
              uVar17 = (ulonglong)uVar35;
              uVar27 = uVar27 + 1;
            } while (uVar35 != 0);
            uVar16 = (ulonglong)uStack_90;
            uVar21 = (ulonglong)uStack_88;
            uVar26 = (ulonglong)uStack_84;
            uVar31 = (ulonglong)uStack_80;
            uVar29 = (ulonglong)uStack_7c;
            uVar23 = (ulonglong)uStack_78;
            uVar37 = (uint)local_19c[0];
            uVar30 = uStack_74;
            iVar18 = iStack_8c;
            uVar35 = local_70;
            local_1a0 = uVar34;
          }
          if (uVar30 == 4) {
            pbVar28 = (byte *)(uVar35 + iVar19 + 10);
LAB_1010b780:
            *pbVar28 = *pbVar28 | (byte)uVar33;
          }
          else {
            if (uVar30 == 0x20) {
LAB_1010b754:
              pbVar28 = (byte *)(uVar35 + iVar19 + 0x17f);
              goto LAB_1010b780;
            }
            if (uVar30 == 0x80) {
              pbVar28 = (byte *)(uVar35 + iVar19 + 0x2a);
              goto LAB_1010b780;
            }
            if (uVar30 == 0x100) {
              pbVar28 = (byte *)(uVar35 + iVar19 + 0x14b);
              goto LAB_1010b780;
            }
            if (uVar30 == 0x200) {
              if (((uVar34 == 0xf0000) && (uVar37 != 0)) && (local_60[0] == 0)) {
                bVar14 = 1;
              }
              else {
                bVar14 = 0;
              }
              if (*(char *)(iVar19 + 0x330) != '\0') {
                bVar14 = 0;
              }
              uVar17 = (ulonglong)(bVar14 & (byte)uVar17);
              *(char *)(iVar19 + 0x330) = '\x01';
              goto LAB_1010b754;
            }
          }
          uVar27 = extraout_w15;
          if (((4 < extraout_w15 - 0x58) ||
              ((0x1dU >> (ulonglong)(extraout_w15 - 0x58 & 0x1f) & 1) == 0)) && (5 < extraout_w15))
          {
            uVar33 = (uint)uVar17;
            if ((extraout_w15 == 6) || (extraout_w15 == 7)) {
LAB_1010bb80:
              uVar17 = (ulonglong)(uVar37 & uVar33 & 0xff);
            }
            else if (3 < extraout_w15 - 8) {
              if ((extraout_w15 == 0xe) || (extraout_w15 == 0xf)) goto LAB_1010bb80;
              if (extraout_w15 - 0x12 < 2) goto LAB_1010bb88;
              if (extraout_w15 == 0x14) {
LAB_1010bb54:
                bVar13 = uVar34 == 0xf0000;
LAB_1010bb60:
                if ((bVar13) && (local_60[1] == 0)) {
LAB_1010bb6c:
                  uVar30 = 1;
                }
                else {
                  uVar30 = 0;
                }
              }
              else {
                if (extraout_w15 == 0x15) {
LAB_1010bb5c:
                  bVar13 = uVar34 == 0x70000;
                  goto LAB_1010bb60;
                }
                if (extraout_w15 == 0x16) goto LAB_1010bb54;
                if (extraout_w15 == 0x17) goto LAB_1010bb5c;
                if (extraout_w15 == 0x18) {
                  bVar13 = uVar34 == 0x30000;
                  goto LAB_1010bb60;
                }
                if ((extraout_w15 == 0x19) || (extraout_w15 == 0x1a)) {
LAB_1010bb24:
                  *(undefined1 *)(iVar19 + 0x14a) = 0;
                  goto LAB_1010bb88;
                }
                uVar15 = (uint)uVar21;
                if (extraout_w15 == 0x1c) {
                  bVar13 = local_154[uVar15] == 0;
LAB_1010bb40:
                  uVar17 = (ulonglong)(bVar13 & uVar33);
                  goto LAB_1010bb88;
                }
                if (extraout_w15 == 0x1e) {
                  uVar17 = (ulonglong)(iVar18 == 0x1c & uVar33);
                  *(int *)(iVar19 + local_190[0] * 4 + 0x2f0) = (int)param_1 - (int)local_198 >> 2;
                  goto LAB_1010bb24;
                }
                if (extraout_w15 == 0x20) goto LAB_1010bb88;
                if (extraout_w15 == 0x21) {
                  uVar33 = uVar33 & ((uVar34 - 0x10000 & 0xfff8ffff) == 0 && uVar34 != 0x80000);
                  if (((uVar30 == local_b8[0]) && (uVar35 == local_190[0])) ||
                     ((uVar30 == local_b8[1] && (uVar35 == local_190[1])))) {
                    uVar30 = 0;
                  }
                  else {
LAB_1010ba7c:
                    uVar30 = 1;
                  }
LAB_1010ba80:
                  uVar17 = (ulonglong)(uVar33 & uVar30);
                  goto LAB_1010bb88;
                }
                if (extraout_w15 == 0x23) goto LAB_1010bb88;
                if (extraout_w15 != 0x24) {
                  if (extraout_w15 == 0x25) {
                    uVar33 = uVar33 & ((uVar34 - 0x10000 & 0xfffcffff) == 0 && uVar34 != 0x40000);
                    if (local_b8[1] == local_b8[2]) {
                      uVar30 = 0;
                      if (local_190[1] == local_190[2]) goto LAB_1010ba80;
                    }
                    goto LAB_1010ba7c;
                  }
                  if (extraout_w15 == 0x26) {
                    piVar6 = local_154 + uVar15 + 1;
                    iVar18 = 2;
                  }
                  else {
                    if (extraout_w15 == 0x27) {
                      bVar13 = local_154[uVar15] == 2;
LAB_1010b9d4:
                      uVar21 = (ulonglong)(uVar15 - 1);
                      uVar30 = (int)uVar26 - 1;
                      uVar26 = (ulonglong)uVar30;
                      uVar17 = (ulonglong)(bVar13 & uVar33);
                      local_15c = CONCAT44(uVar15 - 1,uVar30);
                      goto LAB_1010bb88;
                    }
                    if ((extraout_w15 != 0x28) && (extraout_w15 != 0x29)) {
                      if (extraout_w15 == 0x2a) {
                        bVar13 = local_154[uVar15] == 3;
                        goto LAB_1010bb40;
                      }
                      if (extraout_w15 == 0x2b) {
                        bVar13 = local_154[uVar15] == 3;
                        goto LAB_1010b9d4;
                      }
                      if (extraout_w15 == 0x2c) {
                        uVar34 = 0;
                        uVar30 = 1;
                        do {
                          if (uVar15 < uVar30) break;
                          piVar6 = local_154 + uVar30;
                          uVar30 = uVar30 + 1;
                          bVar13 = *piVar6 - 1U < 2;
                          uVar34 = (uint)bVar13;
                        } while (!bVar13);
                      }
                      else {
                        if (extraout_w15 != 0x2d) {
                          if (extraout_w15 != 0x41) {
                            if ((extraout_w15 != 0x42) && (extraout_w15 != 0x5d)) {
                              if (extraout_w15 != 0x60) goto LAB_1010bb88;
                              uVar34 = 0;
                              uVar30 = 1;
                              do {
                                if (uVar15 < uVar30) break;
                                piVar6 = local_154 + uVar30;
                                uVar30 = uVar30 + 1;
                                bVar13 = *piVar6 - 1U < 2;
                                uVar34 = (uint)bVar13;
                              } while (!bVar13);
                              goto LAB_1010b970;
                            }
                            *(uint *)(iVar19 + 0x1214) =
                                 1 << (ulonglong)(local_190[1] & 0x1f) | *(uint *)(iVar19 + 0x1214);
                          }
                          bVar13 = uVar34 == 0xf0000;
                          goto LAB_1010bb40;
                        }
                        uVar34 = 0;
                        uVar30 = 1;
                        do {
                          if (uVar15 < uVar30) break;
                          piVar6 = local_154 + uVar30;
                          uVar30 = uVar30 + 1;
                          bVar13 = *piVar6 - 1U < 2;
                          uVar34 = (uint)bVar13;
                        } while (!bVar13);
                      }
LAB_1010b970:
                      uVar17 = (ulonglong)(uVar34 & uVar33);
                      goto LAB_1010bb88;
                    }
                    piVar6 = local_154 + uVar15 + 1;
                    iVar18 = 3;
                  }
                  uVar17 = (ulonglong)(uVar15 < 0x20 & uVar33);
                  *piVar6 = iVar18;
                  uVar20 = (ulonglong)local_17c;
                  uVar23 = local_178 & 0xffffffff;
                  uVar16 = ZEXT48(local_bc);
                  uVar27 = (uint)(local_d4 >> 0x20);
                  uVar26 = (ulonglong)((int)local_15c + 1U);
                  uVar21 = (ulonglong)(uVar15 + 1);
                  uVar29 = local_178 >> 0x20;
                  uVar31 = local_170 & 0xffffffff;
                  local_15c = CONCAT44(uVar15 + 1,(int)local_15c + 1U);
                  *(undefined1 *)(local_17c + 0x14a) = 0;
                  uVar24 = (ulonglong)local_180;
                  param_1 = local_160;
                  goto LAB_1010bb88;
                }
                if ((uVar30 != local_b8[0]) || (uVar30 = 0, uVar35 != local_190[0]))
                goto LAB_1010bb6c;
              }
              uVar17 = (ulonglong)(uVar33 & uVar30);
            }
          }
LAB_1010bb88:
          if (*(short *)(&DAT_10188484 + iVar1) != 0) {
            param_1 = param_1 + 1;
          }
          uVar30 = 0;
          if ((int)uVar17 != 0) {
            while ((uVar30 < 4 && (*(short *)(&DAT_10188486 + (local_1a8 * 7 + uVar30) * 2) != 0)))
            {
              param_1 = param_1 + 1;
              uVar30 = uVar30 + 1;
            }
          }
          param_1 = param_1 + 1;
          local_160 = param_1;
          uStack_c0 = uVar27;
        }
        goto LAB_1010c0d8;
      }
      if ((uVar22 != 0) || (bVar13)) {
        uVar30 = 0;
      }
      else {
        uVar30 = 1;
      }
      if (uVar15 != 0) {
        uVar30 = 0;
      }
      if (((((uVar34 == 0) && (uVar34 = param_1[1], (int)uVar34 < 0)) &&
           ((uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8 == 2)) &&
          (((uVar34 & 0xf000000) == 0 && ((uVar34 & 0xf0000) == 0xf0000)))) &&
         ((uVar34 & 0xf00000) == 0)) {
        uVar34 = uVar34 & 0x7ff;
        uVar35 = 0xe0;
        if ((uVar24 & 0xff) == 0) {
          uVar35 = 0x20;
        }
        if (uVar34 < uVar35) {
          uVar17 = (ulonglong)(byte)(uVar30 & uVar33);
          if ((uVar30 & uVar33) != 0) {
            iVar1 = iVar18 + uVar34 * 0x10;
            *(undefined1 *)(uVar34 + iVar18 + 0x331) = 1;
            *(uint *)(iVar1 + 0x414) = param_1[2];
            *(uint *)(iVar1 + 0x418) = param_1[3];
            *(uint *)(iVar1 + 0x41c) = param_1[4];
            *(uint *)(iVar18 + (uVar34 + 0x42) * 0x10) = param_1[5];
          }
          goto LAB_1010bd60;
        }
      }
LAB_1010bd5c:
      uVar17 = 0;
    }
LAB_1010bd60:
    param_1 = param_1 + 6;
    local_160 = param_1;
  }
LAB_1010c0d8:
  param_3 = local_1a4;
  if ((int)uVar17 == 0) goto LAB_1010c0f4;
  goto LAB_1010ae58;
}

