/*
 * FUN_1800c2e60 at 1800c2e60
 * undefined8 __fastcall FUN_1800c2e60(uint * param_1, byte * param_2, undefined1 * param_3, undefined4 * param_4)
 * Address ranges: 1800c2e60-1800c408f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1800c2e60(uint *param_1,byte *param_2,undefined1 *param_3,undefined4 *param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  ulonglong uVar9;
  undefined7 extraout_var;
  byte bVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint *puVar18;
  byte bVar19;
  bool bVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  undefined1 *puVar25;
  uint uVar26;
  bool bVar27;
  uint *local_res8;
  char local_res10;
  undefined1 *local_res18;
  undefined4 *local_res20;
  uint local_1b8;
  byte local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint local_190;
  byte local_18c [4];
  longlong local_188;
  char local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  uint *local_150;
  undefined8 local_148;
  int local_140 [32];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  uint *puStack_a8;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_res8 = param_1;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1800fa68c(param_3,0,0x1270);
  uVar15 = *param_1;
  local_150 = param_1 + 1;
  bVar20 = uVar15 + 0xfe00 < 2;
  local_178 = 0xffff0200 < uVar15;
  local_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_148 = 0;
  local_170 = param_3;
  FUN_1800fa68c((undefined1 *)(local_140 + 1),0,0x7c);
  local_140[0] = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_170[0x126e] = (char)uVar15;
  local_170[0x126d] = 2;
  local_170[0x14a] = 1;
  local_b0 = 0;
  puStack_a8 = (uint *)0x0;
  *(undefined4 *)(local_170 + 0x121c) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1220) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1224) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1228) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x122c) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1230) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1234) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1238) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x123c) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1240) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1244) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1248) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x124c) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1250) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1254) = 0xffffffff;
  *(undefined4 *)(local_170 + 0x1258) = 0xffffffff;
  uVar11 = 0x200;
  if (param_2 == (byte *)0x0) {
    local_90 = 0x200;
    local_98 = 0x200;
    local_94 = 0x200;
  }
  else {
    local_90 = *(uint *)(param_2 + 0x10);
    local_98 = local_90;
    local_94 = local_90;
    if ((*param_2 & 0x10) == 0) {
      local_98 = 0x200;
      local_94 = 0x20;
    }
  }
  bVar27 = (char)uVar15 != '\0';
  if (bVar27) {
    local_98 = uVar11;
  }
  local_res10 = '\0';
  if (bVar27) {
    local_94 = uVar11;
  }
  if (bVar27) {
    local_90 = uVar11;
  }
  if (bVar20) {
    puVar25 = local_170;
    uVar15 = (uint)local_168;
    do {
      uVar9 = 0;
      param_4 = local_res20;
      param_3 = local_res18;
      param_1 = local_res8;
      if (local_res10 != '\0') break;
      uVar11 = *local_150;
      uVar26 = uVar11 & 0xffff;
      uVar13 = (ulonglong)uVar26;
      local_8c = uVar11 & 0xe0ff0000;
      local_c0 = CONCAT44(uVar11,uVar11) & 0xffffffffffff;
      uVar22 = uVar11 & 0x10000000;
      uStack_b8 = CONCAT44(1,local_8c);
      local_b0 = CONCAT53(CONCAT41(local_b0._4_4_,uVar22 != 0),0x10f0f);
      bVar27 = (bool)((uVar11 & 0xc0000000) == 0 & bVar20);
      uVar16 = (uint)local_168;
      if (uVar26 == 0x1f) {
        uVar11 = local_150[2];
        uVar16 = local_150[1];
        uVar22 = uVar11 >> 0x14 & 0x700 | uVar11 & 0x1800;
        uVar26 = uVar22 >> 8;
        bVar19 = 0;
        if ((uVar16 & 0x87ffffff) == 0x80000000) {
          bVar19 = (byte)(uVar11 >> 0x1f);
        }
        if ((10 < uVar26) || (bVar24 = 1, (0x40aU >> (uVar22 >> 8) & 1) == 0)) {
          bVar24 = 0;
        }
        bVar24 = bVar24 & (local_8c == 0 && uVar15 == 0) & bVar19 & bVar27;
        if (bVar24 == 0) {
LAB_1800c3fbb:
          bVar20 = false;
          break;
        }
        uVar22 = uVar11 & 0x7ff;
        uVar9 = (ulonglong)uVar22;
        bVar20 = (bool)(-(uVar22 < (byte)(&DAT_1800fe0c8)[(uint)(local_178 != '\0') + uVar26 * 2]) &
                       bVar24);
        uVar17 = (undefined1)((uVar11 & 0xf0000) >> 0x10);
        if ((uVar11 & 0xf0000) == 0) {
          uVar17 = 0xf;
        }
        if (uVar26 == 1) {
          *(undefined1 *)((longlong)&local_160 + uVar9 + 4) = uVar17;
          bVar20 = (bool)(bVar20 & ((uVar11 & 0xf00000) == 0 && (uVar16 & 0x78000000) == 0));
          puVar25 = local_170;
          uVar15 = (uint)local_168;
        }
        else if (uVar26 == 3) {
          *(undefined1 *)((longlong)&local_160 + uVar9 + 6) = uVar17;
          bVar20 = (bool)(((uVar16 & 0x78000000) == 0 && (uVar11 & 0x900000) == 0) & bVar20);
          puVar25 = local_170;
          uVar15 = (uint)local_168;
          if ((uVar11 >> 0x16 & 1) != 0) {
            local_170[((longlong)(int)uVar22 >> 3) + 0x140] =
                 local_170[((longlong)(int)uVar22 >> 3) + 0x140] | '\x01' << (uVar11 & 7);
          }
        }
        else if (uVar26 == 10) {
          uVar16 = uVar16 & 0x78000000;
          puVar25[uVar9 + 0x14f] = (byte)(uVar16 >> 0x1b);
          if (((uVar16 + 0xf0000000 & 0xe7ffffff) != 0) || (bVar19 = 1, uVar16 == 0x28000000)) {
            bVar19 = 0;
          }
          bVar24 = 0;
          if ((uVar11 & 0xf00000) == 0) {
            bVar24 = bVar19;
          }
          bVar20 = (bool)(bVar24 & bVar20);
        }
LAB_1800c3f9c:
        local_150 = local_150 + 3;
      }
      else {
        bVar20 = false;
        if (uVar26 == 0x2f) {
          uVar11 = local_150[1];
          bVar20 = false;
          if (uVar15 == 0 && uVar22 == 0) {
            bVar20 = bVar27;
          }
          if ((((local_8c != 0) || (-1 < (int)uVar11)) ||
              (((byte)(uVar11 >> 0x1c) & 7 | (byte)(uVar11 >> 8) & 0x18) != 0xe)) ||
             (bVar19 = 1, (uVar11 & 0xfff07f0) != 0xf0000)) {
            bVar19 = 0;
          }
          bVar20 = (bool)(bVar19 & bVar20);
          if (bVar20 != false) {
            puVar25[(ulonglong)(uVar11 & 0x7ff) + 0x2a0] = 1;
            *(uint *)(puVar25 + (ulonglong)(uVar11 & 0x7ff) * 4 + 0x2b0) = local_150[2];
          }
          goto LAB_1800c3f9c;
        }
        if (uVar26 == 0x30) {
          uVar11 = local_150[1];
          bVar20 = false;
          if (uVar15 == 0 && uVar22 == 0) {
            bVar20 = bVar27;
          }
          if (((((local_8c != 0) || (-1 < (int)uVar11)) ||
               ((((byte)(uVar11 >> 0x1c) & 7 | (byte)(uVar11 >> 8) & 0x18) != 7 ||
                (((uVar11 & 0xfff0000) != 0xf0000 || (local_150[3] != 0)))))) || (local_150[4] != 0)
              ) || (bVar19 = 1, (uVar11 & 0x7f0) != 0 || local_150[5] != 0)) {
            bVar19 = 0;
          }
          bVar20 = (bool)(bVar19 & bVar20);
          if (bVar20 != false) {
            puVar25[(ulonglong)(uVar11 & 0x7ff) + 400] = 1;
            do {
              uVar16 = (int)uVar9 + 1;
              *(uint *)(puVar25 + (ulonglong)((uVar11 & 0x7ff) * 4 + (int)uVar9) * 4 + 0x1a0) =
                   local_150[uVar9 + 2];
              uVar9 = (ulonglong)uVar16;
            } while (uVar16 < 4);
          }
LAB_1800c3d02:
          local_150 = local_150 + 6;
        }
        else {
          if (uVar26 == 0x51) {
            uVar11 = local_150[1];
            uVar16 = uVar11 & 0x7ff;
            if (uVar15 == 0 && uVar22 == 0) {
              bVar20 = bVar27;
            }
            if ((((local_8c != 0) || (-1 < (int)uVar11)) ||
                (((byte)(uVar11 >> 0x1c) & 7 | (byte)(uVar11 >> 8) & 0x18) != 2)) ||
               (((uVar11 & 0xfff0000) != 0xf0000 ||
                (bVar19 = 1, (byte)(&DAT_1800fe0cc)[local_178 != '\0'] <= uVar16)))) {
              bVar19 = 0;
            }
            bVar20 = (bool)(bVar19 & bVar20);
            if (bVar20 != false) {
              puVar25[(ulonglong)uVar16 + 0x331] = 1;
              do {
                uVar11 = (int)uVar9 + 1;
                *(uint *)(puVar25 + (ulonglong)((int)uVar9 + uVar16 * 4) * 4 + 0x414) =
                     local_150[uVar9 + 2];
                uVar9 = (ulonglong)uVar11;
              } while (uVar11 < 4);
            }
            goto LAB_1800c3d02;
          }
          if (uVar26 == 0xfffe) {
            if (uVar22 == 0) {
              bVar20 = bVar27;
            }
            local_150 = local_150 + ((uVar11 >> 0x10) + 1);
          }
          else if (uVar26 == 0xffff) {
            uVar13 = uVar9;
            if (local_148._4_4_ == 0) {
              uVar13 = (ulonglong)(uVar22 == 0 && local_8c == 0);
            }
            do {
              if (*(int *)(puVar25 + uVar9 * 4 + 0x2f0) != 0) {
                bVar20 = local_b0._4_4_ == 0x1c;
                goto LAB_1800c3c3e;
              }
              uVar11 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar11;
            } while (uVar11 < 0x10);
            bVar20 = (bool)(bVar27 & (byte)uVar13);
LAB_1800c3c3e:
            local_150 = local_150 + 1;
            local_res10 = '\x01';
          }
          else {
            if (uVar26 < 0x61) {
              uVar9 = (ulonglong)bVar27;
            }
            uVar15 = uVar11 & 0xff0000;
            if (((uVar15 == 0) ||
                (((uVar26 - 0x29 < 0x36 &&
                  ((0x20000000000011U >> ((ulonglong)(uVar26 - 0x29) & 0x3f) & 1) != 0)) &&
                 (uVar15 < 0x60001)))) ||
               ((bVar27 = bVar20, uVar26 == 0x42 && ((uVar15 - 0x10000 & 0xfffeffff) == 0)))) {
              bVar27 = (bool)((uVar11 & 0xe0000000) == 0 & (byte)uVar9);
            }
            cVar1 = (&DAT_1800fe390)[uVar13];
            if (cVar1 != -1) {
              lVar12 = (longlong)cVar1 * 0xe;
              if (((((&DAT_1800fe0f0)[lVar12] & 8) == 0) || (local_178 != '\0')) &&
                 ((uVar22 == 0 ||
                  ((((&DAT_1800fe0f0)[lVar12] & 4) == 0 &&
                   ((*(short *)(&DAT_1800fe0f6 + lVar12) != 0 ||
                    (*(short *)(&DAT_1800fe0f4 + lVar12) != 0)))))))) {
                bVar20 = true;
              }
            }
            local_188 = (longlong)cVar1 * 0xe;
            puVar18 = local_150 + 1;
            uVar15 = *puVar18;
            bVar19 = 0;
            if ((*(short *)(&DAT_1800fe0f4 + local_188) == 0) || (bVar24 = bVar19, (int)uVar15 < 0))
            {
              bVar24 = bVar20 & bVar27;
            }
            if ((uVar22 == 0) || (local_178 != '\0')) {
              bVar19 = 1;
            }
            bVar19 = bVar19 & bVar24;
            if (bVar19 == 0) goto LAB_1800c3fbb;
            bVar24 = (&DAT_1800fe0f0)[local_188];
            if ((uint)local_168 == 0) {
              puStack_a8 = local_150;
            }
            if ((bVar24 & 1) == 0) {
              if ((bVar24 & 2) != 0) {
                *(int *)(puVar25 + 0x1218) = *(int *)(puVar25 + 0x1218) + 1;
                bVar24 = (&DAT_1800fe0f0)[local_188];
                bVar19 = -((uint)local_160 < local_94) & bVar19;
              }
            }
            else {
              bVar19 = -(local_168._4_4_ < local_98) & bVar19;
            }
            bVar20 = (bool)(-((uint)local_168 < local_90) & bVar19);
            if ((bVar24 & 1) == 0) {
              if ((bVar24 & 2) != 0) {
                local_160 = CONCAT44(local_160._4_4_,
                                     (uint)local_160 + (byte)(&DAT_1800fe0f1)[local_188]);
              }
            }
            else {
              local_168 = (ulonglong)(local_168._4_4_ + (byte)(&DAT_1800fe0f1)[local_188]) << 0x20;
            }
            local_168 = CONCAT44(local_168._4_4_,uVar16 + (byte)(&DAT_1800fe0f1)[local_188]);
            local_1b0 = 0;
            if (*(ushort *)(&DAT_1800fe0f4 + local_188) == 0) {
              local_80 = puVar18;
              local_1b8 = 0;
              local_1b4 = 0;
              local_1ac = 0;
            }
            else {
              local_80 = local_150 + 2;
              local_1ac = uVar15 & 0x7ff;
              uVar16 = (uVar15 >> 0x14 & 0x700 | uVar15 & 0x1800) >> 8;
              if ((local_1ac < (byte)(&DAT_1800fe0c8)[(uint)(local_178 != '\0') + uVar16 * 2]) &&
                 ((uVar15 & 0xf000000) == 0)) {
                bVar19 = (uVar15 & 0xf00000) < 0x700001 & bVar20;
                if (bVar19 == 0) {
                  bVar20 = false;
                }
                else {
                  local_1b0 = (uint)*(ushort *)(&DAT_1800fe3f8 + (ulonglong)uVar16 * 2);
                  bVar20 = (bool)(-((*(ushort *)(&DAT_1800fe0f4 + local_188) &
                                    *(ushort *)(&DAT_1800fe3f8 + (ulonglong)uVar16 * 2)) != 0) &
                                 bVar19);
                }
              }
              else {
                bVar20 = false;
              }
              uVar13 = (ulonglong)local_c0._4_4_;
              local_1b8 = 0xf0000;
              if ((uVar15 & 0xf0000) != 0) {
                local_1b8 = uVar15 & 0xf0000;
              }
              if (local_c0._4_4_ == 0x41) {
                local_1b4 = 7;
              }
              else {
                local_1b4 = (byte)(local_1b8 >> 0x10);
              }
            }
            uVar9 = 0;
            uVar15 = (uint)uVar13;
            bVar19 = 0;
            if (uVar22 != 0) {
              uVar16 = *local_80 & 0xff0000;
              if (((-1 < (int)*local_80) ||
                  (((byte)(*local_80 >> 0x1c) & 7 | (byte)(*local_80 >> 8) & 0x18) != 0x13)) ||
                 (bVar24 = 1, (*local_80 & 0x7ff) != 0)) {
                bVar24 = bVar19;
              }
              if (((*local_80 & 0xf000000) == 0) || ((*local_80 & 0xf000000) == 0xd000000)) {
                bVar19 = bVar24 & bVar20;
              }
              if (((uVar16 == 0xe40000) || (uVar16 == 0)) ||
                 ((uVar16 == 0x550000 || ((uVar16 == 0xaa0000 || (bVar24 = 0, uVar16 == 0xff0000))))
                 )) {
                bVar24 = 1;
              }
              bVar20 = (bool)(bVar24 & bVar19);
              if (bVar20 != false) {
                local_150 = puVar18;
                local_80 = local_80 + 1;
              }
            }
            puVar18 = local_150;
            local_1a8 = 1;
            if (uVar15 == 0x14) {
LAB_1800c3390:
              local_1a8 = 4;
            }
            else if (uVar15 == 0x15) {
LAB_1800c3389:
              local_1a8 = 3;
            }
            else {
              if (uVar15 == 0x16) goto LAB_1800c3390;
              if (uVar15 == 0x17) goto LAB_1800c3389;
              if (uVar15 == 0x18) {
                local_1a8 = 2;
              }
            }
            uStack_b8 = CONCAT44(local_1a8,uVar11) & 0xffffffffe0ff0000;
            local_190 = 0;
            local_18c[0] = 0;
            local_68 = 0;
            uStack_60 = 0;
            local_1a0 = 0;
            uStack_198 = 0;
            local_78 = 0;
            uStack_70 = 0;
            local_58 = 0;
            uStack_50 = 0;
            uVar7 = local_68;
            uVar5 = local_1a0;
            uVar6 = local_148;
            while (local_1a0 = uVar5, local_68 = uVar7, bVar20 != false) {
              uVar11 = (uint)uVar9;
              uVar15 = (uint)uVar13;
              if (3 < uVar11) break;
              uVar2 = *(ushort *)(&DAT_1800fe0f6 + uVar9 * 2 + local_188);
              if (uVar2 == 0) {
                local_c0._4_4_ = (uint)(local_c0 >> 0x20);
                uVar15 = local_c0._4_4_;
                break;
              }
              uVar15 = local_80[uVar9];
              local_88 = uVar15;
              uVar26 = uVar15 >> 0x14 & 0x700 | uVar15 & 0x1800;
              local_148 = uVar6;
              *(uint *)((longlong)&local_1a0 + uVar9 * 4) = uVar15 & 0x7ff;
              uVar23 = uVar15 & 0xf000000;
              uVar16 = uVar15 & 0xff0000;
              *(uint *)((longlong)&local_78 + uVar9 * 4) = uVar23;
              *(uint *)((longlong)&local_58 + uVar9 * 4) = uVar16;
              uVar22 = uVar26 >> 8;
              bVar19 = 0;
              if (uVar23 == 0) {
LAB_1800c34a7:
                bVar24 = -((uVar15 & 0x7ff) <
                          (uint)(byte)(&DAT_1800fe0c8)[(uint)(local_178 != '\0') + uVar22 * 2]) &
                         (byte)(uVar15 >> 0x1f) & bVar20;
                if (bVar24 == 0) {
                  bVar24 = 0;
                }
                else {
                  uVar3 = *(ushort *)(&DAT_1800fe3f8 + (ulonglong)uVar22 * 2);
                  *(uint *)((longlong)&local_68 + uVar9 * 4) = (uint)uVar3;
                  bVar24 = -((uVar2 & uVar3) != 0) & bVar24;
                  if (((uVar2 >> 0xd & 1) != 0) && (uVar23 != 0)) {
                    bVar24 = 0;
                  }
                  if (((uVar2 >> 0xc & 1) == 0) || (bVar8 = bVar19, uVar16 == 0xe40000)) {
                    bVar8 = 1;
                  }
                  if ((((uVar16 == 0) || (uVar16 == 0x550000)) || (uVar16 == 0xaa0000)) ||
                     (bVar14 = bVar19, uVar16 == 0xff0000)) {
                    bVar14 = 1;
                  }
                  local_18c[uVar9] = bVar14;
                  if (((uVar16 == 0xe40000) || (uVar16 == 0xc90000)) ||
                     ((uVar16 == 0xd20000 || (bVar10 = bVar19, uVar16 == 0x1b0000)))) {
                    bVar10 = 1;
                  }
                  bVar24 = -(local_178 != '\0' || (bVar10 != 0 || bVar14 != 0)) & bVar8 & bVar24;
                  if (((uVar2 >> 0xb & 1) != 0) && (bVar14 == 0)) goto LAB_1800c3503;
                }
              }
              else {
                if (uVar23 == 0x1000000) {
                  if ((uVar26 < 0x100) || (uVar22 - 1 < 3)) goto LAB_1800c34a7;
                }
                else if ((uVar23 == 0xd000000) && ((uVar22 == 0x13 || (uVar22 == 0xe))))
                goto LAB_1800c34a7;
LAB_1800c3503:
                bVar24 = bVar19;
              }
              lVar12 = local_188;
              iVar4 = local_c0._4_4_;
              bVar19 = (&DAT_1800fe0f3)[local_188];
              if ((local_c0._4_4_ == 0x5a) && (bVar19 = 3, 1 < uVar11)) {
                bVar19 = (&DAT_1800fe0f3)[local_188];
              }
              if (((local_c0._4_4_ == 0x42) && (uVar11 == 0)) ||
                 ((local_c0._4_4_ == 0x5d && (uVar11 != 1)))) {
                bVar19 = 3;
                if ((uint)(byte)puVar25[(ulonglong)(puVar18[3] & 0x7ff) + 0x14f] << 0x1b !=
                    0x10000000) {
                  bVar19 = 7;
                }
                if (local_8c != 0) {
                  bVar19 = 0xb;
                  if ((uint)(byte)puVar25[(ulonglong)(puVar18[3] & 0x7ff) + 0x14f] << 0x1b !=
                      0x10000000) {
                    bVar19 = 0xf;
                  }
                }
              }
              bVar8 = bVar19 & local_1b4;
              if ((&DAT_1800fe0f2)[local_188] == '\0') {
                bVar8 = bVar19;
              }
              bVar8 = FUN_1800c5538(*(uint *)((longlong)&local_58 + uVar9 * 4),bVar8);
              uVar15 = 0;
              bVar19 = 0;
              if (iVar4 != 0x1e) {
                if ((uVar11 == 2) ||
                   (uVar16 = 1,
                   *(short *)(&DAT_1800fe0f6 + (ulonglong)(uVar11 + 1) * 2 + lVar12) == 0)) {
                  uVar16 = local_1a8;
                }
                do {
                  iVar4 = *(int *)((longlong)&local_68 + uVar9 * 4);
                  if (iVar4 == 1) {
                    uVar13 = (ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15);
                    bVar19 = *(byte *)((longlong)&local_160 + uVar13 + 4);
                    puVar25[uVar13] = puVar25[uVar13] | bVar8;
                  }
                  else if (iVar4 == 2) {
                    bVar19 = 0xf;
                    puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x38]
                         = puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15)
                                   + 0x38] | bVar8;
                  }
                  else if (iVar4 == 4) {
                    uVar13 = (ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15);
                    bVar19 = puVar25[uVar13 + 10];
                    puVar25[uVar13 + 10] = bVar19 | bVar8;
                  }
                  else if (iVar4 == 8) {
                    bVar19 = 0xf;
                    puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x15f
                           ] = puVar25[(ulonglong)
                                       (*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x15f
                                      ] | bVar8;
                  }
                  else if (iVar4 == 0x10) {
                    bVar19 = 0xf;
                    puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x16f
                           ] = 1;
                  }
                  else if (iVar4 == 0x20) {
                    bVar19 = 0xf;
                    puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x17f
                           ] = puVar25[(ulonglong)
                                       (*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x17f
                                      ] | bVar8;
                  }
                  else if (iVar4 == 0x40) {
                    bVar19 = -(puVar25[(ulonglong)
                                       (*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x14f
                                      ] != '\0') & 0xf;
                  }
                  else if (iVar4 == 0x80) {
                    uVar13 = (ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15);
                    bVar19 = *(byte *)((longlong)&local_160 + uVar13 + 6);
                    puVar25[uVar13 + 0x2a] = puVar25[uVar13 + 0x2a] | bVar8;
                  }
                  else if (iVar4 == 0x400) {
                    bVar19 = 0xf;
                    puVar25[(ulonglong)(*(int *)((longlong)&local_1a0 + uVar9 * 4) + uVar15) + 0x180
                           ] = 1;
                  }
                  uVar15 = uVar15 + 1;
                  uVar11 = local_190;
                } while (uVar15 < uVar16);
              }
              uVar13 = (ulonglong)local_c0._4_4_;
              bVar27 = (bool)(~(byte)(local_88 >> 0xd) & bVar24);
              if (((local_c0._4_4_ != 0x58) || (bVar20 = bVar27, uVar11 == 0)) &&
                 (bVar20 = false, (bVar19 & bVar8) == bVar8)) {
                bVar20 = bVar27;
              }
              uVar9 = (ulonglong)(uVar11 + 1);
              local_190 = uVar11 + 1;
              uVar15 = local_c0._4_4_;
              uVar7 = local_68;
              uVar5 = local_1a0;
              uVar6 = local_148;
            }
            uVar9 = 0;
            bVar19 = 0;
            if (local_1b0 == 4) {
              puVar25[(ulonglong)local_1ac + 10] = puVar25[(ulonglong)local_1ac + 10] | local_1b4;
              goto LAB_1800c38ab;
            }
            if (local_1b0 == 0x20) {
LAB_1800c385c:
              puVar25[(ulonglong)local_1ac + 0x17f] =
                   puVar25[(ulonglong)local_1ac + 0x17f] | local_1b4;
            }
            else if (local_1b0 == 0x80) {
              puVar25[(ulonglong)local_1ac + 0x2a] =
                   puVar25[(ulonglong)local_1ac + 0x2a] | local_1b4;
            }
            else if (local_1b0 == 0x100) {
              puVar25[(ulonglong)local_1ac + 0x14b] =
                   puVar25[(ulonglong)local_1ac + 0x14b] | local_1b4;
            }
            else if (local_1b0 == 0x200) {
              if ((local_1b8 == 0xf0000) && (local_18c[0] != 0)) {
                bVar24 = 1;
                if ((int)local_78 != 0) goto LAB_1800c383e;
              }
              else {
LAB_1800c383e:
                bVar24 = bVar19;
              }
              bVar8 = bVar19;
              if (puVar25[0x330] == '\0') {
                bVar8 = bVar24;
              }
              puVar25[0x330] = 1;
              bVar20 = (bool)(bVar20 & bVar8);
              goto LAB_1800c385c;
            }
LAB_1800c38ab:
            local_68._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
            local_1a0._4_4_ = (uint)(uVar5 >> 0x20);
            local_148._4_4_ = (uint)((ulonglong)uVar6 >> 0x20);
            if (uVar15 < 0x25) {
              local_68._0_4_ = (uint)uVar7;
              local_1a0._0_4_ = (uint)uVar5;
              if (uVar15 == 0x24) {
                if ((local_1b0 != (uint)local_68) || (bVar27 = false, local_1ac != (uint)local_1a0))
                {
LAB_1800c39f0:
                  bVar27 = true;
                }
                goto LAB_1800c39f2;
              }
              if (uVar15 < 0x18) {
                if (uVar15 == 0x17) {
LAB_1800c390a:
                  bVar27 = local_1b8 == 0x70000;
                }
                else {
                  if ((((uVar15 == 6) || (uVar15 == 7)) || (uVar15 == 0xe)) || (uVar15 == 0xf)) {
                    bVar20 = (bool)(bVar20 & local_18c[0]);
                    goto LAB_1800c39f5;
                  }
                  if (uVar15 != 0x14) {
                    if (uVar15 == 0x15) goto LAB_1800c390a;
                    if (uVar15 != 0x16) goto LAB_1800c39f5;
                  }
                  bVar27 = local_1b8 == 0xf0000;
                }
LAB_1800c38f4:
                if (bVar27) {
                  bVar27 = true;
                  local_78._4_4_ = (int)((ulonglong)local_78 >> 0x20);
                  if (local_78._4_4_ == 0) goto LAB_1800c39f2;
                }
                bVar27 = false;
                goto LAB_1800c39f2;
              }
              if (uVar15 == 0x18) {
                bVar27 = local_1b8 == 0x30000;
                goto LAB_1800c38f4;
              }
              if ((uVar15 != 0x19) && (uVar15 != 0x1a)) {
                if (uVar15 == 0x1c) {
                  bVar27 = local_140[local_148._4_4_] == 0;
                  goto LAB_1800c39f2;
                }
                if (uVar15 != 0x1e) {
                  if (uVar15 == 0x21) {
                    if (((local_1b8 - 0x10000 & 0xfff8ffff) != 0) ||
                       (bVar24 = 1, local_1b8 == 0x80000)) {
                      bVar24 = bVar19;
                    }
                    if (((local_1b0 == (uint)local_68) && (local_1ac == (uint)local_1a0)) ||
                       ((local_1b0 == local_68._4_4_ && (local_1ac == local_1a0._4_4_)))) {
                      bVar20 = false;
                    }
                    else {
                      bVar20 = (bool)(bVar24 & bVar20);
                    }
                  }
                  goto LAB_1800c39f5;
                }
                local_b0._4_4_ = (int)((ulonglong)local_b0 >> 0x20);
                bVar20 = (bool)(bVar20 & local_b0._4_4_ == 0x1c);
                *(int *)(puVar25 + (uVar5 & 0xffffffff) * 4 + 0x2f0) =
                     (int)((longlong)puVar18 - (longlong)local_res8 >> 2);
              }
              puVar25[0x14a] = 0;
            }
            else {
              if (uVar15 < 0x2c) {
                local_148._0_4_ = (int)uVar6;
                if (uVar15 == 0x2b) {
                  bVar27 = local_140[local_148._4_4_] == 3;
LAB_1800c3ab0:
                  bVar20 = (bool)(bVar20 & bVar27);
                  local_148 = CONCAT44(local_148._4_4_ - 1,(int)local_148 + -1);
                  uVar6 = local_148;
                }
                else {
                  if (uVar15 == 0x25) {
                    if (((local_1b8 - 0x10000 & 0xfffcffff) != 0) ||
                       (bVar19 = 1, local_1b8 == 0x40000)) {
                      bVar19 = 0;
                    }
                    if ((local_68._4_4_ == (uint)uStack_60) && (local_1a0._4_4_ == (uint)uStack_198)
                       ) {
                      bVar20 = false;
                    }
                    else {
                      bVar20 = (bool)(bVar19 & bVar20);
                    }
                    goto LAB_1800c39f5;
                  }
                  if (uVar15 == 0x26) {
                    local_140[local_148._4_4_ + 1] = 2;
                  }
                  else {
                    if (uVar15 == 0x27) {
                      bVar27 = local_140[local_148._4_4_] == 2;
                      goto LAB_1800c3ab0;
                    }
                    if ((uVar15 != 0x28) && (uVar15 != 0x29)) {
                      if (uVar15 == 0x2a) {
                        bVar27 = local_140[local_148._4_4_] == 3;
                        goto LAB_1800c39f2;
                      }
                      goto LAB_1800c39f5;
                    }
                    local_140[local_148._4_4_ + 1] = 3;
                  }
                  bVar20 = (bool)(bVar20 & local_148._4_4_ < 0x20);
                  local_148 = CONCAT44(local_148._4_4_ + 1,(int)local_148 + 1);
                  local_170[0x14a] = 0;
                  puVar18 = local_150;
                  puVar25 = local_170;
                  uVar15 = local_c0._4_4_;
                  uVar6 = local_148;
                  uVar7 = local_68;
                }
                goto LAB_1800c39f5;
              }
              if (uVar15 == 0x2c) {
                for (uVar11 = 1; bVar27 = false, uVar11 <= local_148._4_4_; uVar11 = uVar11 + 1) {
                  if (local_140[uVar11] - 1U < 2) goto LAB_1800c39f0;
                }
              }
              else if (uVar15 == 0x2d) {
                for (uVar11 = 1; bVar27 = false, uVar11 <= local_148._4_4_; uVar11 = uVar11 + 1) {
                  if (local_140[uVar11] - 1U < 2) goto LAB_1800c39f0;
                }
              }
              else {
                if (uVar15 != 0x41) {
                  if ((uVar15 != 0x42) && (uVar15 != 0x5d)) {
                    if (uVar15 != 0x60) goto LAB_1800c39f5;
                    uVar11 = 1;
                    while( true ) {
                      bVar27 = false;
                      if (local_148._4_4_ < uVar11) break;
                      if (local_140[uVar11] - 1U < 2) goto LAB_1800c39f0;
                      uVar11 = uVar11 + 1;
                    }
                    goto LAB_1800c39f2;
                  }
                  *(uint *)(puVar25 + 0x1214) =
                       *(uint *)(puVar25 + 0x1214) | 1 << ((byte)(uVar5 >> 0x20) & 0x1f);
                }
                bVar27 = local_1b8 == 0xf0000;
              }
LAB_1800c39f2:
              bVar20 = (bool)(bVar20 & bVar27);
            }
LAB_1800c39f5:
            local_68 = uVar7;
            local_148 = uVar6;
            if (*(short *)(&DAT_1800fe0f4 + local_188) != 0) {
              puVar18 = puVar18 + 1;
            }
            if (bVar20 != false) {
              do {
                if (*(short *)(&DAT_1800fe0f6 + uVar9 * 2 + local_188) == 0) break;
                puVar18 = puVar18 + 1;
                uVar11 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar11;
              } while (uVar11 < 4);
            }
            local_150 = puVar18 + 1;
            local_b0 = CONCAT44(uVar15,(undefined4)local_b0);
            uVar15 = (uint)local_168;
          }
        }
      }
      param_4 = local_res20;
      param_3 = local_res18;
      param_1 = local_res8;
    } while (bVar20 != false);
  }
  puVar18 = local_150;
  uVar9 = 0;
  do {
    if ((*(int *)(param_3 + 0x2f0 + uVar9 * 4) == 0) || (bVar19 = 0, param_3[uVar9 + 0x180] != '\0')
       ) {
      bVar19 = 1;
    }
    bVar20 = (bool)(bVar20 & bVar19);
    uVar9 = uVar9 + 1;
    uVar13 = 0;
  } while (uVar9 != 0x10);
  do {
    uVar9 = uVar13;
    uVar15 = (uint)uVar9;
    if (param_3[uVar9 + 0x2a] != '\0') {
      uVar11 = (uint)(byte)param_3[0x126c] | 1 << (uVar15 & 0x1f);
      uVar9 = (ulonglong)uVar11;
      param_3[0x126c] = (char)uVar11;
    }
    uVar15 = uVar15 + 1;
    uVar13 = (ulonglong)uVar15;
  } while (uVar15 < 8);
  bVar27 = false;
  if (bVar20 != false) {
    puVar21 = (uint *)&DAT_1801032c0;
    if (local_178 != '\0') {
      puVar21 = (uint *)&DAT_1801032d8;
    }
    local_res8 = (uint *)((ulonglong)local_res8 & 0xffffffff00000000);
    bVar27 = FUN_1800c55bc((longlong)param_1,puStack_a8,(longlong)(param_3 + 0x2f0),puVar21,
                           (uint *)&local_res8);
    uVar9 = CONCAT71(extraout_var,bVar27);
    *param_4 = (int)((longlong)puVar18 - (longlong)param_1 >> 2);
    param_3[0x149] = local_res8._0_1_;
  }
  return CONCAT71((int7)(uVar9 >> 8),bVar27);
}

