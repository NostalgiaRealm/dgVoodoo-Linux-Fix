/*
 * FUN_18000b300 at 18000b300
 * undefined8 __fastcall FUN_18000b300(longlong param_1, longlong param_2, longlong param_3)
 * Address ranges: 18000b300-18000c972
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18000b300(longlong param_1,longlong param_2,longlong param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  byte bVar7;
  ushort uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  bool bVar13;
  uint uVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 *extraout_RAX;
  undefined1 *extraout_RAX_00;
  ulonglong uVar19;
  byte bVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  uint uVar27;
  bool bVar28;
  uint uVar29;
  int iVar30;
  float fVar31;
  double dVar32;
  uint uVar42;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint uVar43;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar44;
  float fVar45;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar46;
  float fVar47;
  uint uVar48;
  float fVar56;
  uint uVar57;
  float fVar58;
  uint uVar59;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  uint uVar60;
  undefined1 auVar51 [16];
  float fVar61;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  uint uVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar84;
  float fVar91;
  float fVar92;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar93;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  float fVar94;
  float fVar95;
  uint uVar96;
  float fVar97;
  uint uVar98;
  float fVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint local_318;
  uint local_314;
  uint local_310 [6];
  float local_2f8 [4];
  uint auStack_2e8 [32];
  uint auStack_268 [32];
  uint auStack_1e8 [32];
  uint auStack_168 [74];
  
  puVar15 = (undefined1 *)register0x00000020;
  if ((DAT_1801152e8 == 0) && (puVar15 = (undefined1 *)FUN_18000b134(), DAT_1801152e8 == 0)) {
    uVar16 = (ulonglong)puVar15 & 0xffffffffffffff00;
  }
  else {
    uVar24 = 0;
    uVar17 = 0;
    auVar82._4_4_ = (uint)local_2f8[1];
    auVar82._0_4_ = (uint)local_2f8[0];
    auVar82._8_4_ = (uint)local_2f8[2];
    auVar82._12_4_ = (uint)local_2f8[3];
    uVar26 = 0;
    auVar89._4_4_ = (uint)local_2f8[1];
    auVar89._0_4_ = (uint)local_2f8[0];
    auVar89._8_4_ = (uint)local_2f8[2];
    auVar89._12_4_ = (uint)local_2f8[3];
    uVar29 = 0;
    uVar16 = 0;
    auVar35._4_4_ = local_2f8[1];
    auVar35._0_4_ = local_2f8[0];
    auVar35._8_4_ = local_2f8[2];
    auVar35._12_4_ = local_2f8[3];
    local_314 = 0;
    local_318 = 0;
    lVar23 = DAT_1801152e8;
    uVar14 = _DAT_18010eac0;
    uVar48 = uRam000000018010eac4;
    uVar57 = uRam000000018010eac8;
    uVar59 = uRam000000018010eacc;
    uVar62 = _DAT_18010eab0;
    uVar100 = uRam000000018010eab4;
    uVar101 = uRam000000018010eab8;
    uVar102 = uRam000000018010eabc;
    uVar103 = _DAT_18010eb10;
    uVar104 = uRam000000018010eb14;
    uVar105 = uRam000000018010eb18;
    uVar106 = uRam000000018010eb1c;
    fVar94 = local_2f8[0];
    fVar95 = local_2f8[1];
    fVar97 = local_2f8[2];
    fVar99 = local_2f8[3];
    do {
      bVar7 = *(byte *)(param_3 + uVar16 * 0x14);
      if (bVar7 == 0xff) break;
      local_310[1] = (int)*(float *)(param_2 + 0x4294);
      local_310[3] = (int)*(float *)(param_2 + 0x429c);
      local_310[0] = (int)*(float *)(param_2 + 0x4290);
      local_310[2] = (int)*(float *)(param_2 + 0x4298);
      iVar30 = (int)uVar24;
      if (iVar30 == 0) {
        uVar27 = 0;
      }
      else {
        puVar15 = (undefined1 *)(ulonglong)(iVar30 - 1);
        uVar27 = auStack_268[(longlong)puVar15];
      }
      if (-1 < (char)bVar7) {
        uVar8 = *(ushort *)(param_3 + 1 + uVar16 * 0x14);
        if (uVar8 != 0xffff) {
          uVar17 = (ulonglong)*(byte *)(param_3 + 0xd + uVar16 * 0x14);
          uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                    *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                   *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
          if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
            uVar22 = 0x426;
          }
          lVar18 = (ulonglong)uVar22 * 2;
          auVar79 = *(undefined1 (*) [16])(param_2 + (ulonglong)uVar22 * 0x10);
          uVar22 = auVar79._12_4_;
          if (*(char *)(param_3 + 7 + uVar16 * 0x14) != -0x1c) {
            uVar42 = auVar79._0_4_;
            uVar43 = auVar79._4_4_;
            uVar60 = auVar79._8_4_;
            lVar18 = (ulonglong)*(byte *)(param_3 + 7 + uVar16 * 0x14) * 0x40;
            puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
            auVar78._0_4_ = uVar43 & *puVar3;
            auVar78._4_4_ = uVar43 & puVar3[1];
            auVar78._8_4_ = uVar43 & puVar3[2];
            auVar78._12_4_ = uVar43 & puVar3[3];
            puVar3 = (uint *)(lVar18 + lVar23);
            auVar33._0_4_ = uVar42 & *puVar3;
            auVar33._4_4_ = uVar42 & puVar3[1];
            auVar33._8_4_ = uVar42 & puVar3[2];
            auVar33._12_4_ = uVar42 & puVar3[3];
            puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
            auVar49._0_4_ = uVar60 & *puVar3;
            auVar49._4_4_ = uVar60 & puVar3[1];
            auVar49._8_4_ = uVar60 & puVar3[2];
            auVar49._12_4_ = uVar60 & puVar3[3];
            puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
            auVar79._0_4_ = uVar22 & *puVar3;
            auVar79._4_4_ = uVar22 & puVar3[1];
            auVar79._8_4_ = uVar22 & puVar3[2];
            auVar79._12_4_ = uVar22 & puVar3[3];
            auVar79 = auVar78 | auVar33 | auVar49 | auVar79;
          }
          bVar20 = *(byte *)(param_3 + 10 + uVar16 * 0x14);
          puVar15 = (undefined1 *)CONCAT71((int7)((ulonglong)lVar18 >> 8),bVar20);
          auVar80 = auVar79;
          if ((bVar20 & 2) != 0) {
            auVar80._0_4_ = auVar79._0_4_ & uVar62;
            auVar80._4_4_ = auVar79._4_4_ & uVar100;
            auVar80._8_4_ = auVar79._8_4_ & uVar101;
            auVar80._12_4_ = auVar79._12_4_ & uVar102;
          }
          auVar82 = auVar80;
          if ((bVar20 & 1) != 0) {
            auVar82._0_4_ = auVar80._0_4_ ^ uVar14;
            auVar82._4_4_ = auVar80._4_4_ ^ uVar48;
            auVar82._8_4_ = auVar80._8_4_ ^ uVar57;
            auVar82._12_4_ = auVar80._12_4_ ^ uVar59;
          }
        }
        uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
        if (uVar8 != 0xffff) {
          uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
          uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                    *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                   *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
          if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
            uVar22 = 0x426;
          }
          lVar18 = (ulonglong)uVar22 * 2;
          auVar86 = *(undefined1 (*) [16])(param_2 + (ulonglong)uVar22 * 0x10);
          uVar22 = auVar86._12_4_;
          if (*(char *)(param_3 + 8 + uVar16 * 0x14) != -0x1c) {
            uVar42 = auVar86._0_4_;
            uVar43 = auVar86._4_4_;
            uVar60 = auVar86._8_4_;
            lVar18 = (ulonglong)*(byte *)(param_3 + 8 + uVar16 * 0x14) * 0x40;
            puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
            auVar85._0_4_ = uVar43 & *puVar3;
            auVar85._4_4_ = uVar43 & puVar3[1];
            auVar85._8_4_ = uVar43 & puVar3[2];
            auVar85._12_4_ = uVar43 & puVar3[3];
            puVar3 = (uint *)(lVar18 + lVar23);
            auVar34._0_4_ = uVar42 & *puVar3;
            auVar34._4_4_ = uVar42 & puVar3[1];
            auVar34._8_4_ = uVar42 & puVar3[2];
            auVar34._12_4_ = uVar42 & puVar3[3];
            puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
            auVar50._0_4_ = uVar60 & *puVar3;
            auVar50._4_4_ = uVar60 & puVar3[1];
            auVar50._8_4_ = uVar60 & puVar3[2];
            auVar50._12_4_ = uVar60 & puVar3[3];
            puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
            auVar86._0_4_ = uVar22 & *puVar3;
            auVar86._4_4_ = uVar22 & puVar3[1];
            auVar86._8_4_ = uVar22 & puVar3[2];
            auVar86._12_4_ = uVar22 & puVar3[3];
            auVar86 = auVar85 | auVar34 | auVar50 | auVar86;
          }
          bVar20 = *(byte *)(param_3 + 0xb + uVar16 * 0x14);
          puVar15 = (undefined1 *)CONCAT71((int7)((ulonglong)lVar18 >> 8),bVar20);
          auVar87 = auVar86;
          if ((bVar20 & 2) != 0) {
            auVar87._0_4_ = auVar86._0_4_ & uVar62;
            auVar87._4_4_ = auVar86._4_4_ & uVar100;
            auVar87._8_4_ = auVar86._8_4_ & uVar101;
            auVar87._12_4_ = auVar86._12_4_ & uVar102;
          }
          auVar89 = auVar87;
          if ((bVar20 & 1) != 0) {
            auVar89._0_4_ = auVar87._0_4_ ^ uVar14;
            auVar89._4_4_ = auVar87._4_4_ ^ uVar48;
            auVar89._8_4_ = auVar87._8_4_ ^ uVar57;
            auVar89._12_4_ = auVar87._12_4_ ^ uVar59;
          }
        }
        uVar8 = *(ushort *)(param_3 + 5 + uVar16 * 0x14);
        if (uVar8 != 0xffff) {
          uVar17 = (ulonglong)*(byte *)(param_3 + 0xf + uVar16 * 0x14);
          uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                    *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                   *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
          if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
            uVar22 = 0x426;
          }
          lVar18 = (ulonglong)uVar22 * 2;
          pfVar1 = (float *)(param_2 + (ulonglong)uVar22 * 0x10);
          fVar94 = *pfVar1;
          fVar95 = pfVar1[1];
          fVar97 = pfVar1[2];
          fVar99 = pfVar1[3];
          if (*(char *)(param_3 + 9 + uVar16 * 0x14) != -0x1c) {
            lVar18 = (ulonglong)*(byte *)(param_3 + 9 + uVar16 * 0x14) * 0x40;
            puVar4 = (uint *)(lVar18 + 0x10 + lVar23);
            uVar96 = (uint)fVar95 & puVar4[2];
            uVar98 = (uint)fVar95 & puVar4[3];
            puVar3 = (uint *)(lVar18 + lVar23);
            uVar22 = (uint)fVar94 & puVar3[1];
            uVar42 = (uint)fVar94 & puVar3[2];
            uVar43 = (uint)fVar94 & puVar3[3];
            puVar5 = (uint *)(lVar18 + 0x20 + lVar23);
            uVar60 = (uint)fVar97 & puVar5[3];
            puVar6 = (uint *)(lVar18 + 0x30 + lVar23);
            fVar94 = (float)((uint)fVar95 & *puVar4 | (uint)fVar94 & *puVar3 |
                             (uint)fVar97 & *puVar5 | (uint)fVar99 & *puVar6);
            fVar95 = (float)((uint)fVar95 & puVar4[1] | uVar22 | (uint)fVar97 & puVar5[1] |
                            (uint)fVar99 & puVar6[1]);
            fVar97 = (float)(uVar96 | uVar42 | (uint)fVar97 & puVar5[2] | (uint)fVar99 & puVar6[2]);
            fVar99 = (float)(uVar98 | uVar43 | uVar60 | (uint)fVar99 & puVar6[3]);
          }
          bVar20 = *(byte *)(param_3 + 0xc + uVar16 * 0x14);
          puVar15 = (undefined1 *)CONCAT71((int7)((ulonglong)lVar18 >> 8),bVar20);
          if ((bVar20 & 2) != 0) {
            fVar94 = (float)((uint)fVar94 & uVar62);
            fVar95 = (float)((uint)fVar95 & uVar100);
            fVar97 = (float)((uint)fVar97 & uVar101);
            fVar99 = (float)((uint)fVar99 & uVar102);
          }
          if ((bVar20 & 1) != 0) {
            fVar94 = (float)((uint)fVar94 ^ uVar14);
            fVar95 = (float)((uint)fVar95 ^ uVar48);
            fVar97 = (float)((uint)fVar97 ^ uVar57);
            fVar99 = (float)((uint)fVar99 ^ uVar59);
          }
        }
        uVar17 = (ulonglong)local_318;
      }
      bVar20 = bVar7 & 0x7f;
      fVar68 = auVar82._0_4_;
      fVar46 = auVar82._4_4_;
      fVar31 = auVar82._8_4_;
      fVar72 = auVar82._12_4_;
      fVar84 = auVar89._0_4_;
      fVar91 = auVar89._4_4_;
      fVar92 = auVar89._8_4_;
      fVar93 = auVar89._12_4_;
      iVar25 = (int)uVar26;
      auVar73 = auVar35;
      uVar22 = uVar29;
      if (bVar20 < 0x1a) {
        if (bVar20 == 0x19) {
          auStack_1e8[uVar26] = (uint)uVar16;
          uVar26 = (ulonglong)(iVar25 + 1);
          uVar16 = (ulonglong)(*(int *)(param_3 + 4 + uVar16 * 0x14) - 1);
          goto LAB_18000b7e4;
        }
        if (0xd < bVar20) {
          if (0x13 < bVar20) {
            bVar9 = false;
            if (bVar20 == 0x14) {
              uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
              uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
              uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                        *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                       *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
              if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
                uVar22 = 0x426;
              }
              uVar17 = (ulonglong)uVar22;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 1) * 0x10);
              fVar84 = *pfVar1;
              fVar91 = pfVar1[1];
              fVar92 = pfVar1[2];
              pfVar2 = (float *)(param_2 + uVar17 * 0x10);
              fVar93 = *pfVar2;
              fVar47 = pfVar2[1];
              fVar56 = pfVar2[2];
              fVar71 = pfVar2[3] * fVar72;
              fVar45 = pfVar1[3] * fVar72;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 2) * 0x10);
              fVar58 = *pfVar1;
              fVar61 = pfVar1[1];
              fVar11 = pfVar1[2];
              fVar69 = pfVar1[3] * fVar72;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 3) * 0x10);
              fVar44 = *pfVar1;
              fVar70 = pfVar1[1];
              fVar12 = pfVar1[2];
              fVar72 = pfVar1[3] * fVar72;
LAB_18000bf0a:
              puVar15 = (undefined1 *)(uVar17 * 2);
              auVar35._0_4_ = fVar71 + fVar47 * fVar46 + fVar56 * fVar31 + fVar93 * fVar68;
              auVar35._4_4_ = fVar45 + fVar91 * fVar46 + fVar92 * fVar31 + fVar84 * fVar68;
              auVar35._8_4_ = fVar69 + fVar61 * fVar46 + fVar11 * fVar31 + fVar58 * fVar68;
              auVar35._12_4_ = fVar72 + fVar70 * fVar46 + fVar12 * fVar31 + fVar44 * fVar68;
            }
            else if (bVar20 == 0x15) {
              uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
              uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
              uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                        *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                       *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
              if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
                uVar22 = 0x426;
              }
              uVar17 = (ulonglong)uVar22;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 1) * 0x10);
              fVar84 = *pfVar1;
              fVar91 = pfVar1[1];
              fVar92 = pfVar1[2];
              pfVar2 = (float *)(param_2 + uVar17 * 0x10);
              fVar93 = *pfVar2;
              fVar47 = pfVar2[1];
              fVar56 = pfVar2[2];
              fVar70 = pfVar2[3] * fVar72;
              fVar44 = pfVar1[3] * fVar72;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 2) * 0x10);
              fVar58 = *pfVar1;
              fVar61 = pfVar1[1];
              fVar11 = pfVar1[2];
              fVar72 = pfVar1[3] * fVar72;
LAB_18000be34:
              puVar15 = (undefined1 *)(uVar17 * 2);
              auVar35._0_4_ = fVar70 + fVar47 * fVar46 + fVar56 * fVar31 + fVar93 * fVar68;
              auVar35._4_4_ = fVar44 + fVar91 * fVar46 + fVar92 * fVar31 + fVar84 * fVar68;
              auVar35._8_4_ = fVar72 + fVar61 * fVar46 + fVar11 * fVar31 + fVar58 * fVar68;
              auVar35._12_4_ = 0.0;
            }
            else {
              if (bVar20 == 0x16) {
                uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
                uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
                uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                          *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                         *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
                if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
                  uVar22 = 0x426;
                }
                uVar17 = (ulonglong)uVar22;
                pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 1) * 0x10);
                fVar84 = *pfVar1;
                fVar91 = pfVar1[1];
                fVar92 = pfVar1[2];
                pfVar2 = (float *)(param_2 + uVar17 * 0x10);
                fVar93 = *pfVar2;
                fVar47 = pfVar2[1];
                fVar56 = pfVar2[2];
                fVar71 = pfVar2[3] * 0.0;
                fVar45 = pfVar1[3] * 0.0;
                pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 2) * 0x10);
                fVar58 = *pfVar1;
                fVar61 = pfVar1[1];
                fVar11 = pfVar1[2];
                fVar69 = pfVar1[3] * 0.0;
                pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 3) * 0x10);
                fVar44 = *pfVar1;
                fVar70 = pfVar1[1];
                fVar12 = pfVar1[2];
                fVar72 = pfVar1[3] * 0.0;
                goto LAB_18000bf0a;
              }
              if (bVar20 == 0x17) {
                uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
                uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
                uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                          *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                         *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
                if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
                  uVar22 = 0x426;
                }
                uVar17 = (ulonglong)uVar22;
                pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 1) * 0x10);
                fVar84 = *pfVar1;
                fVar91 = pfVar1[1];
                fVar92 = pfVar1[2];
                pfVar2 = (float *)(param_2 + uVar17 * 0x10);
                fVar93 = *pfVar2;
                fVar47 = pfVar2[1];
                fVar56 = pfVar2[2];
                fVar70 = pfVar2[3] * 0.0;
                fVar44 = pfVar1[3] * 0.0;
                pfVar1 = (float *)(param_2 + (ulonglong)(uVar22 + 2) * 0x10);
                fVar58 = *pfVar1;
                fVar61 = pfVar1[1];
                fVar11 = pfVar1[2];
                fVar72 = pfVar1[3] * 0.0;
                goto LAB_18000be34;
              }
              if (bVar20 != 0x18) goto LAB_18000c826;
              uVar17 = (ulonglong)*(byte *)(param_3 + 0xe + uVar16 * 0x14);
              uVar8 = *(ushort *)(param_3 + 3 + uVar16 * 0x14);
              uVar22 = (local_310[*(uint *)(&DAT_1800fdc78 + uVar17 * 0xc)] &
                        *(uint *)(&DAT_1800fdc70 + uVar17 * 0xc) |
                       *(uint *)(&DAT_1800fdc74 + uVar17 * 0xc) & uVar27) + (uint)uVar8;
              if (((ushort)(uVar8 - 0x26) < 0x401) && (0x3ff < (ulonglong)uVar22 - 0x26)) {
                uVar22 = 0x426;
              }
              puVar15 = (undefined1 *)((ulonglong)uVar22 * 2);
              pfVar1 = (float *)(param_2 + (ulonglong)uVar22 * 0x10);
              pfVar2 = (float *)(param_2 + (ulonglong)(uVar22 + 1) * 0x10);
              auVar35._0_4_ =
                   pfVar1[2] * fVar31 + *pfVar1 * fVar68 + pfVar1[3] * 0.0 + pfVar1[1] * fVar46;
              auVar35._4_4_ =
                   pfVar2[2] * fVar31 + *pfVar2 * fVar68 + pfVar2[3] * 0.0 + pfVar2[1] * fVar46;
              auVar35._8_4_ = auVar35._0_4_;
              auVar35._12_4_ = auVar35._0_4_;
            }
LAB_18000bf37:
            uVar17 = (ulonglong)local_318;
            bVar9 = false;
            auVar73 = auVar35;
            goto LAB_18000c826;
          }
          if (bVar20 != 0x13) {
            bVar9 = false;
            if (bVar20 == 0xe) {
              uVar42 = (uint)ABS(fVar72);
              fVar68 = *(float *)(*(longlong *)(param_1 + 0xd68) +
                                 (ulonglong)(uint)(int)((ABS(fVar72) - (float)(int)uVar42) * 1024.0)
                                 * 4);
              puVar15 = *(undefined1 **)(param_1 + 0xd70);
              uVar29 = 0x400;
              if (uVar42 < 0x401) {
                uVar29 = uVar42;
              }
              fVar46 = *(float *)(puVar15 + (ulonglong)uVar29 * 4);
LAB_18000bb42:
              fVar46 = fVar46 * fVar68;
              auVar35 = rcpss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
              uVar29 = auVar35._0_4_ & -(uint)(fVar72 < 0.0) | ~-(uint)(fVar72 < 0.0) & (uint)fVar46
              ;
              goto LAB_18000b7df;
            }
            if (bVar20 == 0xf) {
              fVar68 = 0.0;
              fVar72 = ABS(fVar72);
              bVar9 = fVar72 <= 0.0;
              if (0x3f7fffff < ((uint)fVar72 & 0x7f800000)) {
                fVar68 = (float)(int)(((int)fVar72 >> 0x17) - 0x7e);
                fVar72 = fVar72 / *(float *)(*(longlong *)(param_1 + 0xd70) + -0x1f8 +
                                            (ulonglong)(uint)((int)fVar72 >> 0x17) * 4);
              }
              iVar30 = 0;
              if (-1 < (int)(fVar72 * 1024.0)) {
                iVar30 = (int)(fVar72 * 1024.0);
              }
              puVar15 = *(undefined1 **)(param_1 + 0xd60);
              fVar72 = (float)(~-(uint)bVar9 &
                               (uint)(fVar68 + *(float *)(puVar15 + (longlong)iVar30 * 4)) |
                              -(uint)bVar9 & 0xff800000);
              goto LAB_18000b761;
            }
            if (bVar20 == 0x10) {
              auVar37._4_4_ = -(uint)(0.0 < fVar46);
              auVar37._0_4_ = -(uint)(0.0 < fVar68);
              auVar37._8_4_ = -(uint)(0.0 < fVar31);
              auVar37._12_4_ = -(uint)(0.0 < fVar72);
              uVar42 = movmskps((int)puVar15,auVar37);
              puVar15 = (undefined1 *)(ulonglong)uVar42;
              fVar72 = 0.0;
              auVar73 = _DAT_18010eb20;
              if (((uVar42 & 1) != 0) &&
                 (auVar73 = _DAT_18010eb20 | ZEXT416((uint)fVar68) << 0x20, (uVar42 & 2) != 0)) {
                auVar35 = maxps(_DAT_18010eb40,auVar82);
                auVar35 = minps(_DAT_18010eb30,auVar35);
                fVar68 = auVar35._12_4_;
                uVar29 = (uint)(fVar46 * 1024.0);
                puVar15 = (undefined1 *)(ulonglong)uVar29;
                if (fVar68 == 0.0) {
                  fVar72 = 1.0;
                }
                if (uVar29 != 0) {
                  if ((0x3ff < uVar29) ||
                     (fVar72 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar29 * 4) *
                               fVar68, 1024.0 <= ABS(fVar72))) {
                    dVar32 = FUN_1800f7c00((double)fVar46,(double)fVar68);
                    fVar72 = (float)dVar32;
                    puVar15 = extraout_RAX;
                  }
                  else {
                    iVar30 = (int)fVar72;
                    uVar19 = (ulonglong)(uint)(int)((fVar72 - (float)iVar30) * 1024.0);
                    if (iVar30 < 0) {
                      puVar15 = *(undefined1 **)(param_1 + 0xd68);
                      fVar72 = *(float *)(puVar15 + uVar19 * 4) /
                               *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar30 * 4);
                    }
                    else {
                      puVar15 = *(undefined1 **)(param_1 + 0xd68);
                      fVar72 = *(float *)(puVar15 + uVar19 * 4) *
                               *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar30 * 4);
                    }
                  }
                }
                auVar35 = auVar73 | ZEXT416((uint)fVar72) << 0x40;
                goto LAB_18000b7e4;
              }
            }
            else {
              if (bVar20 == 0x11) {
                auVar75._4_4_ = fVar91 * fVar46;
                auVar75._0_4_ = 0x3f800000;
                auVar36._0_12_ = ZEXT812(0);
                auVar36._12_4_ = (uint)fVar93;
                auVar75._8_4_ = (uint)fVar31;
                auVar75._12_4_ = 0;
                goto LAB_18000b91d;
              }
              if (bVar20 == 0x12) {
                auVar74._0_4_ = fVar84 - fVar94;
                auVar74._4_4_ = fVar91 - fVar95;
                auVar74._8_4_ = fVar92 - fVar97;
                auVar74._12_4_ = fVar93 - fVar99;
                goto LAB_18000b77c;
              }
            }
            goto LAB_18000c826;
          }
          fVar47 = (float)(int)fVar68;
          fVar56 = (float)(int)fVar46;
          fVar58 = (float)(int)fVar31;
          fVar61 = (float)(int)fVar72;
          auVar76 = auVar82;
LAB_18000bb6b:
          auVar35._0_4_ = auVar76._0_4_ - fVar47;
          auVar35._4_4_ = auVar76._4_4_ - fVar56;
          auVar35._8_4_ = auVar76._8_4_ - fVar58;
          auVar35._12_4_ = auVar76._12_4_ - fVar61;
          goto LAB_18000b7e4;
        }
        if (bVar20 == 0xd) {
          auVar35._0_8_ =
               CONCAT44(-(uint)(fVar91 <= fVar46),-(uint)(fVar84 <= fVar68)) & 0x3f8000003f800000;
          auVar35._8_4_ = (float)(-(uint)(fVar92 <= fVar31) & 0x3f800000);
          auVar35._12_4_ = (float)(-(uint)(fVar93 <= fVar72) & 0x3f800000);
          goto LAB_18000b7e4;
        }
        if (bVar20 < 8) {
          if (bVar20 == 7) {
            auVar51._12_4_ = ABS(fVar72);
            auVar51._0_8_ = CONCAT44(fVar72,fVar72) & 0x7fffffff7fffffff;
            auVar51._8_4_ = auVar51._12_4_;
            auVar35 = rsqrtss(auVar51,auVar51);
            uVar29 = -(uint)(ABS(auVar35._0_4_) == _DAT_18010eb00);
            uVar29 = ~uVar29 & (uint)auVar35._0_4_ | uVar29 & uVar103;
LAB_18000b7df:
            auVar35._4_4_ = (float)uVar29;
            auVar35._0_4_ = (float)uVar29;
            auVar35._8_4_ = (float)uVar29;
            auVar35._12_4_ = (float)uVar29;
            goto LAB_18000b7e4;
          }
          bVar9 = false;
          if (bVar20 == 1) {
            puVar15 = (undefined1 *)0x429;
            auVar73 = auVar82;
            if (*(short *)(param_3 + 0x11 + uVar16 * 0x14) == 0x429) {
LAB_18000c4ea:
              bVar9 = false;
              auVar73._0_4_ = (float)(int)fVar68;
              auVar73._4_4_ = (float)(int)fVar46;
              auVar73._8_4_ = (float)(int)fVar31;
              auVar73._12_4_ = (float)(int)fVar72;
            }
          }
          else if (bVar20 == 2) {
            auVar73._0_4_ = fVar84 + fVar68;
            auVar73._4_4_ = fVar91 + fVar46;
            auVar73._8_4_ = fVar92 + fVar31;
            auVar73._12_4_ = fVar93 + fVar72;
          }
          else {
            auVar74 = auVar89;
            if (bVar20 == 4) {
LAB_18000b77c:
              bVar9 = false;
              auVar73._0_4_ = auVar74._0_4_ * fVar68 + fVar94;
              auVar73._4_4_ = auVar74._4_4_ * fVar46 + fVar95;
              auVar73._8_4_ = auVar74._8_4_ * fVar31 + fVar97;
              auVar73._12_4_ = auVar74._12_4_ * fVar72 + fVar99;
            }
            else if (bVar20 == 5) {
              auVar73._0_4_ = fVar84 * fVar68;
              auVar73._4_4_ = fVar91 * fVar46;
              auVar73._8_4_ = fVar92 * fVar31;
              auVar73._12_4_ = fVar93 * fVar72;
            }
            else {
              bVar9 = false;
              if (bVar20 == 6) {
                auVar35 = rcpss(auVar82,auVar82);
                uVar22 = -(uint)(ABS(auVar35._0_4_) == _DAT_18010eb00);
                fVar72 = (float)(~uVar22 & (uint)auVar35._0_4_ | uVar22 & uVar103);
                goto LAB_18000b761;
              }
            }
          }
        }
        else {
          bVar9 = false;
          if (bVar20 == 8) {
            fVar72 = fVar84 * fVar68 + fVar92 * fVar31 + fVar91 * fVar46;
          }
          else {
            if (bVar20 != 9) {
              if (bVar20 == 10) {
                auVar73 = minps(auVar82,auVar89);
              }
              else if (bVar20 == 0xb) {
                auVar73 = maxps(auVar82,auVar89);
              }
              else if (bVar20 == 0xc) {
                auVar73._0_8_ =
                     CONCAT44(-(uint)(fVar46 < fVar91),-(uint)(fVar68 < fVar84)) &
                     0x3f8000003f800000;
                auVar73._8_4_ = (float)(-(uint)(fVar31 < fVar92) & 0x3f800000);
                auVar73._12_4_ = (float)(-(uint)(fVar72 < fVar93) & 0x3f800000);
              }
              goto LAB_18000c826;
            }
            fVar72 = fVar84 * fVar68 + fVar92 * fVar31 + fVar91 * fVar46 + fVar93 * fVar72;
          }
LAB_18000b761:
          bVar9 = false;
          auVar73._4_4_ = fVar72;
          auVar73._0_4_ = fVar72;
          auVar73._8_4_ = fVar72;
          auVar73._12_4_ = fVar72;
        }
      }
      else {
        if (0x5e < bVar20) {
          bVar9 = false;
          auVar73 = _DAT_180105fb0;
          if ((bVar20 != 0x5f) && (auVar73 = auVar35, bVar20 == 0x60)) {
            puVar15 = (undefined1 *)
                      ((ulonglong)(*(uint *)(param_3 + 8 + uVar16 * 0x14) & 3) +
                      (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14) * 4);
            if (*(char *)(param_3 + 1 + uVar16 * 0x14) == '\0') {
              bVar28 = *(int *)(param_2 + (longlong)puVar15 * 4) == 0;
              goto LAB_18000c76b;
            }
            if (*(int *)(param_2 + (longlong)puVar15 * 4) == 0) {
LAB_18000c771:
              bVar9 = false;
              uVar16 = (ulonglong)*(uint *)(param_3 + 4 + uVar16 * 0x14);
              auVar73 = auVar35;
            }
          }
          goto LAB_18000c826;
        }
        if (bVar20 == 0x5e) {
          uVar19 = (ulonglong)*(byte *)(param_3 + 9 + uVar16 * 0x14);
          puVar15 = (undefined1 *)(uVar19 * 2);
          lVar18 = uVar19 * 0x10;
          uVar29 = *(uint *)(&DAT_18010eb90 + lVar18);
          uVar42 = *(uint *)(lVar18 + 0x18010eb94);
          uVar43 = *(uint *)(lVar18 + 0x18010eb98);
          auVar35._0_4_ =
               (float)((uVar42 & -(uint)(fVar84 == fVar68) | uVar29 & -(uint)(fVar68 < fVar84)) ^
                      uVar43);
          auVar35._4_4_ =
               (float)((uVar42 & -(uint)(fVar91 == fVar46) | uVar29 & -(uint)(fVar46 < fVar91)) ^
                      uVar43);
          auVar35._8_4_ =
               (float)((uVar42 & -(uint)(fVar92 == fVar31) | uVar29 & -(uint)(fVar31 < fVar92)) ^
                      uVar43);
          auVar35._12_4_ =
               (float)((uVar42 & -(uint)(fVar93 == fVar72) | uVar29 & -(uint)(fVar72 < fVar93)) ^
                      uVar43);
        }
        else if (bVar20 < 0x27) {
          if (bVar20 != 0x26) {
            if (bVar20 < 0x22) {
              if (bVar20 == 0x21) {
                fVar47 = fVar84 * fVar46;
                fVar56 = fVar92 * fVar68;
                fVar58 = fVar91 * fVar31;
                fVar61 = fVar93 * fVar72;
                auVar76._0_4_ = fVar91 * fVar68;
                auVar76._4_4_ = fVar84 * fVar31;
                auVar76._8_4_ = fVar92 * fVar46;
                auVar76._12_4_ = fVar93 * fVar72;
                goto LAB_18000bb6b;
              }
              bVar9 = false;
              if (bVar20 == 0x1a) {
                bVar28 = *(float *)(param_2 +
                                   ((ulonglong)(*(uint *)(param_3 + 0xc + uVar16 * 0x14) & 3) +
                                   (ulonglong)*(ushort *)(param_3 + 0x12 + uVar16 * 0x14) * 4) * 4)
                         != 0.0;
                puVar15 = (undefined1 *)(ulonglong)bVar28;
                bVar13 = !bVar28;
                if (*(char *)(param_3 + 1 + uVar16 * 0x14) == '\0') {
                  bVar13 = bVar28;
                }
                if (bVar13) {
                  auStack_1e8[uVar26] = (uint)uVar16;
                  uVar26 = (ulonglong)(iVar25 + 1);
                  uVar16 = (ulonglong)(*(int *)(param_3 + 4 + uVar16 * 0x14) - 1);
                }
              }
              else {
                if (bVar20 == 0x1b) {
                  uVar19 = (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14);
                  bVar20 = *(byte *)(param_2 + uVar19 * 0x10);
                  if (bVar20 == 0) goto LAB_18000c10a;
                  uVar22 = uVar29 + 1;
                  auStack_2e8[uVar29] = (uint)bVar20;
                  uVar21 = uVar24 & 0xffffffff;
                  uVar24 = (ulonglong)(iVar30 + 1);
                  auStack_268[uVar21] = *(uint *)(param_2 + 4 + uVar19 * 0x10);
                  uVar29 = *(uint *)(param_2 + 8 + uVar19 * 0x10);
                  puVar15 = (undefined1 *)(ulonglong)uVar29;
                  uVar19 = uVar17 & 0xffffffff;
                  uVar17 = (ulonglong)((int)uVar17 + 1);
                  auStack_168[uVar19] = uVar29;
LAB_18000c0a6:
                  local_314 = (uint)uVar24;
                  local_318 = (uint)uVar17;
                  goto LAB_18000b7e4;
                }
                if (bVar20 == 0x1c) {
                  if (iVar25 == 0) {
                    bVar9 = true;
                  }
                  else {
                    uVar26 = (ulonglong)(iVar25 - 1);
                    uVar16 = (ulonglong)auStack_1e8[uVar26];
                  }
                }
                else {
                  if (bVar20 == 0x1d) {
                    uVar17 = (ulonglong)((int)uVar17 - 1);
                    uVar22 = uVar29 - 1;
                    uVar24 = (ulonglong)(iVar30 - 1);
                    auStack_268[uVar24] = auStack_268[uVar24] + auStack_168[uVar17];
                    puVar3 = auStack_2e8 + uVar22;
                    *puVar3 = *puVar3 - 1;
                    if (*puVar3 != 0) {
                      uVar16 = (ulonglong)*(uint *)(param_3 + 4 + uVar16 * 0x14);
                      goto LAB_18000c21a;
                    }
                    goto LAB_18000c0a6;
                  }
                  if (bVar20 == 0x20) {
                    fVar68 = ABS(fVar68);
                    bVar9 = fVar68 <= 0.0;
                    fVar72 = 0.0;
                    if (0x3f7fffff < ((uint)fVar68 & 0x7f800000)) {
                      uVar29 = (int)fVar68 >> 0x17;
                      fVar68 = fVar68 / *(float *)(*(longlong *)(param_1 + 0xd70) + -0x1f8 +
                                                  (ulonglong)uVar29 * 4);
                      fVar72 = (float)(int)(uVar29 - 0x7e);
                    }
                    iVar30 = 0;
                    if (-1 < (int)(fVar68 * 1024.0)) {
                      iVar30 = (int)(fVar68 * 1024.0);
                    }
                    fVar72 = (float)(~-(uint)bVar9 &
                                     (uint)(fVar72 + *(float *)(*(longlong *)(param_1 + 0xd60) +
                                                               (longlong)iVar30 * 4)) |
                                    -(uint)bVar9 & 0xff800000) * fVar84;
                    uVar29 = (uint)ABS(fVar72);
                    fVar68 = *(float *)(*(longlong *)(param_1 + 0xd68) +
                                       (ulonglong)
                                       (uint)(int)((ABS(fVar72) - (float)(int)uVar29) * 1024.0) * 4)
                    ;
                    puVar15 = (undefined1 *)0x400;
                    if (uVar29 < 0x401) {
                      puVar15 = (undefined1 *)(ulonglong)uVar29;
                    }
                    fVar46 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)puVar15 * 4);
                    goto LAB_18000bb42;
                  }
                }
              }
            }
            else {
              bVar9 = false;
              if (bVar20 == 0x22) {
                auVar75._0_8_ =
                     CONCAT44(-(uint)(0.0 < fVar46),-(uint)(0.0 < fVar68)) & 0x3f8000003f800000;
                auVar75._8_4_ = -(uint)(0.0 < fVar31) & 0x3f800000;
                auVar75._12_4_ = -(uint)(0.0 < fVar72) & 0x3f800000;
                auVar36._0_8_ =
                     CONCAT44(-(uint)(fVar46 < 0.0),-(uint)(fVar68 < 0.0)) & 0xbf800000bf800000;
                auVar36._8_4_ = -(uint)(fVar31 < 0.0) & 0xbf800000;
                auVar36._12_4_ = -(uint)(fVar72 < 0.0) & 0xbf800000;
LAB_18000b91d:
                bVar9 = false;
                auVar73 = auVar75 | auVar36;
              }
              else if (bVar20 == 0x23) {
                auVar73._0_8_ = auVar82._0_8_ & 0x7fffffff7fffffff;
                auVar73._8_4_ = ABS(fVar31);
                auVar73._12_4_ = ABS(fVar72);
              }
              else {
                if (bVar20 == 0x24) {
                  auVar63._0_4_ = fVar68 * fVar68 + fVar31 * fVar31 + fVar46 * fVar46;
                  auVar63._4_4_ = auVar63._0_4_;
                  auVar63._8_4_ = auVar63._0_4_;
                  auVar63._12_4_ = auVar63._0_4_;
                  auVar35 = divps(auVar82,auVar63);
                  auVar75._0_4_ = auVar35._0_4_ & -(uint)(0.0 < auVar63._0_4_);
                  auVar75._4_4_ = (float)(auVar35._4_4_ & -(uint)(0.0 < auVar63._0_4_));
                  auVar75._8_4_ = auVar35._8_4_ & -(uint)(0.0 < auVar63._0_4_);
                  auVar75._12_4_ = auVar35._12_4_ & -(uint)(0.0 < auVar63._0_4_);
                  auVar36._0_4_ = ~-(uint)(0.0 < auVar63._0_4_) & uVar103;
                  auVar36._4_4_ = ~-(uint)(0.0 < auVar63._0_4_) & uVar104;
                  auVar36._8_4_ = ~-(uint)(0.0 < auVar63._0_4_) & uVar105;
                  auVar36._12_4_ = ~-(uint)(0.0 < auVar63._0_4_) & uVar106;
                  goto LAB_18000b91d;
                }
                if (bVar20 == 0x25) {
                  fVar72 = FUN_1800f9c58(fVar68);
                  fVar46 = FUN_1800f9c88(fVar68);
                  fVar31 = FUN_1800f9c58(fVar68);
                  fVar68 = FUN_1800f9c88(fVar68);
                  auVar35._4_4_ = fVar31;
                  auVar35._0_4_ = fVar68;
                  auVar35._12_4_ = fVar72;
                  auVar35._8_4_ = fVar46;
                  puVar15 = extraout_RAX_00;
                  lVar23 = DAT_1801152e8;
                  uVar14 = _DAT_18010eac0;
                  uVar48 = uRam000000018010eac4;
                  uVar57 = uRam000000018010eac8;
                  uVar59 = uRam000000018010eacc;
                  uVar62 = _DAT_18010eab0;
                  uVar100 = uRam000000018010eab4;
                  uVar101 = uRam000000018010eab8;
                  uVar102 = uRam000000018010eabc;
                  uVar103 = _DAT_18010eb10;
                  uVar104 = uRam000000018010eb14;
                  uVar105 = uRam000000018010eb18;
                  uVar106 = uRam000000018010eb1c;
LAB_18000c21a:
                  uVar24 = (ulonglong)local_314;
                  goto LAB_18000bf37;
                }
              }
            }
            goto LAB_18000c826;
          }
          uVar19 = (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14);
          puVar15 = (undefined1 *)(uVar19 * 2);
          bVar20 = *(byte *)(param_2 + uVar19 * 0x10);
          if (bVar20 == 0) {
LAB_18000c10a:
            uVar16 = (ulonglong)*(uint *)(param_3 + 4 + uVar16 * 0x14);
            uVar22 = uVar29;
          }
          else {
            puVar15 = (undefined1 *)(ulonglong)uVar29;
            auStack_2e8[(longlong)puVar15] = (uint)bVar20;
            uVar22 = uVar29 + 1;
          }
        }
        else {
          bVar9 = false;
          if (bVar20 != 0x27) {
            if (bVar20 == 0x28) {
              bVar9 = *(float *)(param_2 +
                                ((ulonglong)(*(uint *)(param_3 + 8 + uVar16 * 0x14) & 3) +
                                (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14) * 4) * 4) !=
                      0.0;
              puVar15 = (undefined1 *)(ulonglong)bVar9;
              bVar28 = !bVar9;
              if (*(char *)(param_3 + 1 + uVar16 * 0x14) == '\0') {
                bVar28 = bVar9;
              }
              bVar28 = !bVar28;
            }
            else if (bVar20 == 0x29) {
              auVar82 = *(undefined1 (*) [16])
                         (param_2 + (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14) * 0x10);
              uVar22 = auVar82._12_4_;
              if (*(char *)(param_3 + 8 + uVar16 * 0x14) != -0x1c) {
                uVar42 = auVar82._0_4_;
                uVar43 = auVar82._4_4_;
                uVar60 = auVar82._8_4_;
                lVar18 = (ulonglong)*(byte *)(param_3 + 8 + uVar16 * 0x14) * 0x40;
                puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
                auVar83._0_4_ = uVar43 & *puVar3;
                auVar83._4_4_ = uVar43 & puVar3[1];
                auVar83._8_4_ = uVar43 & puVar3[2];
                auVar83._12_4_ = uVar43 & puVar3[3];
                puVar3 = (uint *)(lVar18 + lVar23);
                auVar40._0_4_ = uVar42 & *puVar3;
                auVar40._4_4_ = uVar42 & puVar3[1];
                auVar40._8_4_ = uVar42 & puVar3[2];
                auVar40._12_4_ = uVar42 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
                auVar54._0_4_ = uVar60 & *puVar3;
                auVar54._4_4_ = uVar60 & puVar3[1];
                auVar54._8_4_ = uVar60 & puVar3[2];
                auVar54._12_4_ = uVar60 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
                auVar66._0_4_ = uVar22 & *puVar3;
                auVar66._4_4_ = uVar22 & puVar3[1];
                auVar66._8_4_ = uVar22 & puVar3[2];
                auVar66._12_4_ = uVar22 & puVar3[3];
                auVar82 = auVar83 | auVar40 | auVar54 | auVar66;
              }
              auVar89 = *(undefined1 (*) [16])
                         (param_2 + (ulonglong)*(ushort *)(param_3 + 0x12 + uVar16 * 0x14) * 0x10);
              uVar22 = auVar89._12_4_;
              if (*(char *)(param_3 + 0xc + uVar16 * 0x14) != -0x1c) {
                uVar42 = auVar89._0_4_;
                uVar43 = auVar89._4_4_;
                uVar60 = auVar89._8_4_;
                lVar18 = (ulonglong)*(byte *)(param_3 + 0xc + uVar16 * 0x14) * 0x40;
                puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
                auVar90._0_4_ = uVar43 & *puVar3;
                auVar90._4_4_ = uVar43 & puVar3[1];
                auVar90._8_4_ = uVar43 & puVar3[2];
                auVar90._12_4_ = uVar43 & puVar3[3];
                puVar3 = (uint *)(lVar18 + lVar23);
                auVar41._0_4_ = uVar42 & *puVar3;
                auVar41._4_4_ = uVar42 & puVar3[1];
                auVar41._8_4_ = uVar42 & puVar3[2];
                auVar41._12_4_ = uVar42 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
                auVar55._0_4_ = uVar60 & *puVar3;
                auVar55._4_4_ = uVar60 & puVar3[1];
                auVar55._8_4_ = uVar60 & puVar3[2];
                auVar55._12_4_ = uVar60 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
                auVar67._0_4_ = uVar22 & *puVar3;
                auVar67._4_4_ = uVar22 & puVar3[1];
                auVar67._8_4_ = uVar22 & puVar3[2];
                auVar67._12_4_ = uVar22 & puVar3[3];
                auVar89 = auVar90 | auVar41 | auVar55 | auVar67;
              }
              lVar18 = (ulonglong)*(byte *)(param_3 + 2 + uVar16 * 0x14) * 0x10;
              uVar22 = *(uint *)(&DAT_18010eb90 + lVar18);
              uVar42 = *(uint *)(lVar18 + 0x18010eb94);
              uVar43 = *(uint *)(lVar18 + 0x18010eb98);
              puVar15 = (undefined1 *)(ulonglong)(*(uint *)(param_3 + 8 + uVar16 * 0x14) & 3);
              local_2f8[0] = (float)((uVar42 & -(uint)(auVar89._0_4_ == auVar82._0_4_) |
                                     uVar22 & -(uint)(auVar82._0_4_ < auVar89._0_4_)) ^ uVar43);
              local_2f8[1] = (float)((uVar42 & -(uint)(auVar89._4_4_ == auVar82._4_4_) |
                                     uVar22 & -(uint)(auVar82._4_4_ < auVar89._4_4_)) ^ uVar43);
              local_2f8[2] = (float)((uVar42 & -(uint)(auVar89._8_4_ == auVar82._8_4_) |
                                     uVar22 & -(uint)(auVar82._8_4_ < auVar89._8_4_)) ^ uVar43);
              local_2f8[3] = (float)((uVar42 & -(uint)(auVar89._12_4_ == auVar82._12_4_) |
                                     uVar22 & -(uint)(auVar82._12_4_ < auVar89._12_4_)) ^ uVar43);
              bVar28 = local_2f8[(longlong)puVar15] == 0.0;
            }
            else {
              if ((bVar20 == 0x2a) || (bVar20 == 0x2c)) goto LAB_18000c771;
              if (bVar20 != 0x2d) {
                if (bVar20 == 0x2e) goto LAB_18000c4ea;
                if (bVar20 == 0x4e) {
                  iVar30 = (int)fVar72;
                  if (fVar72 < 0.0) {
                    iVar30 = (int)fVar72 + -1;
                  }
                  fVar68 = (float)iVar30;
                  uVar42 = (uint)ABS(fVar68);
                  uVar22 = 0x400;
                  if (uVar42 < 0x401) {
                    uVar22 = uVar42;
                  }
                  fVar46 = *(float *)(*(longlong *)(param_1 + 0xd70) + (ulonglong)uVar22 * 4) *
                           *(float *)(*(longlong *)(param_1 + 0xd68) +
                                     (ulonglong)
                                     (uint)(int)((ABS(fVar68) - (float)(int)uVar42) * 1024.0) * 4);
                  auVar35 = rcpss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
                  auVar35._0_4_ =
                       (float)(auVar35._0_4_ & -(uint)(fVar68 < 0.0) |
                              ~-(uint)(fVar68 < 0.0) & (uint)fVar46);
                  uVar22 = (uint)ABS(fVar72);
                  auVar35._4_4_ = fVar72 - fVar68;
                  puVar15 = (undefined1 *)0x400;
                  if (uVar22 < 0x401) {
                    puVar15 = (undefined1 *)(ulonglong)uVar22;
                  }
                  fVar68 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)puVar15 * 4) *
                           *(float *)(*(longlong *)(param_1 + 0xd68) +
                                     (ulonglong)
                                     (uint)(int)((ABS(fVar72) - (float)(int)uVar22) * 1024.0) * 4);
                  auVar79 = rcpss(ZEXT416((uint)fVar68),ZEXT416((uint)fVar68));
                  auVar35._12_4_ = 1.0;
                  auVar35._8_4_ =
                       (float)(auVar79._0_4_ & -(uint)(fVar72 < 0.0) |
                              ~-(uint)(fVar72 < 0.0) & (uint)fVar68);
                  goto LAB_18000bf37;
                }
                if (bVar20 != 0x4f) goto LAB_18000c826;
                fVar46 = 0.0;
                fVar31 = ABS(fVar72);
                bVar9 = fVar31 <= 0.0;
                bVar28 = fVar31 <= 0.0;
                if (0x3f7fffff < ((uint)fVar31 & 0x7f800000)) {
                  fVar46 = (float)(int)(((int)fVar31 >> 0x17) - 0x7e);
                  fVar31 = fVar31 / *(float *)(*(longlong *)(param_1 + 0xd70) + -0x1f8 +
                                              (ulonglong)(uint)((int)fVar31 >> 0x17) * 4);
                }
                iVar30 = 0;
                if (-1 < (int)(fVar31 * 1024.0)) {
                  iVar30 = (int)(fVar31 * 1024.0);
                }
                puVar15 = *(undefined1 **)(param_1 + 0xd60);
                auVar77._0_4_ = ~-(uint)bVar9 & (uint)(float)(((uint)fVar68 >> 0x17) - 0x7f);
                auVar77._4_4_ =
                     ~-(uint)(ABS(fVar72) <= 0.0) & ((uint)fVar68 & 0x7fffff | 0x3f800000);
                auVar77._8_4_ =
                     ~-(uint)(ABS(fVar72) <= 0.0) &
                     (~-(uint)bVar28 & (uint)(fVar46 + *(float *)(puVar15 + (longlong)iVar30 * 4)) |
                     -(uint)bVar28 & 0xff800000);
                auVar77._12_4_ = ~-(uint)(ABS(fVar72) <= 0.0) & 0x3f800000;
                auVar10._4_4_ = -(uint)(ABS(fVar72) <= 0.0) & uRam000000018010eaf4;
                auVar10._0_4_ = -(uint)bVar9 & _DAT_18010eaf0;
                auVar10._8_4_ = -(uint)(ABS(fVar72) <= 0.0) & uRam000000018010eaf8;
                auVar10._12_4_ = -(uint)(ABS(fVar72) <= 0.0) & uRam000000018010eafc;
                auVar35 = auVar77 | auVar10;
                goto LAB_18000b7e4;
              }
              auVar82 = *(undefined1 (*) [16])
                         (param_2 + (ulonglong)*(ushort *)(param_3 + 0x10 + uVar16 * 0x14) * 0x10);
              uVar22 = auVar82._12_4_;
              if (*(char *)(param_3 + 8 + uVar16 * 0x14) != -0x1c) {
                uVar42 = auVar82._0_4_;
                uVar43 = auVar82._4_4_;
                uVar60 = auVar82._8_4_;
                lVar18 = (ulonglong)*(byte *)(param_3 + 8 + uVar16 * 0x14) * 0x40;
                puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
                auVar81._0_4_ = uVar43 & *puVar3;
                auVar81._4_4_ = uVar43 & puVar3[1];
                auVar81._8_4_ = uVar43 & puVar3[2];
                auVar81._12_4_ = uVar43 & puVar3[3];
                puVar3 = (uint *)(lVar18 + lVar23);
                auVar38._0_4_ = uVar42 & *puVar3;
                auVar38._4_4_ = uVar42 & puVar3[1];
                auVar38._8_4_ = uVar42 & puVar3[2];
                auVar38._12_4_ = uVar42 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
                auVar52._0_4_ = uVar60 & *puVar3;
                auVar52._4_4_ = uVar60 & puVar3[1];
                auVar52._8_4_ = uVar60 & puVar3[2];
                auVar52._12_4_ = uVar60 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
                auVar64._0_4_ = uVar22 & *puVar3;
                auVar64._4_4_ = uVar22 & puVar3[1];
                auVar64._8_4_ = uVar22 & puVar3[2];
                auVar64._12_4_ = uVar22 & puVar3[3];
                auVar82 = auVar81 | auVar38 | auVar52 | auVar64;
              }
              auVar89 = *(undefined1 (*) [16])
                         (param_2 + (ulonglong)*(ushort *)(param_3 + 0x12 + uVar16 * 0x14) * 0x10);
              uVar22 = auVar89._12_4_;
              if (*(char *)(param_3 + 0xc + uVar16 * 0x14) != -0x1c) {
                uVar42 = auVar89._0_4_;
                uVar43 = auVar89._4_4_;
                uVar60 = auVar89._8_4_;
                lVar18 = (ulonglong)*(byte *)(param_3 + 0xc + uVar16 * 0x14) * 0x40;
                puVar3 = (uint *)(lVar18 + 0x10 + lVar23);
                auVar88._0_4_ = uVar43 & *puVar3;
                auVar88._4_4_ = uVar43 & puVar3[1];
                auVar88._8_4_ = uVar43 & puVar3[2];
                auVar88._12_4_ = uVar43 & puVar3[3];
                puVar3 = (uint *)(lVar18 + lVar23);
                auVar39._0_4_ = uVar42 & *puVar3;
                auVar39._4_4_ = uVar42 & puVar3[1];
                auVar39._8_4_ = uVar42 & puVar3[2];
                auVar39._12_4_ = uVar42 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x20 + lVar23);
                auVar53._0_4_ = uVar60 & *puVar3;
                auVar53._4_4_ = uVar60 & puVar3[1];
                auVar53._8_4_ = uVar60 & puVar3[2];
                auVar53._12_4_ = uVar60 & puVar3[3];
                puVar3 = (uint *)(lVar18 + 0x30 + lVar23);
                auVar65._0_4_ = uVar22 & *puVar3;
                auVar65._4_4_ = uVar22 & puVar3[1];
                auVar65._8_4_ = uVar22 & puVar3[2];
                auVar65._12_4_ = uVar22 & puVar3[3];
                auVar89 = auVar88 | auVar39 | auVar53 | auVar65;
              }
              lVar18 = (ulonglong)*(byte *)(param_3 + 2 + uVar16 * 0x14) * 0x10;
              uVar22 = *(uint *)(&DAT_18010eb90 + lVar18);
              uVar42 = *(uint *)(lVar18 + 0x18010eb94);
              uVar43 = *(uint *)(lVar18 + 0x18010eb98);
              puVar15 = (undefined1 *)(ulonglong)(*(uint *)(param_3 + 8 + uVar16 * 0x14) & 3);
              local_2f8[0] = (float)((uVar22 & -(uint)(auVar82._0_4_ < auVar89._0_4_) |
                                     uVar42 & -(uint)(auVar89._0_4_ == auVar82._0_4_)) ^ uVar43);
              local_2f8[1] = (float)((uVar22 & -(uint)(auVar82._4_4_ < auVar89._4_4_) |
                                     uVar42 & -(uint)(auVar89._4_4_ == auVar82._4_4_)) ^ uVar43);
              local_2f8[2] = (float)((uVar22 & -(uint)(auVar82._8_4_ < auVar89._8_4_) |
                                     uVar42 & -(uint)(auVar89._8_4_ == auVar82._8_4_)) ^ uVar43);
              local_2f8[3] = (float)((uVar22 & -(uint)(auVar82._12_4_ < auVar89._12_4_) |
                                     uVar42 & -(uint)(auVar89._12_4_ == auVar82._12_4_)) ^ uVar43);
              bVar28 = local_2f8[(longlong)puVar15] == 0.0;
            }
LAB_18000c76b:
            bVar9 = false;
            auVar73 = auVar35;
            if (!bVar28) goto LAB_18000c771;
            goto LAB_18000c826;
          }
          uVar22 = uVar29 - 1;
          puVar3 = auStack_2e8 + uVar22;
          *puVar3 = *puVar3 - 1;
          if (*puVar3 != 0) goto LAB_18000c10a;
        }
LAB_18000b7e4:
        bVar9 = false;
        auVar73 = auVar35;
        uVar29 = uVar22;
      }
LAB_18000c826:
      if (-1 < (char)bVar7) {
        uVar8 = *(ushort *)(param_3 + 0x11 + uVar16 * 0x14);
        uVar14 = (uint)uVar8;
        if ((short)uVar8 < 0) {
          uVar14 = (uVar8 & 0x7fff) + uVar27;
        }
        lVar18 = (ulonglong)*(byte *)(param_3 + 0x10 + uVar16 * 0x14) * 0x10;
        uVar48 = *(uint *)(&DAT_18010e9b0 + lVar18);
        uVar57 = *(uint *)(lVar18 + 0x18010e9b4);
        uVar59 = *(uint *)(lVar18 + 0x18010e9b8);
        uVar62 = *(uint *)(lVar18 + 0x18010e9bc);
        bVar7 = *(byte *)(param_3 + 0x13 + uVar16 * 0x14);
        puVar15 = (undefined1 *)(ulonglong)bVar7;
        if (bVar7 != 0xc3) {
          uVar100 = *(uint *)(param_2 + 0x42a0);
          uVar101 = *(uint *)(param_2 + 0x42a4);
          uVar102 = *(uint *)(param_2 + 0x42a8);
          uVar103 = *(uint *)(param_2 + 0x42ac);
          uVar22 = (uint)bVar7;
          uVar104 = uVar100;
          uVar105 = uVar100;
          uVar106 = uVar100;
          uVar27 = uVar100;
          if ((bVar7 != 0) &&
             ((uVar22 == 2 ||
              ((uVar104 = uVar101, uVar105 = uVar101, uVar106 = uVar101, uVar27 = uVar101,
               uVar22 != 0x55 &&
               ((uVar22 == 0x57 ||
                ((uVar104 = uVar102, uVar105 = uVar102, uVar106 = uVar102, uVar27 = uVar102,
                 uVar22 != 0xaa &&
                 (((uVar22 == 0xac || (uVar27 = uVar100, uVar22 == 0xe6)) ||
                  ((uVar104 = uVar103, uVar105 = uVar103, uVar106 = uVar103, uVar27 = uVar103,
                   uVar22 != 0xff &&
                   (uVar104 = uVar100, uVar105 = uVar101, uVar106 = uVar102, uVar22 == 0x101))))))))
               )))))) {
            uVar104 = uVar27 ^ 0xffffffff;
            uVar105 = uVar27 ^ 0xffffffff;
            uVar106 = uVar27 ^ 0xffffffff;
            uVar27 = uVar27 ^ 0xffffffff;
          }
          uVar48 = uVar104 & uVar48;
          uVar57 = uVar105 & uVar57;
          uVar59 = uVar106 & uVar59;
          uVar62 = uVar27 & uVar62;
        }
        puVar3 = (uint *)(param_2 + (ulonglong)uVar14 * 0x10);
        uVar100 = puVar3[1];
        uVar101 = puVar3[2];
        uVar102 = puVar3[3];
        puVar4 = (uint *)(param_2 + (ulonglong)uVar14 * 0x10);
        *puVar4 = ~uVar48 & *puVar3 | uVar48 & auVar73._0_4_;
        puVar4[1] = ~uVar57 & uVar100 | uVar57 & auVar73._4_4_;
        puVar4[2] = ~uVar59 & uVar101 | uVar59 & auVar73._8_4_;
        puVar4[3] = ~uVar62 & uVar102 | uVar62 & auVar73._12_4_;
        uVar14 = _DAT_18010eac0;
        uVar48 = uRam000000018010eac4;
        uVar57 = uRam000000018010eac8;
        uVar59 = uRam000000018010eacc;
        uVar62 = _DAT_18010eab0;
        uVar100 = uRam000000018010eab4;
        uVar101 = uRam000000018010eab8;
        uVar102 = uRam000000018010eabc;
        uVar103 = _DAT_18010eb10;
        uVar104 = uRam000000018010eb14;
        uVar105 = uRam000000018010eb18;
        uVar106 = uRam000000018010eb1c;
      }
      uVar16 = (ulonglong)((int)uVar16 + 1);
      auVar35 = auVar73;
    } while (!bVar9);
    uVar16 = CONCAT71((int7)((ulonglong)puVar15 >> 8),1);
  }
  return uVar16;
}

