/*
 * FUN_100631a0 at 100631a0
 * undefined FUN_100631a0(void)
 * Address ranges: 100631a0-10063c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100631a0(int param_1,int *param_2,char param_3,undefined1 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  bool bVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  uint uVar32;
  uint *puVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint *local_200;
  uint *local_1e4;
  uint uStack_1e0;
  uint local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  ushort *local_1bc;
  int *local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  ulonglong local_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 local_174;
  undefined1 uStack_173;
  undefined1 uStack_172;
  undefined1 local_171;
  char cStack_170;
  undefined1 uStack_16f;
  undefined6 uStack_16e;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_80 [64];
  
  pcVar3 = (char *)*param_2;
  cVar6 = *pcVar3;
  local_1e4 = (uint *)(pcVar3 + 4);
  local_1b8 = param_2;
  if (cVar6 == '\x04') {
    uVar34 = 0;
    if (*(ushort *)(pcVar3 + 2) != 0) {
      do {
        puVar2 = (undefined8 *)*local_1e4;
        puVar25 = (undefined8 *)local_1e4[1];
        uVar23 = *puVar25;
        uVar14 = puVar25[3];
        uVar12 = puVar25[2];
        puVar2[1] = puVar25[1];
        *puVar2 = uVar23;
        puVar2[3] = uVar14;
        puVar2[2] = uVar12;
        uVar23 = puVar25[4];
        uVar14 = puVar25[7];
        uVar12 = puVar25[6];
        puVar2[5] = puVar25[5];
        puVar2[4] = uVar23;
        puVar2[7] = uVar14;
        puVar2[6] = uVar12;
        FUN_10061f00(param_1,*local_1e4,puVar2);
        uVar34 = uVar34 + 1;
        local_1e4 = local_1e4 + 2;
      } while (uVar34 < *(ushort *)(pcVar3 + 2));
    }
  }
  else if (cVar6 == '\x05') {
    uVar34 = 0;
    if (*(ushort *)(pcVar3 + 2) != 0) {
      do {
        puVar2 = (undefined8 *)*local_1e4;
        puVar25 = (undefined8 *)FUN_100122b0(local_1e4[1],auStack_80,local_1e4[2]);
        uVar23 = *puVar25;
        uVar14 = puVar25[3];
        uVar12 = puVar25[2];
        puVar2[1] = puVar25[1];
        *puVar2 = uVar23;
        puVar2[3] = uVar14;
        puVar2[2] = uVar12;
        uVar23 = puVar25[4];
        uVar14 = puVar25[7];
        uVar12 = puVar25[6];
        puVar2[5] = puVar25[5];
        puVar2[4] = uVar23;
        puVar2[7] = uVar14;
        puVar2[6] = uVar12;
        FUN_10061f00(param_1,*local_1e4,puVar2);
        uVar34 = uVar34 + 1;
        local_1e4 = local_1e4 + 3;
      } while (uVar34 < *(ushort *)(pcVar3 + 2));
    }
  }
  else if (cVar6 == '\x06') {
    if (*(ushort *)(pcVar3 + 2) != 0) {
      uVar34 = 0;
      do {
        uVar27 = *local_1e4;
        iVar30 = 0x100;
        if (uVar27 < 0x101) {
          iVar30 = 0;
        }
        if ((uVar27 - iVar30) - 1 < 3) {
          uVar32 = (uVar27 - iVar30) + 0x120;
          if (uVar27 < 0x101) {
            if (((*(byte *)((uVar32 >> 3 & 3) + param_1 + ((uVar32 >> 5) + 0x550) * 4) >>
                  (ulonglong)(uVar32 & 7) & 1) == 0) && (puVar33 = local_1e4 + 1, *puVar33 != 0)) {
              FUN_10063c80(param_1,0);
              iVar30 = *(int *)(&DAT_100a66a0 + *local_1e4 * 4);
              puVar2 = (undefined8 *)(*(int *)(param_1 + 0x9cc) + iVar30 * 0x40);
              puVar25 = (undefined8 *)*puVar33;
              uVar23 = *puVar25;
              uVar14 = puVar25[3];
              uVar12 = puVar25[2];
              puVar2[1] = puVar25[1];
              *puVar2 = uVar23;
              puVar2[3] = uVar14;
              puVar2[2] = uVar12;
              uVar23 = puVar25[4];
              uVar14 = puVar25[7];
              uVar12 = puVar25[6];
              puVar2[5] = puVar25[5];
              puVar2[4] = uVar23;
              puVar2[7] = uVar14;
              puVar2[6] = uVar12;
              FUN_10004ea0(param_1,iVar30);
              *(uint *)(*(int *)(param_1 + 0x9cc) + *local_1e4 * 4 + 0x940) = *puVar33;
            }
          }
          else {
            iVar30 = param_1 + 0x1540 + (uVar32 >> 5) * 4;
            if (local_1e4[1] == 0) {
              pbVar31 = (byte *)((uVar32 >> 3 & 3) + iVar30);
              bVar28 = *pbVar31 & ((byte)(1 << (ulonglong)(uVar32 & 7)) ^ 0xff);
            }
            else {
              pbVar31 = (byte *)((uVar32 >> 3 & 3) + iVar30);
              bVar28 = *pbVar31 | (byte)(1 << (ulonglong)(uVar32 & 7));
            }
            *pbVar31 = bVar28;
          }
        }
        uVar34 = uVar34 + 1;
        local_1e4 = local_1e4 + 2;
      } while (uVar34 < *(ushort *)(pcVar3 + 2));
    }
  }
  else if (cVar6 == '\t') {
    FUN_10063c80(param_1,0);
    local_1bc = (ushort *)(pcVar3 + 2);
    if (*local_1bc != 0) {
      iVar30 = param_1 + 0x1640;
      uStack_1e0 = 0;
      local_200 = (uint *)(pcVar3 + 0xc);
      do {
        uStack_188 = 0;
        uStack_184 = 0;
        local_190 = 0;
        uStack_178 = 0;
        local_174 = 0;
        uStack_173 = 0;
        uStack_172 = 0;
        local_171 = 0;
        uStack_180 = 0;
        uStack_17c = 0;
        uStack_168 = 0;
        cStack_170 = 0;
        uStack_16f = 0;
        uStack_16e = 0;
        uStack_158 = 0;
        local_160 = 0;
        uVar32 = (uint)(ushort)local_1e4[1] * 0x20;
        iVar5 = *(int *)(param_1 + 0x1584);
        uVar34 = uVar32 + iVar5;
        uVar4 = (uint)*(ushort *)((int)local_1e4 + 6) * 0x20;
        iVar35 = *(int *)(param_1 + 0x1588);
        iVar1 = uVar4 + iVar35;
        uVar27 = *local_1e4 & 7;
        if (uVar27 == 0) {
          FUN_10055140(param_1);
          FUN_10007530(param_1,*local_200);
          local_190 = (ulonglong)uVar34;
          local_174 = 2;
          uStack_173 = 2;
          uStack_184 = 0x20;
          uStack_180 = 0;
          uStack_158 = CONCAT44(0x20,(undefined4)uStack_158);
          if (param_3 == '\0') {
            local_160._0_4_ = *(undefined4 *)(param_1 + 0x9a4);
          }
          else {
            local_160._0_4_ = 0;
          }
          local_160 = CONCAT44(iVar1,(undefined4)local_160);
          local_171 = 1;
          uStack_16f = 1;
          uStack_168 = CONCAT44(iVar30,(undefined4)uStack_168);
          cStack_170 = *(char *)(param_1 + 0x1670);
          FUN_1000f490(param_1,&local_190,0,*local_200);
          if (*(char *)(param_1 + 0x1670) == '\0') {
            *(undefined4 *)(param_1 + 0x1644) = 0;
          }
          *(undefined1 *)(param_1 + 0x1671) = 1;
          if (param_3 == '\0') {
            puVar33 = &local_1d0;
            bVar24 = false;
            local_1d0 = *(uint *)(param_1 + 0x9d4) | 0xff000000;
            if ((*(int *)(param_1 + 0x4c0) != 0) && (*(int *)(param_1 + 0x300) != 0)) {
              puVar33 = (uint *)((uVar4 | 0x14) + iVar35);
              FUN_100094e0(param_1,uVar34,0x20,(uVar32 | 0x14) + iVar5,0x20,*local_200,puVar33,0x20,
                           0);
              bVar24 = true;
            }
            uVar26 = FUN_10055620(param_1);
            if ((uVar26 & 1) == 0) {
              uVar27 = 0;
              if (*local_200 != 0) {
                do {
                  iVar5 = iVar1 + uVar27 * 0x20;
                  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x9d0);
                  uVar32 = *(uint *)(param_1 + 0x9d4);
                  if (bVar24) {
                    puVar33 = (uint *)(iVar5 + 0x14);
                    uVar32 = *puVar33 & 0xff000000 | uVar32 & 0xffffff;
                  }
                  else {
                    puVar33 = (uint *)((uVar27 << 5 | 0x14) + iVar1);
                  }
                  *puVar33 = uVar32;
                  uVar27 = uVar27 + 1;
                } while (uVar27 < *local_200);
              }
            }
            else {
              uStack_1a0 = CONCAT44(*(float *)(param_1 + 0x108),*(float *)(param_1 + 0x10c));
              uStack_198 = CONCAT44(*(float *)(param_1 + 0x110),*(float *)(param_1 + 0x104));
              local_1b0 = CONCAT44(*(float *)(param_1 + 0x128),*(float *)(param_1 + 300));
              uStack_1a8 = CONCAT44(*(float *)(param_1 + 0x130),*(float *)(param_1 + 0x124));
              fVar11 = *(float *)(param_1 + 0x11c) * 255.0;
              fVar13 = *(float *)(param_1 + 0x118) * 255.0;
              iVar35 = (int)fVar11;
              iVar36 = (int)fVar13;
              iVar37 = (int)(*(float *)(param_1 + 0x114) * 255.0);
              iVar38 = (int)(*(float *)(param_1 + 0x120) * 255.0);
              auVar15._4_4_ = iVar36;
              auVar15._0_4_ = iVar35;
              auVar15._8_4_ = iVar37;
              auVar15._12_4_ = iVar38;
              uVar12 = NEON_sqxtn(CONCAT17((char)((uint)fVar13 >> 0x18),
                                           CONCAT16((char)((uint)fVar13 >> 0x10),
                                                    CONCAT15((char)((uint)fVar13 >> 8),
                                                             CONCAT14(SUB41(fVar13,0),fVar11)))),
                                  auVar15,4);
              auVar16._4_4_ = iVar36;
              auVar16._0_4_ = iVar35;
              auVar16._8_4_ = iVar37;
              auVar16._12_4_ = iVar38;
              NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar16,2);
              auVar7[8] = (char)uVar12;
              auVar7._0_8_ = uVar12;
              auVar7[9] = (char)((ulonglong)uVar12 >> 8);
              auVar7[10] = (char)((ulonglong)uVar12 >> 0x10);
              auVar7[0xb] = (char)((ulonglong)uVar12 >> 0x18);
              auVar7[0xc] = (char)((ulonglong)uVar12 >> 0x20);
              auVar7[0xd] = (char)((ulonglong)uVar12 >> 0x28);
              auVar7[0xe] = (char)((ulonglong)uVar12 >> 0x30);
              auVar7[0xf] = (char)((ulonglong)uVar12 >> 0x38);
              uVar12 = NEON_uqxtn(uVar12,auVar7,2);
              local_1c0 = (undefined4)uVar12;
              fVar11 = *(float *)(param_1 + 0x13c) * 255.0;
              fVar13 = *(float *)(param_1 + 0x138) * 255.0;
              iVar35 = (int)fVar11;
              iVar36 = (int)fVar13;
              iVar37 = (int)(*(float *)(param_1 + 0x134) * 255.0);
              iVar38 = (int)(*(float *)(param_1 + 0x140) * 255.0);
              auVar17._4_4_ = iVar36;
              auVar17._0_4_ = iVar35;
              auVar17._8_4_ = iVar37;
              auVar17._12_4_ = iVar38;
              uVar12 = NEON_sqxtn(CONCAT17((char)((uint)fVar13 >> 0x18),
                                           CONCAT16((char)((uint)fVar13 >> 0x10),
                                                    CONCAT15((char)((uint)fVar13 >> 8),
                                                             CONCAT14(SUB41(fVar13,0),fVar11)))),
                                  auVar17,4);
              auVar18._4_4_ = iVar36;
              auVar18._0_4_ = iVar35;
              auVar18._8_4_ = iVar37;
              auVar18._12_4_ = iVar38;
              NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar18,2);
              auVar8[8] = (char)uVar12;
              auVar8._0_8_ = uVar12;
              auVar8[9] = (char)((ulonglong)uVar12 >> 8);
              auVar8[10] = (char)((ulonglong)uVar12 >> 0x10);
              auVar8[0xb] = (char)((ulonglong)uVar12 >> 0x18);
              auVar8[0xc] = (char)((ulonglong)uVar12 >> 0x20);
              auVar8[0xd] = (char)((ulonglong)uVar12 >> 0x28);
              auVar8[0xe] = (char)((ulonglong)uVar12 >> 0x30);
              auVar8[0xf] = (char)((ulonglong)uVar12 >> 0x38);
              uVar12 = NEON_uqxtn(uVar12,auVar8,2);
              local_1c4 = (undefined4)uVar12;
              fVar11 = *(float *)(param_1 + 0x10c) * 255.0;
              fVar13 = *(float *)(param_1 + 0x108) * 255.0;
              iVar35 = (int)fVar11;
              iVar36 = (int)fVar13;
              iVar37 = (int)(*(float *)(param_1 + 0x104) * 255.0);
              iVar38 = (int)(*(float *)(param_1 + 0x110) * 255.0);
              auVar19._4_4_ = iVar36;
              auVar19._0_4_ = iVar35;
              auVar19._8_4_ = iVar37;
              auVar19._12_4_ = iVar38;
              uVar12 = NEON_sqxtn(CONCAT17((char)((uint)fVar13 >> 0x18),
                                           CONCAT16((char)((uint)fVar13 >> 0x10),
                                                    CONCAT15((char)((uint)fVar13 >> 8),
                                                             CONCAT14(SUB41(fVar13,0),fVar11)))),
                                  auVar19,4);
              auVar20._4_4_ = iVar36;
              auVar20._0_4_ = iVar35;
              auVar20._8_4_ = iVar37;
              auVar20._12_4_ = iVar38;
              NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar20,2);
              auVar9[8] = (char)uVar12;
              auVar9._0_8_ = uVar12;
              auVar9[9] = (char)((ulonglong)uVar12 >> 8);
              auVar9[10] = (char)((ulonglong)uVar12 >> 0x10);
              auVar9[0xb] = (char)((ulonglong)uVar12 >> 0x18);
              auVar9[0xc] = (char)((ulonglong)uVar12 >> 0x20);
              auVar9[0xd] = (char)((ulonglong)uVar12 >> 0x28);
              auVar9[0xe] = (char)((ulonglong)uVar12 >> 0x30);
              auVar9[0xf] = (char)((ulonglong)uVar12 >> 0x38);
              uVar12 = NEON_uqxtn(uVar12,auVar9,2);
              local_1c8 = (undefined4)uVar12;
              fVar11 = *(float *)(param_1 + 300) * 255.0;
              fVar13 = *(float *)(param_1 + 0x128) * 255.0;
              iVar35 = (int)fVar11;
              iVar36 = (int)fVar13;
              iVar37 = (int)(*(float *)(param_1 + 0x124) * 255.0);
              iVar38 = (int)(*(float *)(param_1 + 0x130) * 255.0);
              auVar21._4_4_ = iVar36;
              auVar21._0_4_ = iVar35;
              auVar21._8_4_ = iVar37;
              auVar21._12_4_ = iVar38;
              uVar12 = NEON_sqxtn(CONCAT17((char)((uint)fVar13 >> 0x18),
                                           CONCAT16((char)((uint)fVar13 >> 0x10),
                                                    CONCAT15((char)((uint)fVar13 >> 8),
                                                             CONCAT14(SUB41(fVar13,0),fVar11)))),
                                  auVar21,4);
              auVar22._4_4_ = iVar36;
              auVar22._0_4_ = iVar35;
              auVar22._8_4_ = iVar37;
              auVar22._12_4_ = iVar38;
              NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar22,2);
              auVar10[8] = (char)uVar12;
              auVar10._0_8_ = uVar12;
              auVar10[9] = (char)((ulonglong)uVar12 >> 8);
              auVar10[10] = (char)((ulonglong)uVar12 >> 0x10);
              auVar10[0xb] = (char)((ulonglong)uVar12 >> 0x18);
              auVar10[0xc] = (char)((ulonglong)uVar12 >> 0x20);
              auVar10[0xd] = (char)((ulonglong)uVar12 >> 0x28);
              auVar10[0xe] = (char)((ulonglong)uVar12 >> 0x30);
              auVar10[0xf] = (char)((ulonglong)uVar12 >> 0x38);
              uVar12 = NEON_uqxtn(uVar12,auVar10,2);
              local_1cc = (undefined4)uVar12;
              FUN_10007020(param_1,0);
              FUN_10009838(uStack_1a0,local_1b0,param_1,*(undefined4 *)(param_1 + 0x9a4),
                           (uVar32 | 0xc) + iVar5,0x20,&local_1c0,&local_1c4,&local_1c8,&local_1cc,
                           puVar33);
            }
            uVar27 = 0;
            if (*local_200 != 0) {
              do {
                iVar5 = uVar34 + uVar27 * 0x20;
                iVar35 = iVar1 + uVar27 * 0x20;
                uVar27 = uVar27 + 1;
                *(undefined4 *)(iVar35 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
                *(undefined4 *)(iVar35 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
              } while (uVar27 < *local_200);
            }
          }
        }
        else if (uVar27 == 1) {
          FUN_10055140(param_1);
          local_174 = 2;
          uStack_184 = 0x20;
          uStack_158 = CONCAT44(0x20,(undefined4)uStack_158);
          local_190 = CONCAT44(local_190._4_4_,uVar34);
          uStack_168 = CONCAT44(iVar30,(undefined4)uStack_168);
          local_160 = CONCAT44(iVar1,(undefined4)local_160);
          cStack_170 = *(char *)(param_1 + 0x1670);
          local_171 = 1;
          uStack_16f = 1;
          FUN_1000f490(param_1,&local_190,0,*local_200);
          if (*(char *)(param_1 + 0x1670) == '\0') {
            *(undefined4 *)(param_1 + 0x1644) = 0;
          }
          *(undefined1 *)(param_1 + 0x1671) = 1;
          if (param_3 == '\0') {
            uVar27 = 0;
            if (*local_200 != 0) {
              uVar29 = 0;
              do {
                iVar36 = uVar34 + uVar29 * 0x20;
                iVar37 = iVar1 + uVar29 * 0x20;
                uVar29 = uVar29 + 1;
                *(undefined4 *)(iVar37 + 0x10) = *(undefined4 *)(iVar36 + 0x10);
                *(undefined4 *)(iVar37 + 0x14) = *(undefined4 *)(iVar36 + 0x14);
                *(undefined4 *)(iVar37 + 0x18) = *(undefined4 *)(iVar36 + 0x18);
                *(undefined4 *)(iVar37 + 0x1c) = *(undefined4 *)(iVar36 + 0x1c);
                uVar27 = *local_200;
              } while (uVar29 < uVar27);
            }
            if ((*(int *)(param_1 + 0x4c0) != 0) && (*(int *)(param_1 + 0x300) != 0)) {
              FUN_100094e0(param_1,uVar34,0x20,(uVar32 | 0x14) + iVar5,0x20,uVar27,
                           (uVar4 | 0x14) + iVar35,0x20,0);
            }
          }
        }
        else if (uVar27 == 2) {
          FUN_10089700(iVar1,uVar34,((ulonglong)*local_200 & 0x7ffffff) << 5);
          uStack_184 = 0x20;
          local_190 = CONCAT44(local_190._4_4_,uVar34);
          local_171 = 0;
          cStack_170 = 0;
          uStack_16f = 1;
          uStack_168 = CONCAT44(iVar30,(undefined4)uStack_168);
          FUN_1000f490(param_1,&local_190,0,*local_200);
          *(undefined4 *)(param_1 + 0x1644) = 0;
          *(undefined1 *)(param_1 + 0x1671) = 1;
        }
        local_1e4 = local_1e4 + 4;
        uStack_1e0 = uStack_1e0 + 1;
        local_200 = local_200 + 4;
      } while (uStack_1e0 < *local_1bc);
    }
  }
  else if (cVar6 == '\f') {
    bVar24 = ((*(uint *)(param_1 + 0x1640) | *(int *)(param_1 + 0x1644) << 0xc) & *local_1e4) ==
             *(uint *)(pcVar3 + 8);
    if (*(int *)(pcVar3 + 0xc) != 0) {
      bVar24 = !bVar24;
    }
    if (bVar24) {
      if (*(int *)(pcVar3 + 0x10) == 0) {
        *param_4 = 0;
      }
      else {
        *param_2 = (int)(pcVar3 + (*(int *)(pcVar3 + 0x10) -
                                  (uint)*(ushort *)(pcVar3 + 2) * (uint)(byte)pcVar3[1]) + -4);
      }
    }
  }
  else if (cVar6 != '\r') {
    if (cVar6 != '\x0e') {
      return 0;
    }
    if ((*local_1e4 & 1) != 0) {
      *(uint *)(param_1 + 0x1640) = *(uint *)(pcVar3 + 8) & 0xfff;
      *(uint *)(param_1 + 0x1644) = *(uint *)(pcVar3 + 8) >> 0xc & 0xfff;
    }
    if ((*local_1e4 >> 1 & 1) != 0) {
      uVar4 = *(uint *)(pcVar3 + 0x10);
      uVar32 = *(uint *)(pcVar3 + 0x14);
      uVar29 = *(uint *)(pcVar3 + 0x18);
      uVar34 = *(uint *)(param_1 + 0x2c);
      uVar27 = *(uint *)(pcVar3 + 0xc);
      if ((int)*(uint *)(pcVar3 + 0xc) < (int)uVar34) {
        uVar27 = uVar34;
      }
      *(float *)(param_1 + 0x1648) = (float)uVar27;
      uVar34 = *(int *)(param_1 + 0x34) + uVar34;
      if ((int)uVar34 < (int)uVar32) {
        uVar32 = uVar34;
      }
      *(float *)(param_1 + 0x164c) = (float)uVar32;
      uVar34 = *(uint *)(param_1 + 0x30);
      if ((int)uVar4 < (int)uVar34) {
        uVar4 = uVar34;
      }
      *(float *)(param_1 + 0x1650) = (float)uVar4;
      uVar34 = *(int *)(param_1 + 0x38) + uVar34;
      if ((int)uVar34 < (int)uVar29) {
        uVar29 = uVar34;
      }
      *(float *)(param_1 + 0x1654) = (float)uVar29;
      *(undefined1 *)(param_1 + 0x1671) = 1;
    }
  }
  *local_1b8 = *local_1b8 + (uint)*(ushort *)(pcVar3 + 2) * (uint)(byte)pcVar3[1] + 4;
  return 1;
}

