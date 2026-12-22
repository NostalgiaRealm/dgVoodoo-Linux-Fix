/*
 * FUN_1800c5d10 at 1800c5d10
 * undefined8 __fastcall FUN_1800c5d10(uint * param_1, undefined2 param_2, undefined1 * param_3, undefined4 * param_4)
 * Address ranges: 1800c5d10-1800c6ef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1800c5d10(uint *param_1,undefined2 param_2,undefined1 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined7 extraout_var;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined7 uVar13;
  uint uVar14;
  bool bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  byte bVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  undefined4 *puVar26;
  byte bVar27;
  undefined1 *puVar28;
  uint local_res10 [2];
  undefined1 *local_res18;
  undefined4 *local_res20;
  uint local_204;
  uint local_200;
  uint local_1f8 [4];
  uint local_1e8;
  uint local_1e4;
  uint *local_1e0;
  int local_1d8;
  uint local_1d4;
  uint *local_1d0;
  uint local_1c8 [4];
  longlong local_1b8;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined2 local_1a0;
  undefined2 local_19e;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined8 local_18c;
  undefined8 local_184;
  undefined8 local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined8 local_16c;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  uint local_158 [4];
  char local_148;
  undefined4 *local_140;
  uint local_138;
  undefined1 *local_130;
  uint local_128;
  uint *local_120;
  undefined8 local_118;
  int local_110 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  uint *puStack_78;
  uint local_68 [4];
  uint auStack_58 [6];
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1800fa68c(param_3,0,0x4aa4);
  uVar25 = *param_1;
  local_1a8 = 0x20000c;
  local_140 = &local_1a8;
  local_1a4 = 0x200010;
  bVar4 = uVar25 + 0x1fe00 < 2;
  local_19c = 0x10001;
  local_120 = param_1 + 1;
  local_198 = 0x30003;
  local_148 = 0xfffe0200 < uVar25;
  local_194 = 0x20002;
  local_190 = 0x80008;
  local_18c = 0x100010;
  local_184 = 0;
  local_17c = 0;
  local_174 = 0;
  local_170 = 0x100010;
  local_16c = 0x10001;
  local_164 = 0;
  local_160 = 0x100010;
  local_15c = 0x10000;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_1a0 = param_2;
  local_19e = param_2;
  local_130 = param_3;
  FUN_1800fa68c((undefined1 *)(local_110 + 1),0,0x7c);
  local_110[0] = 0;
  cVar21 = '\0';
  local_res10[0] = local_res10[0] & 0xffffff00;
  local_130[0x4aa1] = (char)uVar25;
  local_130[0x4aa0] = 2;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  puStack_78 = (uint *)0x0;
  puVar24 = param_3;
  puVar26 = param_4;
  if (bVar4) {
    puVar28 = local_130;
    uVar25 = local_118._4_4_;
    uVar10 = local_128;
    do {
      puVar24 = local_res18;
      puVar26 = local_res20;
      local_1e0 = local_120;
      if (cVar21 != '\0') break;
      uVar5 = *local_120;
      uVar20 = uVar5 & 0xffff;
      uVar18 = uVar5 & 0xe0ff0000;
      local_90 = CONCAT44(uVar5,uVar5) & 0xffffffffffff;
      uVar14 = uVar5 & 0x10000000;
      uStack_88 = CONCAT44(1,uVar18);
      local_80 = CONCAT53(CONCAT41(local_80._4_4_,uVar14 != 0),0x10f0f);
      *(int *)(puVar28 + 0x4a9c) = *(int *)(puVar28 + 0x4a9c) + 1;
      bVar15 = (bool)((uVar5 & 0xc0000000) == 0 & bVar4);
      bVar16 = 0;
      if (uVar20 == 0x1f) {
        uVar5 = local_120[2];
        uVar20 = local_120[1];
        uVar23 = uVar5 & 0x7ff;
        bVar4 = false;
        if (uVar10 == 0 && uVar14 == 0) {
          bVar4 = bVar15;
        }
        if ((((((uVar18 != 0) || (-1 < (int)uVar5)) ||
              ((uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) != 0x100)) ||
             (((uVar5 & 0xfff0000) != 0xf0000 ||
              (*(ushort *)((longlong)local_140 + (ulonglong)((puVar28[0x4aa1] != '\0') + 2) * 2) <=
               uVar23)))) || ((uVar20 & 0xfff0fff0) != 0x80000000)) ||
           (bVar8 = 1, 0xd < ((byte)uVar20 & 0xf))) {
          bVar8 = bVar16;
        }
        bVar4 = (bool)(bVar8 & bVar4);
        if (bVar4 != false) {
          local_138 = local_138 | 1 << ((byte)uVar23 & 0x1f);
          puVar28[uVar23] = (byte)(uVar20 >> 0x10) & 0xf ^ (byte)uVar20 << 4;
        }
LAB_1800c6dce:
        local_120 = local_120 + 3;
LAB_1800c6dd2:
        cVar21 = (char)local_res10[0];
      }
      else {
        if (uVar20 == 0x2f) {
          uVar5 = local_120[1];
          bVar4 = false;
          if (uVar10 == 0 && uVar14 == 0) {
            bVar4 = bVar15;
          }
          if (((uVar18 != 0) || (-1 < (int)uVar5)) ||
             ((((byte)(uVar5 >> 0x1c) & 7 | (byte)(uVar5 >> 8) & 0x18) != 0xe ||
              (bVar8 = 1, (uVar5 & 0xfff07f0) != 0xf0000)))) {
            bVar8 = bVar16;
          }
          bVar4 = (bool)(bVar8 & bVar4);
          if (bVar4 != false) {
            puVar28[(ulonglong)(uVar5 & 0x7ff) + 0x4a0c] = 1;
            *(uint *)(puVar28 + (ulonglong)(uVar5 & 0x7ff) * 4 + 0x4a1c) = local_120[2];
          }
          goto LAB_1800c6dce;
        }
        cVar21 = '\x01';
        if (uVar20 == 0x30) {
          uVar5 = local_120[1];
          bVar4 = false;
          if (uVar10 == 0 && uVar14 == 0) {
            bVar4 = bVar15;
          }
          if ((((uVar18 != 0) || (-1 < (int)uVar5)) ||
              (((byte)(uVar5 >> 0x1c) & 7 | (byte)(uVar5 >> 8) & 0x18) != 7)) ||
             (((uVar5 & 0xfff0000) != 0xf0000 ||
              (bVar8 = 1, (uVar5 & 0x7f0) != 0 || local_120[5] != 0)))) {
            bVar8 = bVar16;
          }
          bVar4 = (bool)(bVar8 & bVar4);
          if (bVar4 != false) {
            puVar28[(ulonglong)(uVar5 & 0x7ff) + 0x48f9] = 1;
            uVar6 = 0;
            do {
              uVar14 = (int)uVar6 + 1;
              *(uint *)(puVar28 + (ulonglong)((uVar5 & 0x7ff) * 4 + (int)uVar6) * 4 + 0x490c) =
                   local_120[uVar6 + 2];
              uVar6 = (ulonglong)uVar14;
            } while (uVar14 < 4);
          }
LAB_1800c6c07:
          local_120 = local_120 + 6;
          goto LAB_1800c6dd2;
        }
        if (uVar20 == 0x51) {
          uVar5 = local_120[1];
          uVar20 = uVar5 & 0x7ff;
          bVar4 = false;
          if (uVar10 == 0 && uVar14 == 0) {
            bVar4 = bVar15;
          }
          if (((uVar18 != 0) || (-1 < (int)uVar5)) ||
             (((uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) != 0x200 ||
              (((uVar5 & 0xfff0000) != 0xf0000 ||
               (bVar8 = 1,
               *(ushort *)((longlong)local_140 + (ulonglong)((puVar28[0x4aa1] != '\0') + 4) * 2) <=
               uVar20)))))) {
            bVar8 = bVar16;
          }
          bVar4 = (bool)(bVar8 & bVar4);
          if (bVar4 != false) {
            uVar5 = local_120[2];
            uVar11 = uVar20 * 4;
            uVar14 = local_120[3];
            uVar18 = local_120[4];
            uVar23 = local_120[5];
            puVar28[(ulonglong)uVar20 + 0x44f] = 1;
            *(uint *)(puVar28 + (ulonglong)uVar11 * 4 + 0x850) = uVar5;
            *(uint *)(puVar28 + (ulonglong)(uVar11 + 1) * 4 + 0x850) = uVar14;
            *(uint *)(puVar28 + (ulonglong)(uVar11 + 2) * 4 + 0x850) = uVar18;
            *(uint *)(puVar28 + (ulonglong)(uVar11 + 3) * 4 + 0x850) = uVar23;
          }
          goto LAB_1800c6c07;
        }
        if (uVar20 == 0xfffe) {
          bVar4 = false;
          if (uVar14 == 0) {
            bVar4 = bVar15;
          }
          local_120 = local_120 + ((uVar5 >> 0x10) + 1);
          goto LAB_1800c6dd2;
        }
        if (uVar20 != 0xffff) {
          bVar4 = false;
          if (uVar20 < 0x61) {
            bVar4 = bVar15;
          }
          if (((uVar5 & 0xff0000) == 0) ||
             (((bVar8 = bVar16, uVar20 - 0x29 < 0x36 &&
               ((0x20000000000011U >> ((ulonglong)(uVar20 - 0x29) & 0x3f) & 1) != 0)) &&
              ((uVar5 & 0xff0000) < 0x60001)))) {
            bVar8 = (uVar5 & 0xe0000000) == 0 & bVar4;
          }
          local_1b8 = (longlong)(char)(&DAT_1800fe9f0)[uVar20];
          if ((((&DAT_1800fe9f0)[uVar20] != -1) &&
              ((((&DAT_1800fe790)[local_1b8 * 0xc] & 8) == 0 || (local_148 != '\0')))) &&
             ((uVar14 == 0 ||
              ((((&DAT_1800fe790)[local_1b8 * 0xc] & 4) == 0 &&
               ((*(short *)(&DAT_1800fe796 + local_1b8 * 0xc) != 0 ||
                (*(short *)(&DAT_1800fe794 + local_1b8 * 0xc) != 0)))))))) {
            bVar16 = 1;
          }
          local_1b8 = local_1b8 * 0xc;
          uVar2 = *(ushort *)(&DAT_1800fe794 + local_1b8);
          puVar1 = local_120 + 1;
          uVar10 = *puVar1;
          if ((uVar2 == 0) || ((int)uVar10 < 0)) {
            bVar16 = bVar16 & bVar8;
          }
          else {
            bVar16 = 0;
          }
          bVar8 = 0;
          if ((uVar14 == 0) || (local_148 != '\0')) {
            bVar8 = 1;
          }
          if ((bVar8 & bVar16) != 0) {
            if (local_128 == 0) {
              puStack_78 = local_120;
            }
            local_1e4 = 0;
            local_128 = local_128 + (byte)(&DAT_1800fe791)[local_1b8];
            bVar4 = (bool)(-(local_128 < 0x100) & bVar8 & bVar16);
            if (uVar2 == 0) {
              local_204 = 0;
              local_1d4 = 0;
              local_200 = 0;
              local_1d0 = puVar1;
            }
            else {
              local_204 = uVar10 & 0x7ff;
              uVar18 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
              if ((local_204 <
                   *(ushort *)
                    ((longlong)local_140 +
                    (ulonglong)((uint)(puVar28[0x4aa1] != '\0') + uVar18 * 2) * 2)) &&
                 ((uVar10 & 0xf000000) == 0)) {
                bVar16 = (uVar10 & 0xf00000) == 0 & bVar4;
                if (bVar16 == 0) {
                  bVar4 = false;
                }
                else {
                  local_1e4 = (uint)*(ushort *)(&DAT_1800fea58 + (ulonglong)uVar18 * 2);
                  bVar4 = (bool)(-((uVar2 & *(ushort *)(&DAT_1800fea58 + (ulonglong)uVar18 * 2)) !=
                                  0) & bVar16);
                }
              }
              else {
                bVar4 = false;
              }
              local_200 = 0xf0000;
              if ((uVar10 & 0xf0000) != 0) {
                local_200 = uVar10 & 0xf0000;
              }
              local_1d4 = local_200 >> 0x10;
              local_1d0 = local_120 + 2;
            }
            if (uVar14 != 0) {
              uVar10 = *local_1d0 & 0xff0000;
              bVar16 = 0;
              if (((-1 < (int)*local_1d0) ||
                  (((byte)(*local_1d0 >> 0x1c) & 7 | (byte)(*local_1d0 >> 8) & 0x18) != 0x13)) ||
                 (bVar8 = 1, (*local_1d0 & 0x7ff) != 0)) {
                bVar8 = bVar16;
              }
              if (((*local_1d0 & 0xf000000) == 0) || ((*local_1d0 & 0xf000000) == 0xd000000)) {
                bVar16 = bVar8 & bVar4;
              }
              if (((uVar10 == 0xe40000) || (uVar10 == 0)) ||
                 ((uVar10 == 0x550000 || ((uVar10 == 0xaa0000 || (bVar8 = 0, uVar10 == 0xff0000)))))
                 ) {
                bVar8 = 1;
              }
              bVar4 = (bool)(bVar8 & bVar16);
              if (bVar4 != false) {
                local_1d0 = local_1d0 + 1;
                local_120 = puVar1;
              }
            }
            local_1e8 = 1;
            if (uVar20 == 0x14) {
LAB_1800c61d7:
              local_1e8 = 4;
            }
            else if (uVar20 == 0x15) {
LAB_1800c61d0:
              local_1e8 = 3;
            }
            else {
              if (uVar20 == 0x16) goto LAB_1800c61d7;
              if (uVar20 == 0x17) goto LAB_1800c61d0;
              if (uVar20 == 0x18) {
                local_1e8 = 2;
              }
            }
            uStack_88 = CONCAT44(local_1e8,uVar5) & 0xffffffffe0ff0000;
            uVar5 = 0;
            local_1c8[0] = 0;
            local_1c8[1] = 0;
            local_1c8[2] = 0;
            local_1f8[0] = 0;
            local_1f8[1] = 0;
            local_1f8[2] = 0;
            auStack_58[1] = 0;
            local_158[0] = 0;
            local_158[1] = 0;
            local_158[2] = 0;
            local_68[0] = 0;
            local_68[1] = 0;
            local_68[2] = 0;
            local_1e0 = local_120;
            uVar10 = 0;
            uVar18 = uVar5;
            uVar20 = uVar5;
            if (bVar4 != false) {
              local_1d8 = 0;
              bVar16 = -(uVar14 != 0) & 0x80;
              do {
                puVar24 = local_130;
                lVar7 = local_1b8;
                if (2 < uVar5) break;
                uVar6 = (ulonglong)uVar5;
                uVar2 = *(ushort *)(&DAT_1800fe796 + uVar6 * 2 + local_1b8);
                if (uVar2 == 0) break;
                uVar25 = local_1d0[uVar5 + local_1d8];
                local_1f8[uVar6] = uVar25 & 0x7ff;
                uVar18 = uVar25 & 0xf000000;
                uVar10 = uVar25 >> 0x14 & 0x700 | uVar25 & 0x1800;
                auStack_58[uVar6] = uVar18;
                uVar14 = uVar10 >> 8;
                local_158[uVar6] = uVar25 & 0xff0000;
                cVar21 = local_130[0x4aa1];
                bVar8 = 0;
                if (uVar18 == 0) {
LAB_1800c631f:
                  bVar27 = -((uVar25 & 0x7ff) <
                            (uint)*(ushort *)
                                   ((longlong)local_140 +
                                   (ulonglong)((uint)(cVar21 != '\0') + uVar14 * 2) * 2)) &
                           (byte)(uVar25 >> 0x1f) & bVar4;
                }
                else {
                  bVar27 = bVar8;
                  if (uVar18 == 0x1000000) {
                    if ((uVar10 < 0x100) || (uVar14 - 1 < 2)) goto LAB_1800c631f;
                  }
                  else if ((uVar18 == 0xd000000) && ((uVar14 == 0x13 || (uVar14 == 0xe))))
                  goto LAB_1800c631f;
                }
                uVar25 = uVar25 & 0x2000;
                if ((uVar25 == 0) || (uVar14 == 2)) {
                  bVar8 = 1;
                }
                bVar12 = 0;
                if ((bVar8 & bVar27) != 0) {
                  uVar3 = *(ushort *)(&DAT_1800fea58 + (ulonglong)uVar14 * 2);
                  local_1c8[uVar6] = (uint)uVar3;
                  bVar8 = -((uVar2 & uVar3) != 0) & bVar8 & bVar27;
                  bVar22 = 0;
                  bVar27 = 0;
                  if (((uVar2 >> 0xe & 1) != 0) && (uVar18 != 0)) {
                    bVar8 = bVar27;
                  }
                  if (((uVar2 & 0x2000) == 0) || (bVar12 = bVar27, local_158[uVar6] == 0xe40000)) {
                    bVar12 = 1;
                  }
                  uVar10 = local_158[uVar6] & 0xff0000;
                  if ((((uVar10 == 0) || (uVar10 == 0x550000)) || (uVar10 == 0xaa0000)) ||
                     (uVar10 == 0xff0000)) {
                    bVar27 = 1;
                  }
                  if (((uVar2 >> 0xc & 1) == 0) || (bVar27 != 0)) {
                    bVar12 = bVar12 & bVar8;
                  }
                  else {
                    bVar12 = 0;
                  }
                  if (uVar25 != 0) {
                    uVar10 = local_1d0[uVar5 + local_1d8 + 1];
                    uVar18 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
                    uVar14 = uVar10 & 0xff0000;
                    uVar20 = uVar10 & 0x7ff;
                    if (uVar18 == 3) {
                      if ((uVar14 == 0) ||
                         (((uVar14 == 0x550000 || (uVar14 == 0xaa0000)) || (uVar14 == 0xff0000)))) {
LAB_1800c645f:
                        bVar22 = 1;
                      }
                    }
                    else if ((uVar18 == 0xf) && (uVar14 == 0xe40000)) goto LAB_1800c645f;
                    if ((uVar20 < *(ushort *)
                                   ((longlong)local_140 +
                                   (ulonglong)((uint)(cVar21 != '\0') + uVar18 * 2) * 2)) &&
                       ((uVar10 & 0xf000000) == 0)) {
                      bVar12 = bVar22 & bVar12;
                    }
                    else {
                      bVar12 = 0;
                    }
                    if (uVar18 == 3) {
                      local_130[(ulonglong)uVar20 + 0x40] =
                           local_130[(ulonglong)uVar20 + 0x40] | (byte)(1 << (uVar10 >> 0x10 & 3)) |
                           (byte)(1 << (uVar10 >> 0x12 & 3)) | (byte)(1 << (uVar10 >> 0x14 & 3)) |
                           (byte)(1 << (uVar10 >> 0x16 & 3));
                    }
                    local_1d8 = local_1d8 + 1;
                    local_68[uVar6] = uVar10;
                  }
                }
                bVar27 = (byte)local_1d4;
                bVar8 = (&DAT_1800fe793)[local_1b8] & bVar27;
                if ((&DAT_1800fe792)[local_1b8] == '\0') {
                  bVar8 = (&DAT_1800fe793)[local_1b8];
                }
                bVar8 = FUN_1800c5538(local_158[uVar6],bVar8);
                bVar22 = 0;
                bVar17 = 0;
                if (local_90._4_4_ != 0x1e) {
                  if ((uVar5 == 2) ||
                     (uVar10 = 1,
                     *(short *)(&DAT_1800fe796 + (ulonglong)(uVar5 + 1) * 2 + lVar7) == 0)) {
                    uVar10 = local_1e8;
                  }
                  uVar14 = 0;
                  do {
                    uVar18 = local_1c8[uVar6];
                    if (uVar18 == 1) {
                      puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x10] =
                           puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x10] | bVar8;
LAB_1800c6607:
                      bVar17 = 0xf;
                    }
                    else {
                      if (uVar18 == 2) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x41] =
                             puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x41] | bVar8;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 4) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x20] =
                             puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x20] | bVar8;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 8) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48c7] =
                             puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48c7] | bVar8;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 0x10) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48d7] = 1;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 0x20) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48e7] =
                             puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48e7] | bVar8;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 0x40) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x40] =
                             puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x40] | bVar8;
LAB_1800c65a0:
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48f8] = 1;
                        goto LAB_1800c6607;
                      }
                      if (uVar18 == 0x80) goto LAB_1800c65a0;
                      if (uVar18 == 0x100) {
                        puVar24[(ulonglong)(local_1f8[uVar6] + uVar14) + 0x48e8] = 1;
                        goto LAB_1800c6607;
                      }
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar10);
                }
                if ((uVar25 == 0) || (local_1c8[uVar6] == 2)) {
                  bVar22 = 1;
                }
                bVar9 = 0;
                if ((bVar17 & bVar8) == bVar8) {
                  bVar9 = bVar22;
                }
                bVar4 = (bool)(bVar12 & bVar9);
                if (uVar25 != 0) {
                  local_130[0x44e] = 1;
                }
                if (local_1e4 == 4) {
                  local_130[(ulonglong)local_204 + 0x20] =
                       local_130[(ulonglong)local_204 + 0x20] | bVar27;
                }
                else if (local_1e4 == 0x20) {
                  local_130[(ulonglong)local_204 + 0x48e7] =
                       local_130[(ulonglong)local_204 + 0x48e7] | bVar27;
                }
                else if (local_1e4 == 0x40) {
                  local_130[(ulonglong)local_204 + 0x40] =
                       local_130[(ulonglong)local_204 + 0x40] | bVar27;
                }
                else if (local_1e4 == 0x200) {
                  local_130[(ulonglong)local_204 + 0x441] =
                       local_130[(ulonglong)local_204 + 0x441] | bVar16 | bVar27;
                }
                else if (local_1e4 == 0x400) {
                  local_130[(ulonglong)local_204 + 0x444] =
                       local_130[(ulonglong)local_204 + 0x444] | bVar16 | bVar27;
                }
                else if (local_1e4 == 0x800) {
                  local_130[(ulonglong)local_204 + 0x446] =
                       local_130[(ulonglong)local_204 + 0x446] | bVar27 | bVar16;
                }
                uVar5 = uVar5 + 1;
                puVar28 = local_130;
              } while (bVar4 != false);
              uVar25 = local_118._4_4_;
              uVar10 = local_1c8[1];
              uVar5 = local_1c8[0];
              uVar18 = local_1f8[0];
              uVar20 = local_1f8[1];
            }
            if (0x60 < local_90._4_4_) goto LAB_1800c6874;
            if (local_90._4_4_ == 0x60) {
              for (uVar10 = 1; bVar16 = 0, uVar10 <= uVar25; uVar10 = uVar10 + 1) {
                if (local_110[uVar10] == 1 || local_110[uVar10] == 2) goto LAB_1800c6948;
              }
LAB_1800c694b:
              bVar4 = (bool)(bVar4 & bVar16);
            }
            else {
              if (local_90._4_4_ < 0x25) {
                if (local_90._4_4_ == 0x24) {
                  if ((local_1e4 == uVar5) && (local_204 == uVar18)) {
                    bVar16 = 0;
                  }
                  else {
LAB_1800c6948:
                    bVar16 = 1;
                  }
                  goto LAB_1800c694b;
                }
                if (0x1b < local_90._4_4_) {
                  if (local_90._4_4_ == 0x1c) {
                    bVar15 = local_110[uVar25] == 0;
                    goto LAB_1800c6780;
                  }
                  if (local_90._4_4_ == 0x1d) {
                    bVar15 = local_110[uVar25] == 1;
                    goto LAB_1800c68fc;
                  }
                  if (local_90._4_4_ == 0x1e) {
                    bVar4 = (bool)(bVar4 & local_80._4_4_ == 0x1c);
                    *(int *)(puVar28 + (ulonglong)uVar18 * 4 + 0x4a5c) =
                         (int)((longlong)local_1e0 - (longlong)param_1 >> 2);
                  }
                  else if (local_90._4_4_ == 0x21) {
                    if (((local_200 - 0x10000 & 0xfff8ffff) == 0) && (local_200 != 0x80000)) {
                      bVar15 = true;
                    }
                    else {
                      bVar15 = false;
                    }
                    uVar14 = local_1e4;
                    if ((local_1e4 != uVar5) || (local_204 != uVar18)) goto joined_r0x0001800c6832;
                    goto LAB_1800c6841;
                  }
                  goto LAB_1800c6874;
                }
                if (local_90._4_4_ == 0x1b) {
                  bVar4 = (bool)(bVar4 & uVar25 < 0x20);
                  local_110[uVar25 + 1] = 1;
                  goto LAB_1800c67c6;
                }
                if (local_90._4_4_ == 0x14) {
LAB_1800c679d:
                  bVar15 = local_200 == 0xf0000;
LAB_1800c6793:
                  if ((bVar15) && (auStack_58[1] == 0)) {
                    bVar15 = true;
                    goto LAB_1800c6780;
                  }
                }
                else {
                  if (local_90._4_4_ == 0x15) {
LAB_1800c6788:
                    bVar15 = local_200 == 0x70000;
                    goto LAB_1800c6793;
                  }
                  if (local_90._4_4_ == 0x16) goto LAB_1800c679d;
                  if (local_90._4_4_ == 0x17) goto LAB_1800c6788;
                  if (local_90._4_4_ != 0x18) goto LAB_1800c6874;
                  if ((local_200 == 0x30000) && (bVar15 = true, auStack_58[1] == 0))
                  goto LAB_1800c6780;
                }
                bVar15 = false;
              }
              else {
                if (local_90._4_4_ != 0x25) {
                  if (local_90._4_4_ == 0x26) {
                    bVar4 = (bool)(bVar4 & uVar25 < 0x20);
                    local_110[uVar25 + 1] = 2;
LAB_1800c67c6:
                    local_118._4_4_ = uVar25 + 1;
                    local_118 = CONCAT44(local_118._4_4_,(int)local_118 + 1);
                    local_1e0 = local_120;
                    uVar25 = local_118._4_4_;
                  }
                  else if (local_90._4_4_ == 0x27) {
                    bVar15 = local_110[uVar25] == 2;
LAB_1800c68fc:
                    uVar25 = uVar25 - 1;
                    bVar4 = (bool)(bVar4 & bVar15);
                    local_118 = CONCAT44(uVar25,(int)local_118 + -1);
                  }
                  else {
                    if ((local_90._4_4_ == 0x28) || (local_90._4_4_ == 0x29)) {
                      bVar4 = (bool)(bVar4 & uVar25 < 0x20);
                      local_110[uVar25 + 1] = 3;
                      goto LAB_1800c67c6;
                    }
                    if (local_90._4_4_ != 0x2a) {
                      if (local_90._4_4_ != 0x2b) {
                        if (local_90._4_4_ == 0x2c) {
                          for (uVar10 = 1; bVar16 = 0, uVar10 <= uVar25; uVar10 = uVar10 + 1) {
                            if (local_110[uVar10] == 1 || local_110[uVar10] == 2)
                            goto LAB_1800c6948;
                          }
                        }
                        else {
                          if (local_90._4_4_ != 0x2d) goto LAB_1800c6874;
                          for (uVar10 = 1; bVar16 = 0, uVar10 <= uVar25; uVar10 = uVar10 + 1) {
                            if (local_110[uVar10] == 1 || local_110[uVar10] == 2)
                            goto LAB_1800c6948;
                          }
                        }
                        goto LAB_1800c694b;
                      }
                      bVar15 = local_110[uVar25] == 3;
                      goto LAB_1800c68fc;
                    }
                    bVar4 = (bool)(bVar4 & local_110[uVar25] == 3);
                  }
                  goto LAB_1800c6874;
                }
                local_204 = local_1f8[2];
                uVar14 = local_1c8[2];
                if (((local_200 - 0x10000 & 0xfffcffff) == 0) && (local_200 != 0x40000)) {
                  bVar15 = true;
                }
                else {
                  bVar15 = false;
                }
joined_r0x0001800c6832:
                if ((uVar14 == uVar10) && (local_204 == uVar20)) {
LAB_1800c6841:
                  bVar4 = false;
                  goto LAB_1800c6874;
                }
              }
LAB_1800c6780:
              bVar4 = (bool)(bVar4 & bVar15);
            }
LAB_1800c6874:
            if (*(short *)(&DAT_1800fe794 + local_1b8) != 0) {
              local_1e0 = local_1e0 + 1;
            }
            uVar6 = 0;
            if (bVar4 != false) {
              do {
                if (*(short *)(&DAT_1800fe796 + uVar6 * 2 + local_1b8) == 0) break;
                if (((*(short *)(&DAT_1800fe794 + local_1b8) != 0) || ((int)uVar6 != 0)) &&
                   (local_68[uVar6] != 0)) {
                  local_1e0 = local_1e0 + 1;
                }
                local_1e0 = local_1e0 + 1;
                uVar10 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar10;
              } while (uVar10 < 3);
            }
            local_120 = local_1e0 + 1;
            local_80 = CONCAT44(local_90._4_4_,(undefined4)local_80);
            puVar28 = local_130;
            uVar10 = local_128;
            goto LAB_1800c6dd2;
          }
          bVar4 = false;
          break;
        }
        uVar6 = 0;
        bVar4 = false;
        if (uVar25 == 0) {
          bVar4 = uVar14 == 0 && uVar18 == 0;
        }
        do {
          if (*(int *)(puVar28 + uVar6 * 4 + 0x4a5c) != 0) {
            bVar4 = local_80._4_4_ == 0x1c;
            goto LAB_1800c6b0c;
          }
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar5;
        } while (uVar5 < 0x10);
        bVar4 = (bool)(bVar4 & bVar15);
LAB_1800c6b0c:
        local_120 = local_120 + 1;
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
      }
      puVar24 = local_res18;
      puVar26 = local_res20;
      local_1e0 = local_120;
    } while (bVar4 != false);
  }
  puVar1 = local_120;
  lVar7 = 0;
  do {
    if ((*(int *)(puVar24 + 0x4a5c + lVar7 * 4) == 0) ||
       (bVar16 = 0, puVar24[lVar7 + 0x48e8] != '\0')) {
      bVar16 = 1;
    }
    bVar4 = (bool)(bVar4 & bVar16);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x10);
  if (bVar4 != false) {
    uVar6 = 0;
    do {
      uVar25 = (uint)uVar6;
      if (0xf < uVar25) break;
      if ((puVar24[uVar6 + 0x10] == '\0') || (bVar16 = 0, (local_138 >> (uVar25 & 0x1f) & 1) != 0))
      {
        bVar16 = 1;
      }
      uVar6 = (ulonglong)(uVar25 + 1);
      bVar4 = (bool)(bVar4 & bVar16);
    } while (bVar4 != false);
  }
  uVar13 = 0;
  bVar15 = false;
  if ((puVar24[0x441] & 0xf) == 0xf) {
    bVar15 = bVar4;
  }
  bVar4 = false;
  if (bVar15 != false) {
    local_res10[0] = 0;
    puVar19 = (uint *)&DAT_1801032f0;
    if (local_148 == '\0') {
      puVar19 = (uint *)&DAT_180103308;
    }
    bVar4 = FUN_1800c55bc((longlong)param_1,puStack_78,(longlong)(puVar24 + 0x4a5c),puVar19,
                          local_res10);
    *puVar26 = (int)((longlong)puVar1 - (longlong)param_1 >> 2);
    puVar24[0x48ba] = (char)local_res10[0];
    uVar13 = extraout_var;
  }
  return CONCAT71(uVar13,bVar4);
}

