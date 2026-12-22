/*
 * FUN_1800c4090 at 1800c4090
 * undefined8 __fastcall FUN_1800c4090(int * param_1, uint param_2, undefined1 * param_3, undefined4 * param_4)
 * Address ranges: 1800c4090-1800c5535
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1800c4090(int *param_1,uint param_2,undefined1 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined7 extraout_var;
  undefined7 uVar9;
  byte bVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  bool bVar15;
  byte bVar16;
  uint uVar17;
  undefined1 *puVar18;
  byte bVar19;
  char cVar20;
  byte bVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  byte bVar29;
  uint *puVar30;
  bool bVar31;
  bool bVar32;
  int *local_res8;
  uint local_res10;
  undefined1 *local_res18;
  undefined4 *local_res20;
  byte local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a0;
  uint local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  uint local_188;
  int local_184;
  uint *local_180;
  longlong local_178;
  byte local_170 [8];
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 local_158;
  uint *local_150;
  undefined8 local_148;
  int local_140 [32];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  uint local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong uVar14;
  
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1800fa68c(param_3,0,0x1270);
  iVar23 = *param_1;
  local_150 = (uint *)(param_1 + 1);
  uVar8 = (ulonglong)(iVar23 == -0xfd00);
  local_160 = 0;
  local_158 = 0;
  local_148 = 0;
  local_168 = param_3;
  FUN_1800fa68c((undefined1 *)(local_140 + 1),0,0x7c);
  local_c0 = 0;
  uStack_b8 = 0;
  local_168[0x126e] = (char)iVar23;
  local_168[0x126d] = 3;
  local_168[0x14a] = 1;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = (uint *)0x0;
  local_140[0] = 0;
  *(undefined4 *)(local_168 + 0x121c) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1220) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1224) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1228) = 0xffffffff;
  bVar6 = false;
  *(undefined4 *)(local_168 + 0x122c) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1230) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1234) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1238) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x123c) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1240) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1244) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1248) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x124c) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1250) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1254) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x1258) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x118) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x11c) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x120) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x124) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x128) = 0xffffffff;
  *(undefined4 *)(local_168 + 300) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x130) = 0xffffffff;
  *(undefined4 *)(local_168 + 0x134) = 0xffffffff;
  *(undefined8 *)(local_168 + 0x138) = 0xffffffffffffffff;
  puVar18 = local_168;
  if (iVar23 == -0xfd00) {
    do {
      uVar7 = 0;
      param_1 = local_res8;
      param_4 = local_res20;
      param_3 = local_res18;
      if (bVar6) break;
      uVar13 = *local_150;
      uVar28 = uVar13 & 0xffff;
      uVar14 = (ulonglong)uVar28;
      local_98 = uVar13 & 0xe0ff0000;
      local_c0 = CONCAT44(uVar13,uVar13) & 0xffffffffffff;
      uVar25 = uVar13 & 0x10000000;
      uStack_b8 = CONCAT44(1,local_98);
      bVar21 = 1;
      local_b0 = CONCAT53(CONCAT41(local_b0._4_4_,uVar25 != 0),0x10f0f);
      bVar5 = (uVar13 & 0xc0000000) == 0 & (byte)uVar8;
      bVar19 = 0;
      if (uVar28 == 0x1f) {
        uVar13 = local_150[2];
        uVar28 = uVar13 >> 0x14 & 0x700 | uVar13 & 0x1800;
        uVar25 = uVar28 >> 8;
        if ((0x11 < uVar25) || (bVar10 = bVar21, (0x20402U >> (uVar28 >> 8) & 1) == 0)) {
          bVar10 = bVar19;
        }
        if (((local_98 != 0) || (-1 < (int)uVar13)) || ((uVar13 & 0xf000000) != 0)) {
          bVar21 = bVar19;
        }
        bVar21 = bVar21 & bVar10 & (local_98 == 0 && (uint)local_160 == 0) & bVar5;
        uVar8 = (ulonglong)bVar21;
        if (bVar21 == 0) break;
        uVar28 = local_150[1];
        uVar17 = uVar13 & 0x7ff;
        uVar14 = (ulonglong)uVar17;
        bVar21 = bVar21 & -(uVar17 < (byte)(&DAT_1800fe420)[uVar25]);
        uVar12 = uVar13 & 0xf0000;
        if (uVar12 == 0) {
          uVar12 = 0xf0000;
        }
        bVar19 = (byte)uVar28;
        bVar5 = (byte)(uVar12 >> 0x10);
        if (uVar25 == 1) {
          bVar16 = bVar19 & 0xf;
          bVar10 = (byte)(uVar28 >> 0x10);
          if (((uVar17 < 10) && ((uVar28 & 0xfff0fff0) == 0x80000000)) &&
             (((uVar13 & 0x900000) == 0 && (bVar16 < 0xe)))) {
            bVar29 = 1;
          }
          else {
            bVar29 = 0;
          }
          bVar21 = bVar21 & bVar29;
          uVar8 = 0;
          bVar29 = bVar10 & 0xf ^ bVar19 << 4;
          do {
            bVar22 = 0;
            if (bVar21 == 0) break;
            uVar25 = *(uint *)(puVar18 + uVar8 * 4 + 0x118);
            if ((((uVar25 >> 0x18 == (uint)bVar29) || ((uVar25 >> 0x10 & 0xff) == (uint)bVar29)) ||
                ((uVar25 >> 8 & 0xff) == (uint)bVar29)) || ((uVar25 & 0xff) == (uint)bVar29)) {
              bVar22 = 0;
            }
            else {
              bVar22 = 1;
            }
            bVar21 = bVar21 & bVar22;
            uVar25 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar25;
            bVar22 = bVar21;
          } while (uVar25 < 0x10);
          bVar21 = 0;
          if ((bVar16 != 0xd) && ((bVar16 != 9 || ((uVar28 & 0xf0000) != 0)))) {
            bVar21 = 1;
          }
          uVar8 = (ulonglong)(bVar22 & bVar21);
          if ((bVar22 & bVar21) != 0) {
            pbVar1 = (byte *)((longlong)&local_160 + uVar14 + 4);
            *pbVar1 = *pbVar1 | bVar5;
            bVar19 = bVar10 & 0xf ^ bVar19 << 4;
            *(uint *)(local_168 + uVar14 * 4 + 0x118) =
                 CONCAT31(CONCAT21(CONCAT11(bVar19,bVar19),bVar19),bVar19) &
                 *(uint *)(&DAT_1800fd070 + (ulonglong)bVar5 * 4) |
                 *(uint *)(local_168 + uVar14 * 4 + 0x118) &
                 ~*(uint *)(&DAT_1800fd070 + (ulonglong)bVar5 * 4);
            puVar18 = local_168;
            if (((uVar13 >> 0x16 & 1) != 0) || (bVar16 == 10)) {
              local_168[((longlong)(int)uVar17 >> 3) + 0x140] =
                   local_168[((longlong)(int)uVar17 >> 3) + 0x140] | '\x01' << (uVar13 & 7);
            }
          }
        }
        else if (uVar25 == 10) {
          uVar25 = uVar28 & 0x78000000;
          if ((((uVar13 & 0x7f0) != 0) || ((uVar28 & 0x87ffffff) != 0x80000000)) ||
             (((uVar13 & 0xf00000) != 0 ||
              (((uVar25 + 0xf0000000 & 0xe7ffffff) != 0 || (bVar19 = 1, uVar25 == 0x28000000)))))) {
            bVar19 = 0;
          }
          puVar18[uVar14 + 0x14f] = (byte)(uVar25 >> 0x1b);
          uVar8 = (ulonglong)(bVar21 & bVar19);
        }
        else {
          uVar8 = (ulonglong)bVar21;
          if (uVar25 == 0x11) {
            if (((((uVar13 & 0x7fe) != 0) || ((uVar28 & 0xfff0fff0) != 0x80000000)) ||
                ((uVar13 & 0xf00000) != 0)) || (bVar10 = 1, 0xd < (bVar19 & 0xf))) {
              bVar10 = 0;
            }
            if (uVar17 == 0) {
              if (((uVar12 - 0x10000 & 0xfffcffff) != 0) || (bVar19 = 1, uVar12 == 0x40000)) {
                bVar19 = 0;
              }
              local_158._0_7_ = CONCAT16(bVar5,(undefined6)local_158);
              uVar8 = (ulonglong)(bVar19 & bVar10 & bVar21);
            }
            else if (uVar17 == 1) {
              local_158 = CONCAT17(1,(undefined7)local_158);
              uVar8 = uVar7;
              if (uVar12 == 0xf0000) {
                uVar8 = (ulonglong)(bVar10 & bVar21);
              }
            }
            else {
              uVar8 = 0;
            }
          }
        }
LAB_1800c5465:
        local_150 = local_150 + 3;
      }
      else {
        bVar10 = 0;
        if (uVar28 == 0x2f) {
          uVar13 = local_150[1];
          if ((uint)local_160 == 0 && uVar25 == 0) {
            bVar10 = bVar5;
          }
          if ((((local_98 != 0) || (-1 < (int)uVar13)) ||
              (((byte)(uVar13 >> 0x1c) & 7 | (byte)(uVar13 >> 8) & 0x18) != 0xe)) ||
             ((uVar13 & 0xfff07f0) != 0xf0000)) {
            bVar21 = bVar19;
          }
          bVar21 = bVar21 & bVar10;
          uVar8 = (ulonglong)bVar21;
          if (bVar21 != 0) {
            puVar18[(ulonglong)(uVar13 & 0x7ff) + 0x2a0] = 1;
            *(uint *)(puVar18 + (ulonglong)(uVar13 & 0x7ff) * 4 + 0x2b0) = local_150[2];
          }
          goto LAB_1800c5465;
        }
        if (uVar28 == 0x30) {
          uVar13 = local_150[1];
          if ((uint)local_160 == 0 && uVar25 == 0) {
            bVar10 = bVar5;
          }
          if (((local_98 != 0) || (-1 < (int)uVar13)) ||
             ((((byte)(uVar13 >> 0x1c) & 7 | (byte)(uVar13 >> 8) & 0x18) != 7 ||
              ((uVar13 & 0xfff07f0) != 0xf0000)))) {
            bVar21 = bVar19;
          }
          uVar8 = (ulonglong)(bVar21 & bVar10);
          if ((bVar21 & bVar10) != 0) {
            puVar18[(ulonglong)(uVar13 & 0x7ff) + 400] = 1;
            do {
              uVar28 = (int)uVar7 + 1;
              *(uint *)(puVar18 + (ulonglong)((uVar13 & 0x7ff) * 4 + (int)uVar7) * 4 + 0x1a0) =
                   local_150[uVar7 + 2];
              uVar7 = (ulonglong)uVar28;
            } while (uVar28 < 4);
          }
LAB_1800c509c:
          local_150 = local_150 + 6;
        }
        else {
          if (uVar28 == 0x51) {
            uVar13 = local_150[1];
            uVar28 = uVar13 & 0x7ff;
            if ((uint)local_160 == 0 && uVar25 == 0) {
              bVar10 = bVar5;
            }
            if (((local_98 != 0) || (-1 < (int)uVar13)) ||
               ((((byte)(uVar13 >> 0x1c) & 7 | (byte)(uVar13 >> 8) & 0x18) != 2 ||
                (((uVar13 & 0xfff0000) != 0xf0000 || (0xdf < uVar28)))))) {
              bVar21 = bVar19;
            }
            uVar8 = (ulonglong)(bVar21 & bVar10);
            if ((bVar21 & bVar10) != 0) {
              puVar18[(ulonglong)uVar28 + 0x331] = 1;
              do {
                uVar13 = (int)uVar7 + 1;
                *(uint *)(puVar18 + (ulonglong)((int)uVar7 + uVar28 * 4) * 4 + 0x414) =
                     local_150[uVar7 + 2];
                uVar7 = (ulonglong)uVar13;
              } while (uVar13 < 4);
            }
            goto LAB_1800c509c;
          }
          if (uVar28 == 0xfffe) {
            if (uVar25 == 0) {
              bVar10 = bVar5;
            }
            uVar8 = (ulonglong)bVar10;
            local_150 = local_150 + ((uVar13 >> 0x10) + 1);
          }
          else if (uVar28 == 0xffff) {
            uVar8 = uVar7;
            if (local_148._4_4_ == 0) {
              uVar8 = (ulonglong)(uVar25 == 0 && local_98 == 0);
            }
            do {
              if (*(int *)(puVar18 + uVar7 * 4 + 0x2f0) != 0) {
                bVar6 = (int)uStack_a8 == 0x1c;
                goto LAB_1800c4fe9;
              }
              uVar13 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar13;
            } while (uVar13 < 0x10);
            bVar6 = (bool)(bVar5 & (byte)uVar8);
LAB_1800c4fe9:
            uVar8 = (ulonglong)bVar6;
            local_150 = local_150 + 1;
            bVar6 = true;
          }
          else {
            bVar10 = bVar19;
            if (uVar28 < 0x61) {
              bVar10 = bVar5;
            }
            uVar12 = uVar13 & 0xff0000;
            if ((uVar12 == 0) ||
               ((((uVar28 - 0x29 < 0x36 &&
                  ((0x20000000000011U >> ((ulonglong)(uVar28 - 0x29) & 0x3f) & 1) != 0)) &&
                 (uVar12 < 0x60001)) ||
                ((bVar5 = bVar19, uVar28 == 0x42 && ((uVar12 - 0x10000 & 0xfffeffff) == 0)))))) {
              bVar5 = (uVar13 & 0xe0000000) == 0 & bVar10;
            }
            cVar20 = (&DAT_1800fe700)[uVar14];
            if ((cVar20 != -1) &&
               ((uVar25 == 0 ||
                ((lVar11 = (longlong)cVar20 * 0xe, ((&DAT_1800fe440)[lVar11] & 4) == 0 &&
                 ((*(short *)(&DAT_1800fe446 + lVar11) != 0 ||
                  (*(short *)(&DAT_1800fe444 + lVar11) != 0)))))))) {
              bVar19 = bVar21;
            }
            local_178 = (longlong)cVar20 * 0xe;
            puVar30 = local_150 + 1;
            uVar12 = *puVar30;
            if ((*(short *)(&DAT_1800fe444 + local_178) != 0) && (-1 < (int)uVar12)) {
              uVar8 = 0;
              break;
            }
            if ((bVar19 & bVar5) == 0) {
              uVar8 = 0;
              break;
            }
            if ((uint)local_160 == 0) {
              local_a0 = local_150;
            }
            bVar19 = bVar19 & bVar5 & -((uint)local_160 < local_res10);
            uVar8 = (ulonglong)bVar19;
            local_160 = CONCAT44(local_160._4_4_,(uint)local_160 + (byte)(&DAT_1800fe441)[local_178]
                                );
            if (((&DAT_1800fe440)[local_178] & 2) != 0) {
              *(int *)(puVar18 + 0x1218) = *(int *)(puVar18 + 0x1218) + 1;
            }
            local_19c = 0;
            if (*(ushort *)(&DAT_1800fe444 + local_178) == 0) {
              local_1b4 = 0;
              local_188 = 0;
              local_180 = puVar30;
              local_1ac = 0;
            }
            else {
              local_180 = local_150 + 2;
              local_1ac = uVar12 & 0x7ff;
              uVar8 = (ulonglong)((uVar12 >> 0x14 & 0x700 | uVar12 & 0x1800) >> 8);
              if ((local_1ac < (byte)(&DAT_1800fe420)[uVar8]) && ((uVar12 & 0xf000000) == 0)) {
                bVar19 = (uVar12 & 0xf00000) < 0x700001 & bVar19;
                if (bVar19 == 0) {
                  bVar19 = 0;
                }
                else {
                  local_19c = (uint)*(ushort *)(&DAT_1800fe768 + uVar8 * 2);
                  bVar19 = -((*(ushort *)(&DAT_1800fe444 + local_178) &
                             *(ushort *)(&DAT_1800fe768 + uVar8 * 2)) != 0) & bVar19;
                }
                uVar8 = (ulonglong)bVar19;
              }
              else {
                uVar8 = 0;
              }
              local_1b4 = 0xf0000;
              if ((uVar12 & 0xf0000) != 0) {
                local_1b4 = uVar12 & 0xf0000;
              }
              if (uVar28 == 0x41) {
                local_188 = 7;
              }
              else {
                local_188 = local_1b4 >> 0x10;
              }
            }
            bVar19 = 0;
            if (uVar25 != 0) {
              uVar25 = *local_180 & 0xff0000;
              if (((-1 < (int)*local_180) ||
                  (((byte)(*local_180 >> 0x1c) & 7 | (byte)(*local_180 >> 8) & 0x18) != 0x13)) ||
                 (bVar21 = 1, (*local_180 & 0x7ff) != 0)) {
                bVar21 = bVar19;
              }
              if (((*local_180 & 0xf000000) == 0) || ((*local_180 & 0xf000000) == 0xd000000)) {
                bVar19 = bVar21 & (byte)uVar8;
              }
              if (((uVar25 == 0xe40000) || (uVar25 == 0)) ||
                 ((uVar25 == 0x550000 || ((uVar25 == 0xaa0000 || (bVar21 = 0, uVar25 == 0xff0000))))
                 )) {
                bVar21 = 1;
              }
              uVar8 = (ulonglong)(bVar21 & bVar19);
              if ((bVar21 & bVar19) != 0) {
                local_180 = local_180 + 1;
                local_150 = puVar30;
              }
            }
            puVar30 = local_150;
            local_1a0 = 1;
            if (uVar28 == 0x14) {
LAB_1800c450b:
              local_1a0 = 4;
            }
            else if (uVar28 == 0x15) {
LAB_1800c4504:
              local_1a0 = 3;
            }
            else {
              if (uVar28 == 0x16) goto LAB_1800c450b;
              if (uVar28 == 0x17) goto LAB_1800c4504;
              if (uVar28 == 0x18) {
                local_1a0 = 2;
              }
            }
            uStack_b8 = CONCAT44(local_1a0,uVar13) & 0xffffffffe0ff0000;
            local_170[0] = 0;
            local_1b8 = 0;
            local_184 = 0;
            local_80 = 0;
            uStack_78 = 0;
            local_198 = 0;
            uStack_190 = 0;
            local_90 = 0;
            uStack_88 = 0;
            local_70 = 0;
            uStack_68 = 0;
            local_60 = 0;
            uStack_58 = 0;
            cVar20 = (char)uVar8;
            uVar13 = local_188;
            uVar25 = local_188;
            uVar7 = local_198;
            uVar4 = local_148;
            uVar3 = local_b0;
            for (local_1b0 = 0;
                (local_198 = uVar7, local_188 = uVar25, local_b0 = uVar3, cVar20 != '\0' &&
                (uVar28 = (uint)uVar14, local_1b0 < 4)); local_1b0 = local_1b0 + 1) {
              uVar14 = (ulonglong)local_1b0;
              uVar2 = *(ushort *)(&DAT_1800fe446 + uVar14 * 2 + local_178);
              local_c0._4_4_ = (uint)(local_c0 >> 0x20);
              uVar28 = local_c0._4_4_;
              if (uVar2 == 0) break;
              uVar13 = local_180[local_1b0 + local_184];
              uVar12 = uVar13 >> 0x14 & 0x700 | uVar13 & 0x1800;
              uVar26 = uVar13 & 0x7ff;
              uVar17 = uVar12 >> 8;
              *(uint *)((longlong)&local_198 + uVar14 * 4) = uVar26;
              *(uint *)((longlong)&local_70 + uVar14 * 4) = uVar13 & 0xff0000;
              uVar24 = uVar13 & 0xf000000;
              bVar19 = (&DAT_1800fe420)[uVar17];
              *(uint *)((longlong)&local_90 + uVar14 * 4) = uVar24;
              if (uVar24 == 0) {
LAB_1800c4620:
                bVar19 = (byte)uVar8 & -(uVar26 < bVar19) & (byte)(uVar13 >> 0x1f);
                if (bVar19 == 0) {
                  uVar8 = 0;
                }
                else {
                  if (uVar17 == 0x11) {
                    uVar12 = 0x800;
                    if (uVar26 == 1) {
                      uVar12 = 0x1000;
                    }
                  }
                  else {
                    uVar12 = (uint)*(ushort *)(&DAT_1800fe768 + (ulonglong)uVar17 * 2);
                  }
                  *(uint *)((longlong)&local_80 + uVar14 * 4) = uVar12;
                  uVar26 = 0;
                  bVar19 = -((uVar2 & uVar12) != 0) & bVar19;
                  bVar21 = 0;
                  if (((short)uVar2 < 0) && (uVar24 != 0)) {
                    bVar19 = bVar21;
                  }
                  uVar24 = *(uint *)((longlong)&local_70 + uVar14 * 4);
                  if (((uVar2 >> 0xe & 1) == 0) || (bVar5 = bVar21, uVar24 == 0xe40000)) {
                    bVar5 = 1;
                  }
                  bVar5 = bVar5 & bVar19;
                  if (uVar12 == 0x1000) {
                    *(undefined4 *)((longlong)&local_70 + uVar14 * 4) = 0;
                    uVar12 = uVar26;
                    if (uVar24 == 0xe40000) {
                      uVar12 = (uint)bVar5;
                    }
                    bVar5 = (byte)uVar12;
LAB_1800c471a:
                    bVar19 = 1;
                  }
                  else {
                    uVar24 = uVar24 & 0xff0000;
                    if ((((uVar24 == 0) || (uVar24 == 0x550000)) || (uVar24 == 0xaa0000)) ||
                       (bVar19 = bVar21, uVar24 == 0xff0000)) goto LAB_1800c471a;
                  }
                  local_170[uVar14] = bVar19;
                  if (((uVar2 >> 0xd & 1) == 0) || (bVar10 = bVar21, bVar19 != 0)) {
                    bVar10 = 1;
                  }
                  uVar8 = (ulonglong)(bVar10 & bVar5);
                  if ((uVar13 >> 0xd & 1) != 0) {
                    uVar13 = local_180[local_1b0 + local_184 + 1];
                    uVar12 = (uVar13 >> 0x14 & 0x700 | uVar13 & 0x1800) >> 8;
                    if (((uVar12 != 0xf) || ((uVar13 & 0xff0000) != 0xe40000)) ||
                       (bVar19 = bVar10 & bVar5, uVar17 != 1)) {
                      bVar19 = bVar21;
                    }
                    if (((uint)(byte)(&DAT_1800fe420)[uVar12] <= (uVar13 & 0x7ff)) ||
                       (bVar5 = 1, (uVar13 & 0xf000000) != 0)) {
                      bVar5 = bVar21;
                    }
                    local_184 = local_184 + 1;
                    *(uint *)((longlong)&local_60 + uVar14 * 4) = uVar13;
                    if (uVar17 == 1) {
                      uVar8 = (ulonglong)(bVar5 & bVar19);
                      if (local_1b0 != 0) {
                        do {
                          if ((byte)uVar8 == 0) break;
                          if (*(int *)((longlong)&local_80 + (ulonglong)uVar26 * 4) == 1) {
                            uVar8 = (ulonglong)
                                    ((byte)uVar8 &
                                    *(int *)((longlong)&local_198 + (ulonglong)uVar26 * 4) ==
                                    *(int *)((longlong)&local_198 + uVar14 * 4));
                          }
                          uVar26 = uVar26 + 1;
                        } while (uVar26 < local_1b0);
                      }
                      puVar18[0x147] = 1;
                      local_b0._4_1_ = (char)((ulonglong)uVar3 >> 0x20);
                      if (local_b0._4_1_ != '\0') {
                        puVar18[0x148] = 1;
                      }
                    }
                    else {
                      uVar8 = 0;
                    }
                  }
                }
              }
              else {
                if (uVar24 == 0x1000000) {
                  if ((uVar12 < 0x100) || (((uVar17 - 1 & 0xffffffee) == 0 && (uVar17 != 0x12))))
                  goto LAB_1800c4620;
                }
                else if ((((uVar24 + 0xf5000000 & 0xfeffffff) == 0) &&
                         (((uVar12 < 0x100 || (uVar17 - 1 < 2)) ||
                          ((uVar17 == 0x11 && (uVar26 == 0)))))) ||
                        ((uVar24 == 0xd000000 && ((uVar17 == 0x13 || (uVar17 == 0xe))))))
                goto LAB_1800c4620;
                uVar8 = 0;
              }
              bVar19 = (&DAT_1800fe443)[local_178];
              if ((local_c0._4_4_ == 0x5a) && (bVar19 = 3, 1 < local_1b0)) {
                bVar19 = (&DAT_1800fe443)[local_178];
              }
              if (((local_c0._4_4_ == 0x42) && (local_1b0 == 0)) ||
                 ((local_c0._4_4_ == 0x5d && (local_1b0 != 1)))) {
                bVar19 = 3;
                if ((uint)(byte)puVar18[(ulonglong)(puVar30[3] & 0x7ff) + 0x14f] << 0x1b !=
                    0x10000000) {
                  bVar19 = 7;
                }
                if ((local_98 != 0) &&
                   (bVar19 = 0xb,
                   (uint)(byte)puVar18[(ulonglong)(puVar30[3] & 0x7ff) + 0x14f] << 0x1b !=
                   0x10000000)) {
                  bVar19 = 0xf;
                }
              }
              if (((local_c0._4_4_ == 0x5f) && (local_1b0 == 0)) &&
                 (bVar19 = 0xf, (puVar18[(ulonglong)(puVar30[3] & 0x7ff) + 0x14f] & 0x1f) == 2)) {
                bVar19 = 0xb;
              }
              bVar21 = bVar19 & (byte)uVar25;
              if ((&DAT_1800fe442)[local_178] == '\0') {
                bVar21 = bVar19;
              }
              local_148 = uVar4;
              bVar19 = FUN_1800c5538(*(uint *)((longlong)&local_70 + uVar14 * 4),bVar21);
              if (uVar28 != 0x1e) {
                if ((local_1b0 == 2) ||
                   (uVar13 = 1,
                   *(short *)(&DAT_1800fe446 + (ulonglong)(local_1b0 + 1) * 2 + local_178) == 0)) {
                  uVar13 = local_1a0;
                }
                uVar28 = *(uint *)((longlong)&local_80 + uVar14 * 4);
                uVar7 = 0;
                do {
                  iVar23 = (int)uVar7;
                  if (uVar28 < 0x21) {
                    if (uVar28 == 0x20) {
                      local_1b8 = 0xf;
                      puVar18[(ulonglong)
                              (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) + 0x17f]
                           = puVar18[(ulonglong)
                                     (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) +
                                     0x17f] | bVar19;
                    }
                    else if (uVar28 == 1) {
                      if (*(int *)((longlong)&local_60 + uVar14 * 4) == 0) {
                        uVar7 = (ulonglong)
                                (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23);
                        local_1b8 = *(byte *)((longlong)&local_160 + uVar7 + 4);
                        puVar18[uVar7] = puVar18[uVar7] | bVar19;
                      }
                      else {
                        local_1b8 = 0xf;
                        uVar7 = 0;
                        do {
                          puVar18[uVar7] = puVar18[uVar7] | bVar19;
                          uVar7 = uVar7 + 1;
                        } while (uVar7 != 10);
                      }
                    }
                    else if (uVar28 == 2) {
                      local_1b8 = 0xf;
                      puVar18[(ulonglong)
                              (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) + 0x38] =
                           puVar18[(ulonglong)
                                   (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) +
                                   0x38] | bVar19;
                    }
                    else if (uVar28 == 4) {
                      uVar7 = (ulonglong)
                              (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23);
                      local_1b8 = puVar18[uVar7 + 10];
                      puVar18[uVar7 + 10] = local_1b8 | bVar19;
                    }
                    else if (uVar28 == 8) {
                      local_1b8 = 0xf;
                      puVar18[(ulonglong)
                              (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) + 0x15f]
                           = puVar18[(ulonglong)
                                     (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) +
                                     0x15f] | bVar19;
                    }
                    else if (uVar28 == 0x10) {
                      local_1b8 = 0xf;
                      puVar18[(ulonglong)
                              (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23) + 0x16f]
                           = 1;
                    }
                  }
                  else if (uVar28 == 0x40) {
                    local_1b8 = -(puVar18[(ulonglong)
                                          (uint)(*(int *)((longlong)&local_198 + uVar14 * 4) +
                                                iVar23) + 0x14f] != '\0') & 0xf;
                  }
                  else if (uVar28 == 0x80) {
                    local_1b8 = 0xf;
                    puVar18[(ulonglong)(uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23)
                            + 0x146] = 1;
                  }
                  else if (uVar28 == 0x400) {
                    local_1b8 = 0xf;
                    puVar18[(ulonglong)(uint)(*(int *)((longlong)&local_198 + uVar14 * 4) + iVar23)
                            + 0x180] = 1;
                  }
                  else if (uVar28 == 0x800) {
                    puVar18[0x144] = puVar18[0x144] | bVar19;
                    local_1b8 = local_158._6_1_;
                  }
                  else if (uVar28 == 0x1000) {
                    puVar18[0x145] = puVar18[0x145] | bVar19;
                    local_1b8 = local_158._7_1_;
                  }
                  uVar7 = (ulonglong)(iVar23 + 1U);
                } while (iVar23 + 1U < uVar13);
              }
              uVar14 = (ulonglong)local_c0._4_4_;
              if (((local_c0._4_4_ != 0x58) || (local_1b0 == 0)) &&
                 ((local_c0._4_4_ != 1 || (local_19c != 4)))) {
                uVar8 = (ulonglong)((byte)uVar8 & (local_1b8 & bVar19) == bVar19);
              }
              cVar20 = (char)uVar8;
              uVar28 = local_c0._4_4_;
              uVar13 = uVar25;
              uVar25 = local_188;
              uVar7 = local_198;
              uVar4 = local_148;
              uVar3 = local_b0;
            }
            bVar19 = (byte)uVar13;
            if (local_19c == 4) {
              if (uVar28 == 1) {
                puVar18[(ulonglong)local_1ac + 10] = puVar18[(ulonglong)local_1ac + 10] & ~bVar19;
                uVar25 = 0;
                do {
                  if ((((uVar13 & 0xff) >> (uVar25 & 0x1f) & 1) != 0) &&
                     ((local_1b8 &
                      (byte)(1 << ((byte)((uint)local_70 >> ((char)uVar25 * '\x02' + 0x10U & 0x1f))
                                  & 3))) != 0)) {
                    puVar18[(ulonglong)local_1ac + 10] =
                         puVar18[(ulonglong)local_1ac + 10] | (byte)(1 << (uVar25 & 0x1f));
                  }
                  uVar25 = uVar25 + 1;
                } while (uVar25 < 4);
              }
              else {
                puVar18[(ulonglong)local_1ac + 10] = puVar18[(ulonglong)local_1ac + 10] | bVar19;
              }
            }
            else if (local_19c == 0x20) {
LAB_1800c4b6f:
              puVar18[(ulonglong)local_1ac + 0x17f] = puVar18[(ulonglong)local_1ac + 0x17f] | bVar19
              ;
            }
            else if (local_19c == 0x100) {
              puVar18[(ulonglong)local_1ac + 0x14b] = puVar18[(ulonglong)local_1ac + 0x14b] | bVar19
              ;
            }
            else if (local_19c == 0x200) {
              puVar18[0x330] = 1;
              uVar8 = (ulonglong)((byte)uVar8 & local_1b4 == 0xf0000);
              goto LAB_1800c4b6f;
            }
            uVar13 = 1;
            uVar14 = 0;
            bVar15 = false;
            bVar19 = (byte)uVar8;
            bVar32 = true;
            local_198._0_4_ = (uint)uVar7;
            local_198._4_4_ = (uint)(uVar7 >> 0x20);
            local_148._0_4_ = (int)uVar4;
            local_148._4_4_ = (uint)((ulonglong)uVar4 >> 0x20);
            if (uVar28 < 0x22) {
              if (uVar28 != 0x21) {
                if (uVar28 < 0x18) {
                  if (uVar28 == 0x17) {
LAB_1800c4c73:
                    bVar31 = local_1b4 == 0x70000;
                  }
                  else {
                    if ((((uVar28 == 6) || (uVar28 == 7)) || (uVar28 == 0xe)) || (uVar28 == 0xf)) {
                      uVar8 = (ulonglong)(bVar19 & local_170[0]);
                      goto LAB_1800c4e72;
                    }
                    if (uVar28 != 0x14) {
                      if (uVar28 == 0x15) goto LAB_1800c4c73;
                      if (uVar28 != 0x16) goto LAB_1800c4e72;
                    }
                    bVar31 = local_1b4 == 0xf0000;
                  }
                }
                else {
                  if (uVar28 != 0x18) {
                    if ((uVar28 == 0x19) || (uVar28 == 0x1a)) {
                      puVar18[0x14a] = 0;
                    }
                    else {
                      if (uVar28 == 0x1b) {
                        uVar8 = (ulonglong)(bVar19 & local_148._4_4_ < 0x20);
                        local_140[local_148._4_4_ + 1] = 1;
                        goto LAB_1800c4d32;
                      }
                      if (uVar28 == 0x1c) {
                        bVar32 = local_140[local_148._4_4_] == 0;
                        goto LAB_1800c4e6f;
                      }
                      if (uVar28 == 0x1d) {
                        bVar32 = local_140[local_148._4_4_] == 1;
                        goto LAB_1800c4cf3;
                      }
                      if (uVar28 == 0x1e) {
                        local_b0._5_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
                        local_b0._0_5_ = CONCAT14(1,(int)uVar3);
                        uVar8 = (ulonglong)(bVar19 & (int)uStack_a8 == 0x1c);
                        *(int *)(puVar18 + (uVar7 & 0xffffffff) * 4 + 0x2f0) =
                             (int)((longlong)puVar30 - (longlong)local_res8 >> 2);
                        puVar18[0x14a] = 0;
                      }
                    }
                    goto LAB_1800c4e72;
                  }
                  bVar31 = local_1b4 == 0x30000;
                }
                if ((!bVar31) ||
                   (local_90._4_4_ = (int)((ulonglong)local_90 >> 0x20), local_90._4_4_ != 0))
                goto LAB_1800c4c6c;
                goto LAB_1800c4e6f;
              }
              if (((local_1b4 - 0x10000 & 0xfff8ffff) != 0) || (local_1b4 == 0x80000)) {
                bVar32 = bVar15;
              }
              if (((local_19c != (uint)local_80) || (local_1ac != (uint)local_198)) &&
                 ((local_80._4_4_ = (uint)((ulonglong)local_80 >> 0x20), local_19c != local_80._4_4_
                  || (local_1ac != local_198._4_4_)))) goto LAB_1800c4e6f;
              uVar8 = 0;
            }
            else {
              if (uVar28 < 0x2c) {
                if (uVar28 == 0x2b) {
                  bVar32 = local_140[local_148._4_4_] == 3;
LAB_1800c4cf3:
                  uVar8 = (ulonglong)(bVar19 & bVar32);
                  local_148 = CONCAT44(local_148._4_4_ - 1,(int)local_148 + -1);
                  uVar4 = local_148;
                  goto LAB_1800c4e72;
                }
                if (uVar28 == 0x24) {
                  if ((local_19c != (uint)local_80) ||
                     (bVar32 = false, local_1ac != (uint)local_198)) {
LAB_1800c4e6c:
                    bVar32 = true;
                  }
                  goto LAB_1800c4e6f;
                }
                if (uVar28 != 0x25) {
                  if (uVar28 == 0x26) {
                    uVar8 = (ulonglong)(bVar19 & local_148._4_4_ < 0x20);
                    local_140[local_148._4_4_ + 1] = 2;
                  }
                  else {
                    if (uVar28 == 0x27) {
                      bVar32 = local_140[local_148._4_4_] == 2;
                      goto LAB_1800c4cf3;
                    }
                    if ((uVar28 != 0x28) && (uVar28 != 0x29)) {
                      if (uVar28 != 0x2a) goto LAB_1800c4e72;
                      bVar32 = local_140[local_148._4_4_] == 3;
                      goto LAB_1800c4e6f;
                    }
                    uVar8 = (ulonglong)(bVar19 & local_148._4_4_ < 0x20);
                    local_140[local_148._4_4_ + 1] = 3;
                  }
LAB_1800c4d32:
                  local_148._4_4_ = local_148._4_4_ + 1;
                  local_148 = CONCAT44(local_148._4_4_,(int)local_148 + 1);
                  local_168[0x14a] = 0;
                  puVar18 = local_168;
                  puVar30 = local_150;
                  uVar28 = local_c0._4_4_;
                  uVar4 = local_148;
                  goto LAB_1800c4e72;
                }
                if (((local_1b4 - 0x10000 & 0xfffcffff) == 0) && (local_1b4 != 0x40000))
                goto LAB_1800c4e6f;
LAB_1800c4c6c:
                bVar32 = bVar15;
              }
              else if (uVar28 == 0x2c) {
                while( true ) {
                  bVar32 = false;
                  if (local_148._4_4_ < uVar13) break;
                  if (local_140[uVar13] - 1U < 2) goto LAB_1800c4e6c;
                  uVar13 = uVar13 + 1;
                }
              }
              else {
                if (uVar28 != 0x2d) {
                  if (((uVar28 == 0x42) || (uVar28 == 0x5d)) || (uVar28 == 0x5f)) {
                    *(uint *)(puVar18 + 0x1214) =
                         *(uint *)(puVar18 + 0x1214) | 1 << ((byte)(uVar7 >> 0x20) & 0x1f);
                  }
                  else if (uVar28 == 0x60) {
                    for (; bVar32 = bVar15, uVar13 <= local_148._4_4_; uVar13 = uVar13 + 1) {
                      if (local_140[uVar13] - 1U < 2) goto LAB_1800c4e6c;
                    }
                    goto LAB_1800c4e6f;
                  }
                  goto LAB_1800c4e72;
                }
                while( true ) {
                  bVar32 = false;
                  if (local_148._4_4_ < uVar13) break;
                  if (local_140[uVar13] - 1U < 2) goto LAB_1800c4e6c;
                  uVar13 = uVar13 + 1;
                }
              }
LAB_1800c4e6f:
              uVar8 = (ulonglong)(bVar19 & bVar32);
            }
LAB_1800c4e72:
            local_148 = uVar4;
            if (*(short *)(&DAT_1800fe444 + local_178) != 0) {
              puVar30 = puVar30 + 1;
            }
            if ((char)uVar8 != '\0') {
              puVar27 = local_180;
              do {
                if (*(short *)(&DAT_1800fe446 + uVar14 * 2 + local_178) == 0) break;
                if ((((byte)(*puVar27 >> 0x1c) & 7 | (byte)(*puVar27 >> 8) & 0x18) != 0x11) &&
                   (*(int *)((longlong)&local_60 + uVar14 * 4) != 0)) {
                  puVar30 = puVar30 + 1;
                  puVar27 = puVar27 + 1;
                }
                puVar27 = puVar27 + 1;
                puVar30 = puVar30 + 1;
                uVar13 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar13;
              } while (uVar13 < 4);
            }
            local_150 = puVar30 + 1;
            uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar28);
          }
        }
      }
      param_1 = local_res8;
      param_4 = local_res20;
      param_3 = local_res18;
    } while ((char)uVar8 != '\0');
  }
  puVar30 = local_150;
  lVar11 = 0;
  do {
    if ((*(int *)(param_3 + 0x2f0 + lVar11 * 4) == 0) ||
       (bVar19 = 0, param_3[lVar11 + 0x180] != '\0')) {
      bVar19 = 1;
    }
    bVar19 = (byte)uVar8 & bVar19;
    uVar8 = (ulonglong)bVar19;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x10);
  param_3[0x126c] = 0xff;
  uVar9 = 0;
  bVar6 = false;
  if (bVar19 != 0) {
    local_res8 = (int *)((ulonglong)local_res8 & 0xffffffff00000000);
    bVar6 = FUN_1800c55bc((longlong)param_1,local_a0,(longlong)(param_3 + 0x2f0),
                          (uint *)&DAT_1801032d8,(uint *)&local_res8);
    *param_4 = (int)((longlong)puVar30 - (longlong)param_1 >> 2);
    param_3[0x149] = local_res8._0_1_;
    uVar9 = extraout_var;
  }
  return CONCAT71(uVar9,bVar6);
}

