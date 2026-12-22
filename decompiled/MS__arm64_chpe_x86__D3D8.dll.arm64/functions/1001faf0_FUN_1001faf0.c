/*
 * FUN_1001faf0 at 1001faf0
 * undefined FUN_1001faf0(void)
 * Address ranges: 1001faf0-100205cf;100209b4-10020a33;10020bbc-10020f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Exceeded maximum restarts with more pending */

uint FUN_1001faf0(uint *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  char cVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  byte bVar29;
  char *pcVar30;
  int iVar31;
  int iVar32;
  byte local_28c [4];
  uint local_288;
  uint local_284;
  int local_280;
  uint local_27c;
  undefined8 local_278;
  undefined4 local_270;
  uint *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  uint auStack_210 [49];
  byte abStack_14c [12];
  undefined8 local_140;
  char acStack_138 [128];
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  uint local_80;
  uint local_7c;
  int local_78;
  uint *local_74;
  byte local_70 [8];
  uint local_68;
  uint *local_64;
  undefined4 uStack_60;
  int *piStack_5c;
  byte local_58 [24];
  
  uVar19 = *param_1;
  acStack_138[0] = '\0';
  acStack_138[1] = '\0';
  acStack_138[2] = '\0';
  acStack_138[3] = '\0';
  acStack_138[4] = '\0';
  acStack_138[5] = '\0';
  acStack_138[6] = '\0';
  acStack_138[7] = '\0';
  acStack_138[0x10] = '\0';
  acStack_138[0x11] = '\0';
  acStack_138[0x12] = '\0';
  acStack_138[0x13] = '\0';
  acStack_138[0x14] = '\0';
  acStack_138[0x15] = '\0';
  acStack_138[0x16] = '\0';
  acStack_138[0x17] = '\0';
  acStack_138[8] = '\0';
  acStack_138[9] = '\0';
  acStack_138[10] = '\0';
  acStack_138[0xb] = '\0';
  acStack_138[0xc] = '\0';
  acStack_138[0xd] = '\0';
  acStack_138[0xe] = '\0';
  acStack_138[0xf] = '\0';
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  puVar27 = param_1 + 1;
  auStack_238 = (undefined1  [8])0x0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  bVar11 = uVar19 + 0xff00 < 5;
  uVar13 = (uint)bVar11;
  uStack_218 = 0;
  local_220 = 0;
  auStack_210[2] = 0;
  auStack_210[3] = 0;
  auStack_210[0] = 0;
  auStack_210[1] = 0;
  auStack_210[6] = 0;
  auStack_210[7] = 0;
  auStack_210[4] = 0;
  auStack_210[5] = 0;
  auStack_210[10] = 0;
  auStack_210[0xb] = 0;
  auStack_210[8] = 0;
  auStack_210[9] = 0;
  auStack_210[0xe] = 0;
  auStack_210[0xf] = 0;
  auStack_210[0xc] = 0;
  auStack_210[0xd] = 0;
  auStack_210[0x12] = 0;
  auStack_210[0x13] = 0;
  auStack_210[0x10] = 0;
  auStack_210[0x11] = 0;
  auStack_210[0x16] = 0;
  auStack_210[0x17] = 0;
  auStack_210[0x14] = 0;
  auStack_210[0x15] = 0;
  auStack_210[0x1a] = 0;
  auStack_210[0x1b] = 0;
  auStack_210[0x18] = 0;
  auStack_210[0x19] = 0;
  auStack_210[0x1e] = 0;
  auStack_210[0x1f] = 0;
  auStack_210[0x1c] = 0;
  auStack_210[0x1d] = 0;
  auStack_210[0x20] = 0;
  abStack_14c[4] = 0;
  abStack_14c[5] = 0;
  abStack_14c[6] = 0;
  abStack_14c[7] = 0;
  abStack_14c[8] = 0;
  abStack_14c[9] = 0;
  abStack_14c[10] = 0;
  abStack_14c[0xb] = 0;
  abStack_14c[0] = 0;
  abStack_14c[1] = 0;
  abStack_14c[2] = 0;
  abStack_14c[3] = 0;
  acStack_138[0x20] = '\0';
  acStack_138[0x21] = '\0';
  acStack_138[0x22] = '\0';
  acStack_138[0x23] = '\0';
  acStack_138[0x24] = '\0';
  acStack_138[0x25] = '\0';
  acStack_138[0x26] = '\0';
  acStack_138[0x27] = '\0';
  acStack_138[0x18] = '\0';
  acStack_138[0x19] = '\0';
  acStack_138[0x1a] = '\0';
  acStack_138[0x1b] = '\0';
  acStack_138[0x1c] = '\0';
  acStack_138[0x1d] = '\0';
  acStack_138[0x1e] = '\0';
  acStack_138[0x1f] = '\0';
  acStack_138[0x30] = '\0';
  acStack_138[0x31] = '\0';
  acStack_138[0x32] = '\0';
  acStack_138[0x33] = '\0';
  acStack_138[0x34] = '\0';
  acStack_138[0x35] = '\0';
  acStack_138[0x36] = '\0';
  acStack_138[0x37] = '\0';
  acStack_138[0x28] = '\0';
  acStack_138[0x29] = '\0';
  acStack_138[0x2a] = '\0';
  acStack_138[0x2b] = '\0';
  acStack_138[0x2c] = '\0';
  acStack_138[0x2d] = '\0';
  acStack_138[0x2e] = '\0';
  acStack_138[0x2f] = '\0';
  acStack_138[0x40] = '\0';
  acStack_138[0x41] = '\0';
  acStack_138[0x42] = '\0';
  acStack_138[0x43] = '\0';
  acStack_138[0x44] = '\0';
  acStack_138[0x45] = '\0';
  acStack_138[0x46] = '\0';
  acStack_138[0x47] = '\0';
  acStack_138[0x38] = '\0';
  acStack_138[0x39] = '\0';
  acStack_138[0x3a] = '\0';
  acStack_138[0x3b] = '\0';
  acStack_138[0x3c] = '\0';
  acStack_138[0x3d] = '\0';
  acStack_138[0x3e] = '\0';
  acStack_138[0x3f] = '\0';
  acStack_138[0x50] = '\0';
  acStack_138[0x51] = '\0';
  acStack_138[0x52] = '\0';
  acStack_138[0x53] = '\0';
  acStack_138[0x54] = '\0';
  acStack_138[0x55] = '\0';
  acStack_138[0x56] = '\0';
  acStack_138[0x57] = '\0';
  acStack_138[0x48] = '\0';
  acStack_138[0x49] = '\0';
  acStack_138[0x4a] = '\0';
  acStack_138[0x4b] = '\0';
  acStack_138[0x4c] = '\0';
  acStack_138[0x4d] = '\0';
  acStack_138[0x4e] = '\0';
  acStack_138[0x4f] = '\0';
  acStack_138[0x60] = '\0';
  acStack_138[0x61] = '\0';
  acStack_138[0x62] = '\0';
  acStack_138[99] = '\0';
  acStack_138[100] = '\0';
  acStack_138[0x65] = '\0';
  acStack_138[0x66] = '\0';
  acStack_138[0x67] = '\0';
  acStack_138[0x58] = '\0';
  acStack_138[0x59] = '\0';
  acStack_138[0x5a] = '\0';
  acStack_138[0x5b] = '\0';
  acStack_138[0x5c] = '\0';
  acStack_138[0x5d] = '\0';
  acStack_138[0x5e] = '\0';
  acStack_138[0x5f] = '\0';
  acStack_138[0x70] = '\0';
  acStack_138[0x71] = '\0';
  acStack_138[0x72] = '\0';
  acStack_138[0x73] = '\0';
  acStack_138[0x74] = '\0';
  acStack_138[0x75] = '\0';
  acStack_138[0x76] = '\0';
  acStack_138[0x77] = '\0';
  acStack_138[0x68] = '\0';
  acStack_138[0x69] = '\0';
  acStack_138[0x6a] = '\0';
  acStack_138[0x6b] = '\0';
  acStack_138[0x6c] = '\0';
  acStack_138[0x6d] = '\0';
  acStack_138[0x6e] = '\0';
  acStack_138[0x6f] = '\0';
  uStack_b8 = 0;
  acStack_138[0x78] = '\0';
  acStack_138[0x79] = '\0';
  acStack_138[0x7a] = '\0';
  acStack_138[0x7b] = '\0';
  acStack_138[0x7c] = '\0';
  acStack_138[0x7d] = '\0';
  acStack_138[0x7e] = '\0';
  acStack_138[0x7f] = '\0';
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_a0 = 0;
  local_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_140 = (ulonglong)CONCAT11((char)uVar19,(char)(uVar19 >> 8)) << 0x28;
  auStack_210[0x23] = 0xffffffff;
  auStack_210[0x24] = 0xffffffff;
  auStack_210[0x21] = 0xffffffff;
  auStack_210[0x22] = 0xffffffff;
  auStack_210[0x27] = 0xffffffff;
  auStack_210[0x28] = 0xffffffff;
  auStack_210[0x25] = 0xffffffff;
  auStack_210[0x26] = 0xffffffff;
  auStack_210[0x2b] = 0xffffffff;
  auStack_210[0x2c] = 0xffffffff;
  auStack_210[0x29] = 0xffffffff;
  auStack_210[0x2a] = 0xffffffff;
  auStack_210[0x2f] = 0xffffffff;
  auStack_210[0x30] = 0xffffffff;
  auStack_210[0x2d] = 0xffffffff;
  auStack_210[0x2e] = 0xffffffff;
  if (uVar19 == 0xffff0104) {
    iVar31 = 1;
    puVar28 = puVar27;
LAB_1001fbc0:
    do {
      while( true ) {
        uVar26 = *puVar28;
        uVar21 = uVar26 & 0xffff;
        if ((9 < uVar21) || ((0x32cU >> (ulonglong)(uVar26 & 0x1f) & 1) == 0)) break;
LAB_1001fc70:
        puVar28 = puVar28 + 4;
      }
      if ((uVar21 - 1 < 0x40) &&
         ((0x8000000000000001U >> ((ulonglong)(uVar21 - 1) & 0x3f) & 1) != 0)) {
LAB_1001fc58:
        puVar28 = puVar28 + 3;
        goto LAB_1001fbc0;
      }
      if ((uVar21 < 0x13) && ((0x40010U >> (ulonglong)(uVar26 & 0x1f) & 1) != 0)) {
LAB_1001fc80:
        puVar28 = puVar28 + 5;
        goto LAB_1001fbc0;
      }
      if ((0x16 < uVar21 - 0x41) || ((0x400001U >> (ulonglong)(uVar21 - 0x41 & 0x1f) & 1) == 0)) {
        if ((uVar21 - 0x50 & 0xfffffff7) == 0) goto LAB_1001fc80;
        if (uVar21 == 0x51) {
          puVar28 = puVar28 + 6;
          goto LAB_1001fbc0;
        }
        if (uVar21 == 0x59) goto LAB_1001fc70;
        if (uVar21 != 0xfffd) {
          if (uVar21 == 0xfffe) {
            puVar28 = puVar28 + (uVar26 >> 0x10);
          }
          else {
            if (uVar21 == 0xffff) goto LAB_1001fc98;
            if (uVar21 != 0) {
              if (uVar21 == 0x42) goto LAB_1001fc58;
              goto LAB_1001fc98;
            }
          }
          puVar28 = puVar28 + 1;
          goto LAB_1001fbc0;
        }
        iVar31 = 0;
        goto LAB_1001fc98;
      }
      puVar28 = puVar28 + 2;
    } while( true );
  }
  iVar31 = 0;
LAB_1001fc98:
  if (bVar11) {
    local_88._4_1_ = '\0';
    local_a0._4_4_ = 0;
    uStack_a8._4_4_ = 0;
    local_268 = (uint *)0x0;
    local_b0._4_4_ = 0;
    uStack_60 = param_2;
    piStack_5c = param_3;
    local_b0._1_1_ = 0;
    local_78 = 0;
    local_74 = param_1;
    bVar18 = 0;
    uStack_b8._7_1_ = 0;
    uStack_b8._6_1_ = 0;
    uVar19 = uVar19 & 0xff;
    uVar16 = 1;
    cVar12 = local_88._4_1_;
    uVar26 = local_a0._4_4_;
    uVar25 = uStack_a8._4_4_;
    uVar22 = local_b0._4_4_;
    bVar14 = local_b0._1_1_;
    bVar23 = uStack_b8._7_1_;
    local_280 = iVar31;
    bVar17 = uStack_b8._6_1_;
    uVar21 = auStack_210[0x20];
    do {
      uVar13 = (uint)uVar16;
      param_1 = local_74;
      param_2 = uStack_60;
      param_3 = piStack_5c;
      if (local_78 != 0) break;
      local_278 = 0;
      local_68 = *puVar27;
      local_270 = 0;
      local_7c = local_68 & 0xffff0000;
      local_64 = puVar27;
      local_284 = local_68 & 0xffff;
      if (local_284 == 0) {
        if ((local_7c == 0) && (cVar12 == '\0')) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        puVar28 = puVar27 + 1;
        goto LAB_10020e40;
      }
      uVar13 = uVar13 & 0xff & ~local_68 >> 0x1f;
      uVar16 = (ulonglong)uVar13;
      puVar28 = puVar27;
      if (local_284 == 0x51) {
        uVar3 = puVar27[1];
        if (bVar17 == 0 && local_7c == 0) {
          uVar13 = uVar13 & uVar3 >> 0x1f;
        }
        else {
          uVar13 = 0;
        }
        if (uVar13 == 0) {
          uVar16 = 0;
        }
        else {
          if ((uVar3 & 0x1ff8) != 0) {
            uVar13 = 0;
          }
          uVar15 = (uint)((uVar3 & 0xf0000) == 0xf0000 || (uVar3 & 0xf0000) == 0);
          if ((uVar3 & 0x70000000) != 0x20000000) {
            uVar15 = 0;
          }
          uVar13 = (uVar3 & 0xf00000) == 0 & uVar15 & uVar13;
          uVar16 = (ulonglong)uVar13;
          if (uVar13 != 0) {
            uVar3 = uVar3 & 0x1fff;
            *(undefined1 *)((int)&local_220 + uVar3 + 1) = 1;
            *(uint *)((int)&uStack_218 + uVar3 * 0x10 + 4) = puVar27[2];
            auStack_210[uVar3 * 4] = puVar27[3];
            puVar28 = puVar27 + 6;
            auStack_210[uVar3 * 4 + 1] = puVar27[4];
            auStack_210[uVar3 * 4 + 2] = puVar27[5];
LAB_10020de8:
            bVar23 = uStack_b8._7_1_;
            bVar17 = uStack_b8._6_1_;
            bVar18 = (byte)local_b0;
            goto LAB_10020df4;
          }
        }
LAB_10020e40:
        uStack_98 = uVar26;
        uVar26 = local_64[2];
        local_b0 = CONCAT44(*local_64,(undefined4)local_b0);
        uStack_a8 = CONCAT44(local_64[1],uVar22);
        local_a0 = CONCAT44(uVar26,uVar25);
        uVar25 = local_64[1];
        uVar22 = *local_64;
        puVar27 = puVar28;
      }
      else {
        if (local_284 == 0xfffd) {
          if ((uVar19 != 4) || (local_280 != 0 || local_7c != 0)) {
            uVar16 = 0;
          }
          pbVar2 = (byte *)((int)&uStack_258 + 2);
          iVar31 = 6;
          do {
            iVar31 = iVar31 + -1;
            *pbVar2 = *pbVar2 & 7;
            pbVar2 = pbVar2 + 1;
          } while (iVar31 != 0);
          bVar18 = 0;
          local_b0 = local_b0 & 0xffffffffffffff00;
          puVar28 = puVar27 + 1;
          uStack_b8 = uStack_b8 & 0xffffffffffff;
          bVar23 = 0;
          bVar17 = 0;
          local_280 = local_280 + 1;
LAB_10020df4:
          uVar19 = (uint)local_140._6_1_;
          cVar12 = local_88._4_1_;
          uVar26 = local_a0._4_4_;
          uVar25 = uStack_a8._4_4_;
          uVar22 = local_b0._4_4_;
          bVar14 = local_b0._1_1_;
          uVar21 = auStack_210[0x20];
          goto LAB_10020e40;
        }
        if (local_284 == 0xfffe) {
          puVar27 = puVar27 + (local_68 >> 0x10) + 1;
        }
        else {
          if (local_284 != 0xffff) {
            cVar5 = *(char *)(local_284 + 0x1014a220);
            uVar16 = (ulonglong)(cVar5 != -1);
            if (cVar5 == -1) goto LAB_10020e40;
            local_288 = puVar27[1];
            local_70[0] = 1;
            local_70[1] = 2;
            local_70[2] = 4;
            local_70[3] = 8;
            local_70[4] = 0x10;
            iVar31 = (int)cVar5;
            local_27c = iVar31 * 7;
            uVar13 = (uint)(((&DAT_1014a284)[iVar31 * 0x1c] & local_70[uVar19]) != 0 && cVar5 != -1)
            ;
            if (local_7c == 0) {
              if ((&DAT_1014a280)[iVar31 * 0x1c] == '\0') {
                if (((&DAT_1014a281)[iVar31 * 0x1c] != '\0') &&
                   (*(byte *)(uVar19 * 3 + 0x1014a5e9) <= bVar18)) {
                  uVar13 = 0;
                }
              }
              else if (*(byte *)(uVar19 * 3 + 0x1014a5e8) <= bVar23) {
                uVar13 = 0;
              }
              if (*(byte *)(uVar19 * 3 + 0x1014a5ea) <= bVar17) {
                uVar13 = 0;
              }
              if ((&DAT_1014a280)[iVar31 * 0x1c] == '\0') {
                if ((&DAT_1014a281)[iVar31 * 0x1c] != '\0') {
                  bVar18 = bVar18 + 1;
                  uVar21 = uVar21 + 1;
                  local_b0 = CONCAT71(local_b0._1_7_,bVar18);
                  uVar13 = bVar23 == 0 & uVar13;
                  auStack_210[0x20] = uVar21;
                }
              }
              else {
                bVar23 = bVar23 + 1;
                uStack_b8 = CONCAT17(bVar23,(undefined7)uStack_b8);
              }
              bVar17 = bVar17 + 1;
              uStack_b8._0_7_ = CONCAT16(bVar17,(undefined6)uStack_b8);
            }
            local_58[0] = 4;
            local_58[1] = 1;
            local_58[2] = 2;
            local_58[3] = 0x18;
            local_58[4] = 0;
            local_58[5] = 0;
            local_58[6] = 0;
            local_58[7] = 0;
            bVar29 = 0;
            uVar9 = local_288 >> 0x1c & 7;
            uVar3 = local_288 & 0x1fff;
            uVar15 = (uint)((local_288 & 0xe00000) == 0);
            if (*(byte *)(uVar9 * 5 + uVar19 + 0x1014a600) <= uVar3) {
              uVar15 = 0;
            }
            iVar32 = (int)cVar5;
            if (((((((local_288 & 0xf000000) == 0) || ((local_288 & 0xf000000) == 0x1000000)) ||
                  ((local_288 & 0xf000000) == 0x2000000)) ||
                 (((local_288 & 0xf000000) == 0x3000000 || ((local_288 & 0xf000000) == 0xd000000))))
                || ((local_288 & 0xf000000) == 0xe000000)) || ((local_288 & 0xf000000) == 0xf000000)
               ) {
              uVar15 = uVar15 & uVar13;
              if (uVar15 != 0) {
                bVar29 = local_58[uVar9];
                local_278 = (ulonglong)CONCAT11((char)uVar3,bVar29);
                if (bVar29 == 0x18) {
                  if ((*(char *)((int)&uStack_230 + uVar3 + 2) == '\0') &&
                     ((&DAT_1014a280)[iVar31 * 0x1c] == '\0')) {
                    bVar29 = 0x10;
                  }
                  else {
                    bVar29 = 8;
                  }
                }
                if ((*(byte *)(uVar19 + iVar32 * 0x1c + 0x1014a285) & bVar29) == 0) {
                  uVar15 = 0;
                }
              }
            }
            else {
              uVar15 = 0;
            }
            uVar13 = local_288 & 0xf0000;
            if (uVar19 != 4) {
              uVar15 = (((uVar13 == 0x80000 || uVar13 == 0x70000) || uVar13 == 0xf0000) ||
                       uVar13 == 0) & uVar15;
            }
            if ((&DAT_1014a281)[iVar32 * 0x1c] != '\0') {
              uVar9 = uVar15;
              if (uVar13 != 0xf0000) {
                uVar9 = 0;
              }
              if (bVar29 == 0x10) {
                uVar15 = uVar9;
              }
            }
            uVar9 = uVar13;
            if (uVar13 == 0) {
              uVar9 = 0xf0000;
            }
            iVar1 = uVar19 + iVar32 * 0x1c + local_280;
            bVar8 = (byte)(uVar9 >> 0x10);
            local_278 = (ulonglong)CONCAT12(bVar8,(undefined2)local_278);
            local_28c[0] = *(byte *)(iVar1 + 0x1014a28a);
            local_28c[1] = *(undefined1 *)(iVar1 + 0x1014a290);
            local_28c[2] = *(undefined1 *)(iVar1 + 0x1014a296);
            if (uVar15 == 0) {
              uVar16 = 0;
              pcVar30 = &DAT_1014a280 + iVar31 * 0x1c;
            }
            else {
              local_80 = uVar13;
              pcVar30 = &DAT_1014a280 + iVar32 * 0x1c;
              uVar13 = 0;
              uVar16 = (ulonglong)uVar15;
              do {
                if ((2 < uVar13) || (bVar23 = local_28c[uVar13], bVar23 == 0)) break;
                uVar24 = 0;
                uVar15 = 0;
                uVar22 = puVar27[uVar13 + 2];
                uVar25 = uVar22 >> 0x1c & 7;
                uVar21 = uVar22 & 0x1fff;
                uVar26 = uVar22 >> 0x1f;
                if (*(byte *)(uVar25 * 5 + uVar19 + 0x1014a600) <= uVar21) {
                  uVar26 = 0;
                }
                uVar26 = uVar26 & (uint)uVar16;
                if (uVar26 == 0) {
                  uVar25 = 0;
                }
                else {
                  iVar31 = uVar13 * 3;
                  bVar18 = local_58[uVar25];
                  *(byte *)((int)&local_278 + iVar31 + 3) = bVar18;
                  *(char *)((int)&local_278 + iVar31 + 4) = (char)uVar21;
                  if ((bVar18 == 0x18) &&
                     (bVar18 = 8, *(char *)((int)&uStack_230 + uVar21 + 2) == '\0')) {
                    bVar18 = 0x10;
                  }
                  if ((bVar23 & bVar18) == 0) {
                    uVar26 = 0;
                  }
                  uVar4 = uVar22 & 0xff0000;
                  uVar25 = uVar26;
                  if (local_284 == 0x42) {
                    if (uVar19 == 4) {
                      if ((uVar4 == 0xe40000) || (uVar4 == 0xa40000)) {
                        bVar11 = (uVar22 & 0xf000000) == 0x9000000;
                      }
                      else {
LAB_100201d8:
                        if (uVar4 != 0xf40000) {
                          uVar25 = 0;
                          uVar15 = 0;
                          goto LAB_10020264;
                        }
                        bVar11 = (uVar22 & 0xf000000) == 0xa000000;
                      }
                      uVar25 = 0;
                      uVar15 = 0;
                      if (bVar11 || (uVar22 & 0xf000000) == 0) {
                        uVar25 = uVar26;
                        uVar15 = uVar26;
                      }
                    }
                    else {
LAB_10020210:
                      uVar15 = uVar24;
                      if ((((uVar4 != 0xff0000 && uVar4 != 0xe40000) &&
                           ((uVar4 != 0xaa0000 || (uVar19 == 0)))) &&
                          ((uVar4 != 0x550000 || (uVar19 != 4)))) && ((uVar4 != 0 || (uVar19 != 4)))
                         ) {
                        uVar25 = 0;
                      }
                    }
                  }
                  else {
                    if ((local_284 != 0x40) || (uVar19 != 4)) goto LAB_10020210;
                    if ((uVar4 - 0xa40000 & 0xffbfffff) != 0) goto LAB_100201d8;
                    uVar25 = (uVar22 & 0xf000000) == 0 & uVar26;
                    uVar15 = uVar25;
                  }
LAB_10020264:
                  uVar26 = (uint)(byte)(&DAT_1014a283)[iVar32 * 0x1c];
                  if ((&DAT_1014a282)[iVar32 * 0x1c] != '\0') {
                    uVar26 = (uint)(byte)(&DAT_1014a283)[iVar32 * 0x1c] & uVar9 >> 0x10;
                  }
                  uVar24 = 1 << (ulonglong)(uVar4 >> 0x14 & 3);
                  if ((uVar26 & 4) == 0) {
                    uVar24 = 0;
                  }
                  uVar6 = 1 << (ulonglong)(uVar4 >> 0x12 & 3);
                  if ((uVar26 & 2) == 0) {
                    uVar6 = 0;
                  }
                  uVar7 = 1 << (ulonglong)(uVar4 >> 0x10 & 3);
                  if ((uVar26 & 1) == 0) {
                    uVar7 = 0;
                  }
                  uVar4 = 1 << (ulonglong)(uVar4 >> 0x16);
                  if ((uVar26 & 8) == 0) {
                    uVar4 = 0;
                  }
                  uVar4 = uVar24 | uVar6 | uVar7 | uVar4;
                  uVar26 = uVar4 & 0xff;
                  bVar23 = (byte)uVar4;
                  if (bVar18 == 1) {
                    puVar20 = &local_260;
LAB_10020344:
                    uVar24 = 0xf;
                    *(byte *)(uVar21 + (int)puVar20) = *(byte *)(uVar21 + (int)puVar20) | bVar23;
                    uVar19 = (uint)local_140._6_1_;
                  }
                  else {
                    if (bVar18 == 2) {
                      puVar20 = &uStack_228;
                      goto LAB_10020344;
                    }
                    if (bVar18 == 4) {
                      uVar24 = (uint)*(byte *)((int)&uStack_258 + uVar21 + 2);
                    }
                    else if (bVar18 == 8) {
                      uVar24 = (uint)*(byte *)((int)&uStack_230 + uVar21 + 2);
                      uVar25 = acStack_138[uVar21] == '\0' & uVar25;
                    }
                    else {
                      if (bVar18 == 0x10) {
                        puVar20 = (undefined8 *)(auStack_238 + 2);
                        goto LAB_10020344;
                      }
                      uVar24 = 0;
                    }
                  }
                  uVar25 = uVar26 == (uVar26 & uVar24) & uVar25;
                  *(byte *)((int)&local_278 + iVar31 + 5) = bVar23;
                }
                local_58[8] = 1;
                local_58[9] = 1;
                local_58[10] = 1;
                local_58[0xb] = 1;
                local_58[0xc] = 1;
                local_58[0xd] = 1;
                local_58[0xe] = 1;
                local_58[0xf] = 1;
                local_58[0x10] = 1;
                local_58[0x11] = 1;
                local_58[0x12] = 1;
                local_58[0x13] = 0;
                local_58[0x14] = 0;
                local_58[0x15] = 0;
                local_58[0x16] = 0;
                local_58[0x17] = 0;
                if ((((uVar22 & 0xb000000) == 0) || (uVar15 != 0)) || (*pcVar30 != '\0')) {
                  uVar25 = local_58[((uVar22 & 0xf000000) >> 0x18) + 8] & uVar25;
                }
                else {
                  uVar25 = 0;
                }
                uVar16 = (ulonglong)uVar25;
                uVar13 = uVar13 + 1;
              } while (uVar25 != 0);
              cVar12 = local_88._4_1_;
              uVar26 = local_a0._4_4_;
              uVar25 = uStack_a8._4_4_;
              uVar22 = local_b0._4_4_;
              bVar14 = local_b0._1_1_;
              bVar23 = uStack_b8._7_1_;
              uVar13 = local_80;
              local_27c = uVar9;
              bVar17 = uStack_b8._6_1_;
              uVar21 = auStack_210[0x20];
              bVar18 = (byte)local_b0;
            }
            uVar10 = local_270;
            if (bVar29 == 4) {
              puVar20 = &uStack_258;
LAB_10020468:
              pbVar2 = (byte *)((int)puVar20 + uVar3 + 2);
              *pbVar2 = *pbVar2 | bVar8;
              uVar19 = (uint)local_140._6_1_;
              cVar12 = local_88._4_1_;
              uVar26 = local_a0._4_4_;
              uVar25 = uStack_a8._4_4_;
              uVar22 = local_b0._4_4_;
              bVar14 = local_b0._1_1_;
              bVar23 = uStack_b8._7_1_;
              bVar17 = uStack_b8._6_1_;
              uVar21 = auStack_210[0x20];
              bVar18 = (byte)local_b0;
            }
            else if (bVar29 == 8) {
              if ((*pcVar30 != '\0') && (acStack_138[uVar3] != '\0')) {
                acStack_138[uVar3] = '\0';
                *(undefined1 *)((int)&uStack_230 + uVar3 + 2) = 0;
              }
              puVar20 = &uStack_230;
              goto LAB_10020468;
            }
            if (local_7c == 0x40000000) {
              auStack_210[bVar14 + 0x21] = (int)local_268 - (int)local_74 >> 2;
              uVar19 = uStack_a8._4_4_ & 0xf0000;
              if ((uStack_a8 & 0xf000000000000) == 0) {
                uVar19 = 0xf0000;
              }
              if ((uVar19 & 0x80000) == 0 && uVar9 == 0x80000) {
LAB_10020514:
                uVar13 = 1;
              }
              else {
                uVar21 = local_288 & 0x80000;
                if (uVar13 == 0) {
                  uVar21 = 0x80000;
                }
                uVar13 = 0;
                if (uVar19 == 0x80000 && uVar21 == 0) goto LAB_10020514;
              }
              uVar16 = (ulonglong)(uVar13 & (uint)uVar16);
              uVar13 = FUN_1001fa70(&local_278,&uStack_94);
              uVar19 = uVar13 & 0xff;
              if ((uVar13 & 0xff) == 0) {
                uVar19 = 0;
              }
              else {
                cVar12 = FUN_1001fa70(&uStack_94,&local_278);
                if (cVar12 != '\0') {
                  uVar19 = 2;
                }
              }
              abStack_14c[local_b0._1_1_] = (byte)local_88 | (byte)(uVar19 << 4);
              uVar22 = local_b0._4_4_;
              bVar14 = local_b0._1_1_ + 1;
              local_b0._0_2_ = CONCAT11(bVar14,(byte)local_b0);
              uVar19 = (uint)local_140._6_1_;
              cVar12 = local_88._4_1_;
              uVar26 = local_a0._4_4_;
              uVar25 = uStack_a8._4_4_;
              bVar23 = uStack_b8._7_1_;
              bVar17 = uStack_b8._6_1_;
              uVar21 = auStack_210[0x20];
              bVar18 = (byte)local_b0;
            }
            if ((local_68 & 0xffc0) == 0) {
              if (((local_284 == 1) || (local_284 == 2)) ||
                 ((local_284 == 3 || (((local_284 == 4 || (local_284 == 5)) || (local_284 == 8))))))
              {
LAB_100209b4:
                uVar16 = (ulonglong)((uint)(cVar12 == '\0') & (uint)uVar16);
              }
              else if (local_284 == 9) {
                uVar13 = (uint)(local_7c == 0) & (uint)uVar16;
                if ((uVar19 - 2 & 0xff) < 2) {
                  bVar23 = bVar23 + 1;
                  uStack_b8 = CONCAT17(bVar23,(undefined7)uStack_b8);
                  if (((local_288 & 0x70000000) == (puVar27[2] & 0x70000000)) ||
                     ((local_288 & 0x70000000) == (puVar27[3] & 0x70000000))) {
                    uVar13 = 0;
                  }
                }
                if (cVar12 != '\0') {
                  uVar13 = 0;
                }
                uVar16 = (ulonglong)uVar13;
              }
              else if (local_284 == 0x12) goto LAB_100209b4;
            }
            else {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
              switch(local_284) {
              case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
            }
            uVar13 = 0;
            do {
              if (local_28c[uVar13] == 0) break;
              uVar13 = uVar13 + 1;
              puVar28 = puVar28 + 1;
            } while (uVar13 < 3);
            puVar28 = puVar28 + 2;
            uStack_94 = (undefined4)local_278;
            uStack_90 = (undefined4)(local_278 >> 0x20);
            uStack_8c = uVar10;
            local_88 = CONCAT44(local_88._4_4_,(int)puVar28 - (int)puVar27 >> 2);
            local_268 = puVar27;
            if ((int)uVar16 != 0) {
              acStack_138[local_284 + 6] = acStack_138[local_284 + 6] + '\x01';
              goto LAB_10020de8;
            }
            goto LAB_10020e40;
          }
          if ((local_7c == 0) && (cVar12 == '\0')) {
            uVar16 = 1;
          }
          else {
            uVar16 = 0;
          }
          local_78 = 1;
          puVar27 = puVar27 + 1;
        }
      }
      uVar13 = 0;
      param_1 = local_74;
      param_2 = uStack_60;
      param_3 = piStack_5c;
    } while ((int)uVar16 != 0);
  }
  uVar21 = (uint)local_140._4_1_;
  uVar19 = 0;
  do {
    if (auStack_238[uVar19 + 2] != '\0') {
      uVar21 = 1 << (ulonglong)(uVar19 & 0x1f) | uVar21;
      local_140._0_5_ = CONCAT14((char)uVar21,(undefined4)local_140);
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 < 8);
  uVar13 = (uStack_258._2_1_ & 0xf) == 0xf & uVar13;
  if (uVar13 != 0) {
    FUN_1011ec30(param_2,&local_260,0x128);
    *param_3 = (int)puVar27 - (int)param_1 >> 2;
  }
  return uVar13;
}

