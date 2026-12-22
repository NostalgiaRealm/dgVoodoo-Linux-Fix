/*
 * FUN_1000f490 at 1000f490
 * undefined FUN_1000f490(void)
 * Address ranges: 1000f490-10011dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000f490(int param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  undefined8 *puVar24;
  float *pfVar25;
  undefined1 (*pauVar26) [12];
  undefined2 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  char cVar40;
  uint *puVar41;
  uint uVar42;
  uint uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 in_register_00005008;
  byte bVar47;
  byte bVar58;
  byte bVar59;
  float fVar48;
  float fVar49;
  undefined1 auVar51 [12];
  undefined8 uVar50;
  float fVar61;
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  byte bVar60;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  byte bVar62;
  byte bVar77;
  float fVar63;
  float fVar64;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar85;
  byte bVar86;
  undefined1 auVar66 [12];
  byte bVar88;
  byte bVar89;
  byte bVar90;
  undefined1 auVar69 [16];
  byte bVar78;
  byte bVar84;
  byte bVar87;
  undefined1 auVar67 [12];
  byte bVar91;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  byte bVar92;
  byte bVar95;
  byte bVar96;
  float fVar97;
  byte bVar98;
  float fVar99;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 uVar102;
  undefined1 uVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  byte local_150;
  byte bStack_14f;
  byte bStack_14e;
  byte bStack_14d;
  byte bStack_14c;
  byte bStack_14b;
  byte bStack_14a;
  byte bStack_149;
  byte bStack_148;
  byte bStack_147;
  byte bStack_146;
  byte bStack_145;
  byte bStack_144;
  byte bStack_143;
  byte bStack_142;
  byte bStack_141;
  byte local_130;
  byte bStack_12f;
  byte bStack_12e;
  byte bStack_12d;
  byte bStack_12c;
  byte bStack_12b;
  byte bStack_12a;
  byte bStack_129;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined2 local_f0;
  byte bStack_ee;
  byte bStack_ed;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  undefined1 uStack_e9;
  float fStack_e8;
  float fStack_e4;
  byte bStack_be;
  byte bStack_bd;
  byte bStack_bc;
  byte bStack_bb;
  byte bStack_ba;
  byte bStack_b9;
  undefined1 auVar53 [16];
  undefined8 uVar65;
  undefined1 auVar68 [16];
  undefined1 auVar70 [16];
  
  puVar41 = (uint *)param_2[9];
  if (puVar41 == (uint *)0x0) {
    puVar41 = (uint *)(param_1 + 0x2c);
    param_2[9] = (int)puVar41;
  }
  uVar45 = uRam100a5458;
  uVar44 = _DAT_100a5450;
  uVar43 = puVar41[1];
  pfVar25 = (float *)(puVar41 + 4);
  uVar42 = puVar41[3];
  fVar48 = (float)*puVar41;
  fVar63 = (float)uVar43;
  auVar75._4_4_ = fVar63;
  auVar75._0_4_ = fVar48;
  fVar16 = *pfVar25;
  fVar64 = (float)(uVar43 + uVar42);
  uVar43 = puVar41[2];
  auVar57._0_4_ = (float)(*puVar41 + uVar43);
  auVar57._4_4_ = fVar64;
  fVar17 = (float)puVar41[5];
  piVar1 = param_2 + 0xb;
  iVar18 = *piVar1;
  uVar65 = CONCAT44(*(undefined4 *)(iVar18 + 0x10),*(undefined4 *)(iVar18 + 8));
  uVar19 = *(undefined4 *)(iVar18 + 0x18);
  uVar50 = CONCAT44(*(undefined4 *)(iVar18 + 0x14),*(undefined4 *)(iVar18 + 0xc));
  uVar20 = *(uint *)(iVar18 + 0x1c);
  uStack_f8 = (ulonglong)uVar20;
  if (*(char *)((int)param_2 + 0x1f) == '\0') {
    if (((*(char *)((int)param_2 + 0x21) != '\0') || ((char)param_2[8] != '\0')) &&
       (uVar43 = 0, param_4 != 0)) {
      auVar100._8_4_ = uVar20;
      auVar100._0_8_ = uVar50;
      auVar100._12_4_ = 0;
      auVar76._8_4_ = uVar19;
      auVar76._0_8_ = uVar65;
      auVar76._12_4_ = 0;
      do {
        uVar42 = uVar43;
        if (param_3 != 0) {
          uVar42 = (uint)*(ushort *)(param_3 + uVar43 * 2);
        }
        pauVar26 = (undefined1 (*) [12])(*param_2 + param_2[3] * uVar42);
        fVar106 = (float)*(undefined8 *)(*pauVar26 + 8);
        fVar104 = (float)((ulonglong)*(undefined8 *)(*pauVar26 + 8) >> 0x20);
        auVar66 = *pauVar26;
        auVar67 = *pauVar26;
        fVar97 = (float)*(undefined8 *)*pauVar26;
        fVar99 = (float)((ulonglong)*(undefined8 *)*pauVar26 >> 0x20);
        if ((char)param_2[8] != '\0') {
          bVar92 = (byte)uVar44;
          bVar95 = (byte)((ulonglong)uVar44 >> 0x20);
          bVar96 = (byte)uVar45;
          bVar98 = (byte)((ulonglong)uVar45 >> 0x20);
          uVar20 = (uint)(byte)(-(fVar104 < 0.0) & bVar98 | -(fVar99 < fVar63) & bVar95 |
                               -(fVar106 < fVar16) & bVar96 | -(fVar97 < fVar48) & bVar92);
          bVar92 = -(0.0 <= fVar104) & bVar98 | -(fVar64 <= fVar99) & bVar95 |
                   -(fVar17 <= fVar106) & bVar96 | -(auVar57._0_4_ <= fVar97) & bVar92;
          uVar42 = *(uint *)(&DAT_100a5470 +
                            (bVar92 & 1 | (uVar20 & 3 | (bVar92 & 2) << 1) << 1) * 4);
          uVar20 = *(uint *)(&DAT_100a5460 + ((uVar20 & 4 | bVar92 >> 1 & 3) >> 1) * 4);
          *(uint *)*piVar1 = uVar42 | *(uint *)*piVar1;
          *(uint *)(*piVar1 + 4) = (uVar42 | 0x2a) & *(uint *)(*piVar1 + 4);
          *(uint *)*piVar1 = uVar20 | *(uint *)*piVar1;
          *(uint *)(*piVar1 + 4) = (uVar20 | 0x15) & *(uint *)(*piVar1 + 4);
        }
        uVar43 = uVar43 + 1;
        auVar28._12_4_ = fVar104;
        auVar28._0_12_ = auVar67;
        auVar76 = NEON_fmin(auVar76,auVar28,4);
        uVar65 = auVar76._0_8_;
        auVar29._12_4_ = fVar104;
        auVar29._0_12_ = auVar66;
        auVar100 = NEON_fmax(auVar100,auVar29,4);
        uVar50 = auVar100._0_8_;
      } while (uVar43 < param_4);
    }
    goto LAB_10011d78;
  }
  pfVar2 = (float *)(param_2 + 0x10);
  pfVar3 = (float *)(param_2 + 0x14);
  piVar4 = param_2 + 8;
  param_2[0x12] = (int)((float)puVar41[5] - *pfVar25);
  param_2[0x13] = 0x3f800000;
  *pfVar2 = (float)uVar43 * 0.5;
  param_2[0x11] = (int)((float)uVar42 * -0.5);
  uVar43 = puVar41[2];
  uVar42 = *puVar41;
  uVar21 = puVar41[3];
  uVar22 = puVar41[1];
  pauVar5 = (undefined1 (*) [16])(param_2 + 0x1c);
  param_2[0x16] = (int)*pfVar25;
  param_2[0x17] = 0;
  *pfVar3 = (float)uVar43 * 0.5 + (float)uVar42;
  param_2[0x15] = (int)((float)uVar21 * 0.5 + (float)uVar22);
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  *(int *)((int)pauVar5 + 0) = 0;
  *(int *)((int)pauVar5 + 4) = 0;
  pauVar6 = (undefined1 (*) [16])(param_2 + 0x18);
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  *(int *)((int)pauVar6 + 0) = 0;
  *(int *)((int)pauVar6 + 4) = 0;
  puVar41 = (uint *)(param_1 + 0x4f0);
  uVar43 = *puVar41;
  piVar7 = param_2 + 0x40;
  *(bool *)piVar7 = (uVar43 & 0x3f) != 0;
  if ((char)*piVar4 != '\0') {
    if ((uVar43 & 0x3f) == 0) {
      *(uint *)(iVar18 + 4) = *(uint *)(iVar18 + 4) & 0xfffff03f;
    }
    else {
      uVar44 = *(undefined8 *)(param_1 + 0x230);
      *(undefined8 *)(param_2 + 0x22) = *(undefined8 *)(param_1 + 0x238);
      *(undefined8 *)(param_2 + 0x20) = uVar44;
      uVar44 = *(undefined8 *)(param_1 + 0x240);
      *(undefined8 *)(param_2 + 0x26) = *(undefined8 *)(param_1 + 0x248);
      *(undefined8 *)(param_2 + 0x24) = uVar44;
      uVar44 = *(undefined8 *)(param_1 + 0x250);
      *(undefined8 *)(param_2 + 0x2a) = *(undefined8 *)(param_1 + 600);
      *(undefined8 *)(param_2 + 0x28) = uVar44;
      uVar44 = *(undefined8 *)(param_1 + 0x260);
      *(undefined8 *)(param_2 + 0x2e) = *(undefined8 *)(param_1 + 0x268);
      *(undefined8 *)(param_2 + 0x2c) = uVar44;
      uVar44 = *(undefined8 *)(param_1 + 0x270);
      *(undefined8 *)(param_2 + 0x32) = *(undefined8 *)(param_1 + 0x278);
      *(undefined8 *)(param_2 + 0x30) = uVar44;
      uVar44 = *(undefined8 *)(param_1 + 0x280);
      *(undefined8 *)(param_2 + 0x36) = *(undefined8 *)(param_1 + 0x288);
      *(undefined8 *)(param_2 + 0x34) = uVar44;
    }
  }
  piVar8 = param_2 + 0xc;
  if ((*piVar8 == 0) && ((char)*piVar7 == '\0')) {
    cVar40 = '\0';
  }
  else {
    cVar40 = '\x01';
  }
  *(char *)((int)param_2 + 0x101) = cVar40;
  piVar9 = param_2 + 1;
  pcVar10 = (char *)((int)param_2 + 0x102);
  *pcVar10 = *piVar9 != 0;
  uVar43 = param_2[6];
  if (*(uint *)(param_1 + 0x4ec) < (uint)param_2[6]) {
    uVar43 = *(uint *)(param_1 + 0x4ec);
  }
  if (uVar43 == 0) {
    piVar11 = param_2 + 10;
    if (*piVar11 == 0) {
      FUN_10006ea8(param_1);
      *piVar11 = *(int *)(param_1 + 0x9cc) + 0x800;
    }
    uVar45 = uRam100a5458;
    uVar44 = _DAT_100a5450;
    if (param_4 != 0) {
      piVar12 = param_2 + 0xe;
      piVar13 = param_2 + 0xd;
      uVar43 = 0;
      do {
        uVar42 = uVar43;
        if (param_3 != 0) {
          uVar42 = (uint)*(ushort *)(param_3 + uVar43 * 2);
        }
        puVar24 = (undefined8 *)(*param_2 + param_2[3] * uVar42);
        uVar46 = *puVar24;
        fVar48 = *(float *)(puVar24 + 1);
        if (*pcVar10 != '\0') {
          puVar24 = (undefined8 *)(*piVar9 + param_2[4] * uVar42);
          local_120 = *puVar24;
          uStack_118 = (ulonglong)*(uint *)(puVar24 + 1) | 0x3f80000000000000;
        }
        auVar56 = ZEXT116(0) << 8;
        fStack_e8 = 0.0;
        fStack_e4 = 0.0;
        local_f0 = 0;
        bStack_ee = 0;
        bStack_ed = 0;
        bStack_ec = 0;
        bStack_eb = 0;
        uStack_ea = 0;
        uStack_e9 = 0;
        fVar63 = (float)uVar46;
        fVar64 = (float)((ulonglong)uVar46 >> 0x20);
        if (*(char *)((int)param_2 + 0x101) != '\0') {
          iVar18 = *(int *)(param_1 + 0x9cc);
          fVar97 = fVar48 * (float)*(undefined8 *)(iVar18 + 0x288) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x288) >> 0x20) * 1.0 +
                   fVar63 * (float)*(undefined8 *)(iVar18 + 0x280) +
                   fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x280) >> 0x20);
          fVar99 = fVar48 * (float)*(undefined8 *)(iVar18 + 0x298) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x298) >> 0x20) * 1.0 +
                   fVar63 * (float)*(undefined8 *)(iVar18 + 0x290) +
                   fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x290) >> 0x20);
          fStack_e8 = fVar48 * (float)*(undefined8 *)(iVar18 + 0x2a8) +
                      (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a8) >> 0x20) * 1.0 +
                      fVar63 * (float)*(undefined8 *)(iVar18 + 0x2a0) +
                      fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a0) >> 0x20);
          fStack_e4 = fVar48 * (float)*(undefined8 *)(iVar18 + 0x2b8) +
                      (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b8) >> 0x20) * 1.0 +
                      fVar63 * (float)*(undefined8 *)(iVar18 + 0x2b0) +
                      fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b0) >> 0x20);
          local_f0 = SUB42(fVar97,0);
          bStack_ee = (byte)((uint)fVar97 >> 0x10);
          bStack_ed = (byte)((uint)fVar97 >> 0x18);
          bStack_ec = SUB41(fVar99,0);
          bStack_eb = (byte)((uint)fVar99 >> 8);
          uStack_ea = (undefined1)((uint)fVar99 >> 0x10);
          uStack_e9 = (undefined1)((uint)fVar99 >> 0x18);
        }
        if (*pcVar10 != '\0') {
          FUN_10006ce0(param_1,10);
          iVar18 = *(int *)(param_1 + 0x9cc);
          fVar97 = (float)local_120;
          fVar99 = (float)((ulonglong)local_120 >> 0x20);
          fVar106 = (float)uStack_118;
          fVar104 = (float)(uStack_118 >> 0x20);
          auVar56._0_4_ =
               fVar106 * (float)*(undefined8 *)(iVar18 + 0x608) +
               fVar104 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x608) >> 0x20) +
               fVar97 * (float)*(undefined8 *)(iVar18 + 0x600) +
               fVar99 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x600) >> 0x20);
          auVar56._4_4_ =
               fVar106 * (float)*(undefined8 *)(iVar18 + 0x618) +
               fVar104 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x618) >> 0x20) +
               fVar97 * (float)*(undefined8 *)(iVar18 + 0x610) +
               fVar99 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x610) >> 0x20);
          auVar56._8_4_ =
               fVar106 * (float)*(undefined8 *)(iVar18 + 0x628) +
               fVar104 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x628) >> 0x20) +
               fVar97 * (float)*(undefined8 *)(iVar18 + 0x620) +
               fVar99 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x620) >> 0x20);
          auVar56._12_4_ =
               fVar106 * (float)*(undefined8 *)(iVar18 + 0x638) +
               fVar104 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x638) >> 0x20) +
               fVar97 * (float)*(undefined8 *)(iVar18 + 0x630) +
               fVar99 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x630) >> 0x20);
        }
        puVar24 = (undefined8 *)*piVar11;
        fVar97 = fVar48 * (float)puVar24[1] + (float)((ulonglong)puVar24[1] >> 0x20) * 1.0 +
                 fVar63 * (float)*puVar24 + fVar64 * (float)((ulonglong)*puVar24 >> 0x20);
        fVar99 = fVar48 * (float)puVar24[3] + (float)((ulonglong)puVar24[3] >> 0x20) * 1.0 +
                 fVar63 * (float)puVar24[2] + fVar64 * (float)((ulonglong)puVar24[2] >> 0x20);
        fVar106 = fVar48 * (float)puVar24[5] + (float)((ulonglong)puVar24[5] >> 0x20) * 1.0 +
                  fVar63 * (float)puVar24[4] + fVar64 * (float)((ulonglong)puVar24[4] >> 0x20);
        fVar48 = fVar48 * (float)puVar24[7] + (float)((ulonglong)puVar24[7] >> 0x20) * 1.0 +
                 fVar63 * (float)puVar24[6] + fVar64 * (float)((ulonglong)puVar24[6] >> 0x20);
        bStack_148 = SUB41(fVar106,0);
        bStack_141 = (byte)((uint)fVar48 >> 0x18);
        bStack_14c = SUB41(fVar99,0);
        bStack_14b = (byte)((uint)fVar99 >> 8);
        bStack_14a = (byte)((uint)fVar99 >> 0x10);
        bStack_149 = (byte)((uint)fVar99 >> 0x18);
        if (*piVar8 != 0) {
          puVar24 = (undefined8 *)(uVar43 * 0x20 + *piVar8);
          puVar24[1] = CONCAT44(fStack_e4,fStack_e8);
          *puVar24 = CONCAT17(uStack_e9,
                              CONCAT16(uStack_ea,
                                       CONCAT15(bStack_eb,
                                                CONCAT14(bStack_ec,
                                                         CONCAT13(bStack_ed,
                                                                  CONCAT12(bStack_ee,local_f0))))));
          puVar24 = (undefined8 *)((uVar43 * 0x20 | 0x10) + *piVar8);
          puVar24[1] = auVar56._8_8_;
          *puVar24 = auVar56._0_8_;
        }
        uVar42 = 0;
        bStack_be = (byte)((uint)fVar48 >> 0x10);
        bStack_bc = SUB41(fVar48,0);
        bStack_bb = (byte)((uint)fVar48 >> 8);
        if ((char)*piVar4 != '\0') {
          puVar23 = (uint *)*piVar1;
          cVar40 = (char)*piVar7;
          piVar15 = param_2 + 0x20;
          if (cVar40 == '\0') {
            piVar15 = (int *)0x0;
          }
          bVar95 = (byte)((ulonglong)uVar44 >> 0x20);
          bVar96 = (byte)uVar45;
          bVar92 = (byte)uVar44;
          bVar98 = (byte)((ulonglong)uVar45 >> 0x20);
          if (piVar15 == (int *)0x0) {
            uVar42 = 0;
            puVar23[1] = puVar23[1] & 0xfffff03f;
          }
          else {
            bVar77 = 0;
            bVar62 = 0;
            bVar83 = 0;
            bVar78 = 0;
            bVar79 = 0;
            bVar80 = 0;
            bVar81 = 0;
            bVar82 = 0;
            bVar84 = 0;
            bVar85 = 0;
            bVar86 = 0;
            bVar87 = 0;
            bVar88 = 0;
            bVar89 = 0;
            bVar90 = 0;
            bVar91 = 0;
            uStack_108 = 0;
            local_110 = 0;
            if ((*puVar41 & 1) != 0) {
              uVar46 = FUN_100018e0();
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              bVar88 = SUB41(fVar63,0);
              bVar62 = bVar88 & (byte)uVar46;
              bVar89 = (byte)((uint)fVar63 >> 8);
              bVar77 = bVar89 & (byte)((ulonglong)uVar46 >> 8);
              bVar90 = (byte)((uint)fVar63 >> 0x10);
              bVar83 = bVar90 & (byte)((ulonglong)uVar46 >> 0x10);
              bVar91 = (byte)((uint)fVar63 >> 0x18);
              bVar78 = bVar91 & (byte)((ulonglong)uVar46 >> 0x18);
              bVar79 = bVar88 & (byte)((ulonglong)uVar46 >> 0x20);
              bVar80 = bVar89 & (byte)((ulonglong)uVar46 >> 0x28);
              bVar81 = bVar90 & (byte)((ulonglong)uVar46 >> 0x30);
              bVar82 = bVar91 & (byte)((ulonglong)uVar46 >> 0x38);
              bVar84 = bVar88 & (byte)in_register_00005008;
              bVar85 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 8);
              bVar86 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x10);
              bVar87 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x18);
              bVar88 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x20);
              bVar89 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x28);
              bVar90 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x30);
              bVar91 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x38);
            }
            uStack_128._0_2_ = CONCAT11(bVar85,bVar84);
            uStack_128._0_3_ = CONCAT12(bVar86,(undefined2)uStack_128);
            uStack_128._0_4_ = (float)CONCAT13(bVar87,(undefined3)uStack_128);
            uStack_128._0_5_ = CONCAT14(bVar88,(float)uStack_128);
            uStack_128._0_6_ = CONCAT15(bVar89,(undefined5)uStack_128);
            uStack_128._0_7_ = CONCAT16(bVar90,(undefined6)uStack_128);
            uStack_128 = CONCAT17(bVar91,(undefined7)uStack_128);
            _local_130 = CONCAT11(bVar77,bVar62);
            _local_130 = CONCAT12(bVar83,_local_130);
            _local_130 = CONCAT13(bVar78,_local_130);
            _local_130 = CONCAT14(bVar79,_local_130);
            _local_130 = CONCAT15(bVar80,_local_130);
            _local_130 = CONCAT16(bVar81,_local_130);
            _local_130 = CONCAT17(bVar82,_local_130);
            if ((*puVar41 >> 1 & 1) != 0) {
              uVar46 = FUN_100018d0();
              piVar15 = param_2 + 0x38;
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000060;
              }
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              bVar47 = SUB41(fVar63,0);
              bVar58 = (byte)((uint)fVar63 >> 8);
              bVar59 = (byte)((uint)fVar63 >> 0x10);
              bVar60 = (byte)((uint)fVar63 >> 0x18);
              uStack_128._0_2_ =
                   CONCAT11(bVar58 & (byte)((ulonglong)in_register_00005008 >> 8) | bVar85,
                            bVar47 & (byte)in_register_00005008 | bVar84);
              uStack_128._0_3_ =
                   CONCAT12(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bVar86,
                            (undefined2)uStack_128);
              uStack_128._0_4_ =
                   (float)CONCAT13(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x18) | bVar87
                                   ,(undefined3)uStack_128);
              uStack_128._0_5_ =
                   CONCAT14(bVar47 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bVar88,
                            (float)uStack_128);
              uStack_128._0_6_ =
                   CONCAT15(bVar58 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bVar89,
                            (undefined5)uStack_128);
              uStack_128._0_7_ =
                   CONCAT16(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bVar90,
                            (undefined6)uStack_128);
              uStack_128 = CONCAT17(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                    bVar91,(undefined7)uStack_128);
              _local_130 = CONCAT11(bVar58 & (byte)((ulonglong)uVar46 >> 8) | bVar77,
                                    bVar47 & (byte)uVar46 | bVar62);
              _local_130 = CONCAT12(bVar59 & (byte)((ulonglong)uVar46 >> 0x10) | bVar83,_local_130);
              _local_130 = CONCAT13(bVar60 & (byte)((ulonglong)uVar46 >> 0x18) | bVar78,_local_130);
              _local_130 = CONCAT14(bVar47 & (byte)((ulonglong)uVar46 >> 0x20) | bVar79,_local_130);
              _local_130 = CONCAT15(bVar58 & (byte)((ulonglong)uVar46 >> 0x28) | bVar80,_local_130);
              _local_130 = CONCAT16(bVar59 & (byte)((ulonglong)uVar46 >> 0x30) | bVar81,_local_130);
              _local_130 = CONCAT17(bVar60 & (byte)((ulonglong)uVar46 >> 0x38) | bVar82,_local_130);
            }
            uVar42 = *puVar41;
            if ((uVar42 >> 2 & 1) != 0) {
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              piVar15 = param_2 + 0x50;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_000000c0;
              }
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              uVar32 = (ulonglong)uStack_128 >> 0x10;
              uVar33 = (ulonglong)uStack_128 >> 0x18;
              uVar34 = (ulonglong)uStack_128 >> 0x20;
              uVar35 = (ulonglong)uStack_128 >> 0x28;
              uVar36 = (ulonglong)uStack_128 >> 0x30;
              uVar37 = (ulonglong)uStack_128 >> 0x38;
              uStack_128._0_2_ =
                   CONCAT11((byte)((uint)fVar63 >> 8) | (byte)((ulonglong)uStack_128 >> 8),
                            SUB41(fVar63,0) | (byte)uStack_128);
              uStack_128._0_3_ =
                   CONCAT12((byte)((uint)fVar63 >> 0x10) | (byte)uVar32,(undefined2)uStack_128);
              uStack_128._0_4_ =
                   (float)CONCAT13((byte)((uint)fVar63 >> 0x18) | (byte)uVar33,
                                   (undefined3)uStack_128);
              uStack_128._0_5_ = CONCAT14((char)uVar34,(float)uStack_128);
              uStack_128._0_6_ = CONCAT15((char)uVar35,(undefined5)uStack_128);
              uStack_128._0_7_ = CONCAT16((char)uVar36,(undefined6)uStack_128);
              uStack_128 = CONCAT17((char)uVar37,(undefined7)uStack_128);
            }
            if ((uVar42 >> 3 & 1) != 0) {
              piVar15 = param_2 + 0x68;
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000120;
              }
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              uStack_128 = CONCAT17((byte)((uint)fVar63 >> 0x18) |
                                    (byte)((ulonglong)uStack_128 >> 0x38),
                                    CONCAT16((byte)((uint)fVar63 >> 0x10) |
                                             (byte)((ulonglong)uStack_128 >> 0x30),
                                             CONCAT15((byte)((uint)fVar63 >> 8) |
                                                      (byte)((ulonglong)uStack_128 >> 0x28),
                                                      CONCAT14(SUB41(fVar63,0) |
                                                               (byte)((ulonglong)uStack_128 >> 0x20)
                                                               ,(int)uStack_128))));
            }
            if ((uVar42 >> 4 & 1) != 0) {
              uVar46 = FUN_100018e0();
              piVar15 = param_2 + 0x80;
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000180;
              }
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              bVar77 = SUB41(fVar63,0);
              bVar88 = (byte)((uint)fVar63 >> 8);
              bVar62 = (byte)((uint)fVar63 >> 0x10);
              bVar89 = (byte)((uint)fVar63 >> 0x18);
              uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38),
                                    CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30
                                                            ),
                                             CONCAT15(bVar88 & (byte)((ulonglong)
                                                                      in_register_00005008 >> 0x28),
                                                      CONCAT14(bVar77 & (byte)((ulonglong)
                                                                               in_register_00005008
                                                                              >> 0x20),
                                                               CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                                                                                                                
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar62 & (byte)((ulonglong)
                                                                           in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar88 & (byte)((ulonglong)
                                                                                                                                                                        
                                                  in_register_00005008 >> 8),
                                                  bVar77 & (byte)in_register_00005008)))))));
              local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar46 >> 0x38),
                                   CONCAT16(bVar62 & (byte)((ulonglong)uVar46 >> 0x30),
                                            CONCAT15(bVar88 & (byte)((ulonglong)uVar46 >> 0x28),
                                                     CONCAT14(bVar77 & (byte)((ulonglong)uVar46 >>
                                                                             0x20),
                                                              CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                       uVar46 >>
                                                                                      0x18),
                                                                       CONCAT12(bVar62 & (byte)((
                                                  ulonglong)uVar46 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)uVar46 >> 8),
                                                           bVar77 & (byte)uVar46)))))));
            }
            if ((*puVar41 >> 5 & 1) != 0) {
              uVar46 = FUN_100018d0();
              piVar15 = param_2 + 0x98;
              fVar63 = (float)CONCAT13(bStack_ed,CONCAT12(bStack_ee,local_f0));
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_000001e0;
              }
              fVar63 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fStack_e4 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                       (float)(CONCAT17(uStack_e9,
                                        CONCAT16(uStack_ea,
                                                 CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar63)))) >>
                              0x20) +
                       (float)*(undefined8 *)(piVar15 + 2) * fStack_e8 +
                       (float)*(undefined8 *)piVar15 * fVar63;
              bVar77 = SUB41(fVar63,0);
              bVar88 = (byte)((uint)fVar63 >> 8);
              bVar62 = (byte)((uint)fVar63 >> 0x10);
              bVar89 = (byte)((uint)fVar63 >> 0x18);
              uVar32 = (ulonglong)uStack_108 >> 0x10;
              uVar33 = (ulonglong)uStack_108 >> 0x18;
              uVar34 = (ulonglong)uStack_108 >> 0x20;
              uVar35 = (ulonglong)uStack_108 >> 0x28;
              uVar36 = (ulonglong)uStack_108 >> 0x30;
              uVar37 = (ulonglong)uStack_108 >> 0x38;
              uStack_108._0_2_ =
                   CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                            (byte)((ulonglong)uStack_108 >> 8),
                            bVar77 & (byte)in_register_00005008 | (byte)uStack_108);
              uStack_108._0_3_ =
                   CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) | (byte)uVar32,
                            (undefined2)uStack_108);
              uStack_108._0_4_ =
                   CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) | (byte)uVar33,
                            (undefined3)uStack_108);
              uStack_108._0_5_ =
                   CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) | (byte)uVar34,
                            (undefined4)uStack_108);
              uStack_108._0_6_ =
                   CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) | (byte)uVar35,
                            (undefined5)uStack_108);
              uStack_108._0_7_ =
                   CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) | (byte)uVar36,
                            (undefined6)uStack_108);
              uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                    (byte)uVar37,(undefined7)uStack_108);
              local_110._0_2_ =
                   CONCAT11(bVar88 & (byte)((ulonglong)uVar46 >> 8) |
                            (byte)((ulonglong)local_110 >> 8),
                            bVar77 & (byte)uVar46 | (byte)local_110);
              local_110._0_3_ =
                   CONCAT12(bVar62 & (byte)((ulonglong)uVar46 >> 0x10) | local_110._2_1_,
                            (undefined2)local_110);
              local_110._0_4_ =
                   CONCAT13(bVar89 & (byte)((ulonglong)uVar46 >> 0x18) | local_110._3_1_,
                            (undefined3)local_110);
              local_110._0_5_ =
                   CONCAT14(bVar77 & (byte)((ulonglong)uVar46 >> 0x20) | local_110._4_1_,
                            (undefined4)local_110);
              local_110._0_6_ =
                   CONCAT15(bVar88 & (byte)((ulonglong)uVar46 >> 0x28) | local_110._5_1_,
                            (undefined5)local_110);
              local_110._0_7_ =
                   CONCAT16(bVar62 & (byte)((ulonglong)uVar46 >> 0x30) | local_110._6_1_,
                            (undefined6)local_110);
              local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar46 >> 0x38) | local_110._7_1_,
                                   (undefined7)local_110);
            }
            uVar42 = *(uint *)(&DAT_100a54b0 +
                              ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) & bVar98 |
                                      -((float)((ulonglong)local_110 >> 0x20) < 0.0) & bVar95 |
                                     -((float)uStack_108 < 0.0) & bVar96 |
                                     -((float)local_110 < 0.0) & bVar92) & 3) * 4) |
                     *(uint *)(&DAT_100a54c0 +
                              ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) & bVar98 |
                                      -((float)((ulonglong)_local_130 >> 0x20) < 0.0) & bVar95 |
                                     -((float)uStack_128 < 0.0) & bVar96 |
                                     -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4);
            puVar23[1] = (*(uint *)(&DAT_100a54b0 +
                                   ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) & bVar98
                                           | -((float)((ulonglong)local_110 >> 0x20) < 0.0) & bVar95
                                          | -((float)uStack_108 < 0.0) & bVar96 |
                                            -((float)local_110 < 0.0) & bVar92) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_100a54c0 +
                                   ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) & bVar98
                                           | -((float)((ulonglong)_local_130 >> 0x20) < 0.0) &
                                             bVar95 |
                                          -((float)uStack_128 < 0.0) & bVar96 |
                                          -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4) | 0xc3f)
                         & puVar23[1];
          }
          puVar14 = puVar23 + 1;
          uVar46 = FUN_100018a8();
          fVar63 = (float)(CONCAT17(bStack_149,
                                    CONCAT16(bStack_14a,
                                             CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar97)))) >>
                          0x20);
          uVar21 = *(uint *)(&DAT_100a5470 +
                            ((byte)(-(fVar63 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                      fVar48 < 0.0) & bVar98 |
                                    -(fVar97 * (float)((ulonglong)uVar46 >> 0x20) +
                                      (float)(CONCAT17(bStack_141,
                                                       CONCAT16(bStack_be,
                                                                CONCAT15(bStack_bb,
                                                                         CONCAT14(bStack_bc,fVar48))
                                                               )) >> 0x20) < 0.0) & bVar95 |
                                   -(fVar63 * (float)in_register_00005008 + fVar48 < 0.0) & bVar96 |
                                   -(fVar97 * (float)uVar46 + fVar48 < 0.0) & bVar92) & 0xf) * 4);
          *puVar14 = (uVar21 | 0x30) & *puVar14;
          uVar46 = FUN_100018a8();
          uVar42 = *(uint *)(&DAT_100a5460 +
                            ((byte)(-(fVar106 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                      0.0 < 0.0) & bVar98 |
                                    -(fVar106 * (float)((ulonglong)uVar46 >> 0x20) + 0.0 < 0.0) &
                                    bVar95 | -(fVar106 * (float)in_register_00005008 + 0.0 < 0.0) &
                                             bVar96 | -(fVar106 * (float)uVar46 + fVar48 < 0.0) &
                                                      bVar92) & 3) * 4) | uVar21 | uVar42;
          *puVar14 = (*(uint *)(&DAT_100a5460 +
                               ((byte)(-(fVar106 * (float)((ulonglong)in_register_00005008 >> 0x20)
                                         + 0.0 < 0.0) & bVar98 |
                                       -(fVar106 * (float)((ulonglong)uVar46 >> 0x20) + 0.0 < 0.0) &
                                       bVar95 | -(fVar106 * (float)in_register_00005008 + 0.0 < 0.0)
                                                & bVar96 |
                                                -(fVar106 * (float)uVar46 + fVar48 < 0.0) & bVar92)
                               & 3) * 4) | 0xf) & *puVar14;
          *puVar23 = uVar42 | *puVar23;
        }
        if (*piVar12 != 0) {
          *(float *)(*piVar12 + 4) = fVar97;
          *(int *)(*piVar12 + 8) =
               (int)(CONCAT17(bStack_149,
                              CONCAT16(bStack_14a,CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar97))))
                    >> 0x20);
          *(float *)(*piVar12 + 0xc) = fVar106;
          *(uint *)*piVar12 = uVar42;
          *piVar12 = *piVar12 + 0x10;
        }
        uVar46 = FUN_100018c0();
        auVar73._0_8_ =
             CONCAT44(((fVar99 + (float)((ulonglong)uVar46 >> 0x20)) /
                      (float)(CONCAT17(bStack_141,
                                       CONCAT16(bStack_be,
                                                CONCAT15(bStack_bb,CONCAT14(bStack_bc,fVar48)))) >>
                             0x20)) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                      (float)((ulonglong)*(undefined8 *)pfVar3 >> 0x20),
                      ((fVar97 + (float)uVar46) / fVar48) * (float)*(undefined8 *)pfVar2 +
                      (float)*(undefined8 *)pfVar3);
        auVar73._8_4_ =
             (((float)(CONCAT17((char)((uint)fVar106 >> 0x18),
                                CONCAT16((char)((uint)fVar106 >> 0x10),
                                         CONCAT15((char)((uint)fVar106 >> 8),
                                                  CONCAT14(bStack_148,fVar99)))) >> 0x20) +
              (float)in_register_00005008) / fVar48) * (float)*(undefined8 *)(param_2 + 0x12) +
             (float)*(undefined8 *)(param_2 + 0x16);
        auVar73._12_4_ =
             (((float)((ulonglong)in_register_00005008 >> 0x20) + 0.0) / fVar48) *
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x12) >> 0x20) +
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x16) >> 0x20);
        uVar46 = auVar73._8_8_;
        if (uVar43 == 0) {
          *(undefined8 *)(param_2 + 0x1e) = uVar46;
          *(undefined8 *)*pauVar5 = auVar73._0_8_;
          *(undefined8 *)(param_2 + 0x1a) = uVar46;
          *(undefined8 *)*pauVar6 = auVar73._0_8_;
        }
        else {
          auVar100 = NEON_fmin(*pauVar6,auVar73,4);
          *(longlong *)(param_2 + 0x1a) = auVar100._8_8_;
          *(longlong *)*pauVar6 = auVar100._0_8_;
          auVar100 = NEON_fmax(*pauVar5,auVar73,4);
          *(longlong *)(param_2 + 0x1e) = auVar100._8_8_;
          *(longlong *)*pauVar5 = auVar100._0_8_;
        }
        puVar24 = (undefined8 *)*piVar13;
        if (puVar24 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x22) == '\0') || (uVar42 == 0)) {
            puVar24[1] = uVar46;
            *puVar24 = auVar73._0_8_;
          }
          else {
            *(float *)((int)puVar24 + 0xc) = auVar73._12_4_;
          }
          *piVar13 = param_2[0xf] + *piVar13;
        }
        uVar43 = uVar43 + 1;
      } while (uVar43 < param_4);
      goto LAB_10011b8c;
    }
LAB_10011bd8:
    auVar94._8_4_ = uVar20;
    auVar94._0_8_ = uVar50;
    auVar94._12_4_ = 0;
    auVar74._8_4_ = uVar19;
    auVar74._0_8_ = uVar65;
    auVar74._12_4_ = 0;
  }
  else {
    FUN_10006d60(param_1);
    bVar92 = (byte)_DAT_100a5450;
    bVar95 = (byte)((ulonglong)_DAT_100a5450 >> 0x20);
    bVar96 = (byte)uRam100a5458;
    bVar98 = (byte)((ulonglong)uRam100a5458 >> 0x20);
    if (uVar43 == 1) {
      if (param_4 != 0) {
        piVar11 = (int *)(param_1 + 0x9cc);
        piVar12 = param_2 + 0xe;
        piVar13 = param_2 + 0xd;
        uVar43 = 0;
        do {
          uVar42 = uVar43;
          if (param_3 != 0) {
            uVar42 = (uint)*(ushort *)(param_3 + uVar43 * 2);
          }
          puVar24 = (undefined8 *)(*param_2 + param_2[3] * uVar42);
          fVar48 = *(float *)((int)puVar24 + 4);
          fVar64 = (float)*puVar24;
          fVar63 = *(float *)(puVar24 + 1);
          if (*pcVar10 != '\0') {
            puVar24 = (undefined8 *)(*piVar9 + param_2[4] * uVar42);
            local_120 = *puVar24;
            uStack_118 = (ulonglong)*(uint *)(puVar24 + 1) | 0x3f80000000000000;
          }
          auVar55 = ZEXT116(0) << 8;
          pfVar25 = (float *)(param_2[2] + param_2[5] * uVar42);
          fVar97 = *pfVar25;
          iVar18 = *piVar11;
          auVar100 = NEON_fmov(0x3f800000,4);
          fVar99 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x288) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x288) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x280) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x280) >> 0x20)) * fVar97 +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2c8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2c0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c0) >> 0x20)) *
                   (auVar100._0_4_ - fVar97);
          fVar106 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x298) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x298) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x290) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x290) >> 0x20)) * fVar97 +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2d8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2d0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d0) >> 0x20)) *
                    (auVar100._4_4_ - fVar97);
          fVar104 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2a8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2a0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a0) >> 0x20)) * fVar97 +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2e8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2e0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e0) >> 0x20)) *
                    (auVar100._8_4_ - fVar97);
          fVar48 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2b8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2b0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b0) >> 0x20)) * fVar97 +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2f8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2f0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f0) >> 0x20)) *
                   (auVar100._12_4_ - fVar97);
          bStack_144 = SUB41(fVar48,0);
          bStack_143 = (byte)((uint)fVar48 >> 8);
          bStack_142 = (byte)((uint)fVar48 >> 0x10);
          bStack_141 = (byte)((uint)fVar48 >> 0x18);
          bStack_14c = SUB41(fVar106,0);
          bStack_14b = (byte)((uint)fVar106 >> 8);
          bStack_14a = (byte)((uint)fVar106 >> 0x10);
          bStack_149 = (byte)((uint)fVar106 >> 0x18);
          if (*pcVar10 != '\0') {
            FUN_10006ce0(param_1,10);
            FUN_10006ce0(param_1,0xb);
            fVar48 = *pfVar25;
            iVar18 = *piVar11;
            fVar97 = (float)uStack_118;
            fVar106 = (float)(uStack_118 >> 0x20);
            fVar63 = (float)local_120;
            fVar64 = (float)((ulonglong)local_120 >> 0x20);
            auVar100 = NEON_fmov(0x3f800000,4);
            auVar55._0_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x608) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x608) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x600) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x600) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x648) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x648) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x640) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x640) >> 0x20)) *
                 (auVar100._0_4_ - fVar48);
            auVar55._4_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x618) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x618) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x610) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x610) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x658) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x658) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x650) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x650) >> 0x20)) *
                 (auVar100._4_4_ - fVar48);
            auVar55._8_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x628) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x628) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x620) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x620) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x668) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x668) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x660) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x660) >> 0x20)) *
                 (auVar100._8_4_ - fVar48);
            auVar55._12_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x638) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x638) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x630) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x630) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x678) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x678) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x670) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x670) >> 0x20)) *
                 (auVar100._12_4_ - fVar48);
          }
          iVar18 = *piVar11;
          uVar45 = CONCAT17(bStack_141,
                            CONCAT16(bStack_142,CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104))));
          fVar106 = (float)((ulonglong)uVar45 >> 0x20);
          uVar44 = CONCAT17(bStack_149,
                            CONCAT16(bStack_14a,CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))));
          fVar97 = (float)((ulonglong)uVar44 >> 0x20);
          fVar48 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x788) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x788) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x780) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x780) >> 0x20);
          fVar63 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x798) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x798) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x790) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x790) >> 0x20);
          fVar64 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x7a8) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a8) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x7a0) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a0) >> 0x20);
          fVar97 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x7b8) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b8) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x7b0) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b0) >> 0x20);
          bStack_ec = SUB41(fVar63,0);
          bStack_eb = (byte)((uint)fVar63 >> 8);
          uStack_ea = (undefined1)((uint)fVar63 >> 0x10);
          uStack_e9 = (undefined1)((uint)fVar63 >> 0x18);
          if (*piVar8 != 0) {
            puVar24 = (undefined8 *)(uVar43 * 0x20 + *piVar8);
            puVar24[1] = uVar45;
            *puVar24 = uVar44;
            puVar24 = (undefined8 *)(*piVar8 + (uVar43 * 0x20 | 0x10));
            puVar24[1] = auVar55._8_8_;
            *puVar24 = auVar55._0_8_;
          }
          uVar42 = 0;
          bStack_be = (byte)((uint)fVar97 >> 0x10);
          bStack_bd = (byte)((uint)fVar97 >> 0x18);
          bStack_bc = SUB41(fVar97,0);
          bStack_bb = (byte)((uint)fVar97 >> 8);
          if ((char)*piVar4 != '\0') {
            puVar23 = (uint *)*piVar1;
            cVar40 = (char)*piVar7;
            piVar15 = param_2 + 0x20;
            if (cVar40 == '\0') {
              piVar15 = (int *)0x0;
            }
            if (piVar15 == (int *)0x0) {
              uVar42 = 0;
              puVar23[1] = puVar23[1] & 0xfffff03f;
            }
            else {
              bVar77 = 0;
              bVar62 = 0;
              bVar83 = 0;
              bVar78 = 0;
              bVar79 = 0;
              bVar80 = 0;
              bVar81 = 0;
              bVar82 = 0;
              bVar84 = 0;
              bVar85 = 0;
              bVar86 = 0;
              bVar87 = 0;
              bVar88 = 0;
              bVar89 = 0;
              bVar90 = 0;
              bVar91 = 0;
              uStack_108 = 0;
              local_110 = 0;
              if ((*puVar41 & 1) != 0) {
                uVar44 = FUN_100018e0();
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar88 = SUB41(fVar106,0);
                bVar62 = bVar88 & (byte)uVar44;
                bVar89 = (byte)((uint)fVar106 >> 8);
                bVar77 = bVar89 & (byte)((ulonglong)uVar44 >> 8);
                bVar90 = (byte)((uint)fVar106 >> 0x10);
                bVar83 = bVar90 & (byte)((ulonglong)uVar44 >> 0x10);
                bVar91 = (byte)((uint)fVar106 >> 0x18);
                bVar78 = bVar91 & (byte)((ulonglong)uVar44 >> 0x18);
                bVar79 = bVar88 & (byte)((ulonglong)uVar44 >> 0x20);
                bVar80 = bVar89 & (byte)((ulonglong)uVar44 >> 0x28);
                bVar81 = bVar90 & (byte)((ulonglong)uVar44 >> 0x30);
                bVar82 = bVar91 & (byte)((ulonglong)uVar44 >> 0x38);
                bVar84 = bVar88 & (byte)in_register_00005008;
                bVar85 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 8);
                bVar86 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x10);
                bVar87 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x18);
                bVar88 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x20);
                bVar89 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x28);
                bVar90 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x30);
                bVar91 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x38);
              }
              uStack_128._0_2_ = CONCAT11(bVar85,bVar84);
              uStack_128._0_3_ = CONCAT12(bVar86,(undefined2)uStack_128);
              uStack_128._0_4_ = (float)CONCAT13(bVar87,(undefined3)uStack_128);
              uStack_128._0_5_ = CONCAT14(bVar88,(float)uStack_128);
              uStack_128._0_6_ = CONCAT15(bVar89,(undefined5)uStack_128);
              uStack_128._0_7_ = CONCAT16(bVar90,(undefined6)uStack_128);
              uStack_128 = CONCAT17(bVar91,(undefined7)uStack_128);
              _local_130 = CONCAT11(bVar77,bVar62);
              _local_130 = CONCAT12(bVar83,_local_130);
              _local_130 = CONCAT13(bVar78,_local_130);
              _local_130 = CONCAT14(bVar79,_local_130);
              _local_130 = CONCAT15(bVar80,_local_130);
              _local_130 = CONCAT16(bVar81,_local_130);
              _local_130 = CONCAT17(bVar82,_local_130);
              if ((*puVar41 >> 1 & 1) != 0) {
                uVar44 = FUN_100018d0();
                piVar15 = param_2 + 0x38;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000060;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar47 = SUB41(fVar106,0);
                bVar58 = (byte)((uint)fVar106 >> 8);
                bVar59 = (byte)((uint)fVar106 >> 0x10);
                bVar60 = (byte)((uint)fVar106 >> 0x18);
                uStack_128._0_2_ =
                     CONCAT11(bVar58 & (byte)((ulonglong)in_register_00005008 >> 8) | bVar85,
                              bVar47 & (byte)in_register_00005008 | bVar84);
                uStack_128._0_3_ =
                     CONCAT12(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bVar86,
                              (undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     bVar87,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar47 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bVar88,
                              (float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar58 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bVar89,
                              (undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bVar90,
                              (undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      bVar91,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar58 & (byte)((ulonglong)uVar44 >> 8) | bVar77,
                                      bVar47 & (byte)uVar44 | bVar62);
                _local_130 = CONCAT12(bVar59 & (byte)((ulonglong)uVar44 >> 0x10) | bVar83,_local_130
                                     );
                _local_130 = CONCAT13(bVar60 & (byte)((ulonglong)uVar44 >> 0x18) | bVar78,_local_130
                                     );
                _local_130 = CONCAT14(bVar47 & (byte)((ulonglong)uVar44 >> 0x20) | bVar79,_local_130
                                     );
                _local_130 = CONCAT15(bVar58 & (byte)((ulonglong)uVar44 >> 0x28) | bVar80,_local_130
                                     );
                _local_130 = CONCAT16(bVar59 & (byte)((ulonglong)uVar44 >> 0x30) | bVar81,_local_130
                                     );
                _local_130 = CONCAT17(bVar60 & (byte)((ulonglong)uVar44 >> 0x38) | bVar82,_local_130
                                     );
              }
              if ((*puVar41 >> 2 & 1) != 0) {
                uVar44 = FUN_100018f0();
                piVar15 = param_2 + 0x50;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_000000c0;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uVar32 = (ulonglong)uStack_128 >> 0x10;
                uVar33 = (ulonglong)uStack_128 >> 0x18;
                uVar34 = (ulonglong)uStack_128 >> 0x20;
                uVar35 = (ulonglong)uStack_128 >> 0x28;
                uVar36 = (ulonglong)uStack_128 >> 0x30;
                uVar37 = (ulonglong)uStack_128 >> 0x38;
                uStack_128._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_128 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_128);
                uStack_128._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     (byte)uVar33,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                                      (byte)((ulonglong)_local_130 >> 8),
                                      bVar77 & (byte)uVar44 | (byte)_local_130);
                _local_130 = CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_12e,
                                      _local_130);
                _local_130 = CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_12d,
                                      _local_130);
                _local_130 = CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_12c,
                                      _local_130);
                _local_130 = CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_12b,
                                      _local_130);
                _local_130 = CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_12a,
                                      _local_130);
                _local_130 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_129,
                                      _local_130);
              }
              if ((*puVar41 >> 3 & 1) != 0) {
                uVar44 = FUN_10001900();
                piVar15 = param_2 + 0x68;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000120;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uVar32 = (ulonglong)uStack_128 >> 0x10;
                uVar33 = (ulonglong)uStack_128 >> 0x18;
                uVar34 = (ulonglong)uStack_128 >> 0x20;
                uVar35 = (ulonglong)uStack_128 >> 0x28;
                uVar36 = (ulonglong)uStack_128 >> 0x30;
                uVar37 = (ulonglong)uStack_128 >> 0x38;
                uStack_128._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_128 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_128);
                uStack_128._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     (byte)uVar33,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                                      (byte)((ulonglong)_local_130 >> 8),
                                      bVar77 & (byte)uVar44 | (byte)_local_130);
                _local_130 = CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_12e,
                                      _local_130);
                _local_130 = CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_12d,
                                      _local_130);
                _local_130 = CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_12c,
                                      _local_130);
                _local_130 = CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_12b,
                                      _local_130);
                _local_130 = CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_12a,
                                      _local_130);
                _local_130 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_129,
                                      _local_130);
              }
              if ((*puVar41 >> 4 & 1) != 0) {
                uVar44 = FUN_100018e0();
                piVar15 = param_2 + 0x80;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000180;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38),
                                      CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >>
                                                              0x30),
                                               CONCAT15(bVar88 & (byte)((ulonglong)
                                                                        in_register_00005008 >> 0x28
                                                                       ),
                                                        CONCAT14(bVar77 & (byte)((ulonglong)
                                                                                                                                                                  
                                                  in_register_00005008 >> 0x20),
                                                  CONCAT13(bVar89 & (byte)((ulonglong)
                                                                           in_register_00005008 >>
                                                                          0x18),
                                                           CONCAT12(bVar62 & (byte)((ulonglong)
                                                                                                                                                                        
                                                  in_register_00005008 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)
                                                                           in_register_00005008 >> 8
                                                                          ),
                                                           bVar77 & (byte)in_register_00005008))))))
                                     );
                local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38),
                                     CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30),
                                              CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28),
                                                       CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >>
                                                                               0x20),
                                                                CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                         uVar44 >>
                                                                                        0x18),
                                                                         CONCAT12(bVar62 & (byte)((
                                                  ulonglong)uVar44 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8),
                                                           bVar77 & (byte)uVar44)))))));
              }
              if ((*puVar41 >> 5 & 1) != 0) {
                uVar44 = FUN_100018d0();
                piVar15 = param_2 + 0x98;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_000001e0;
                }
                fVar99 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                         (float)(CONCAT17(bStack_141,
                                          CONCAT16(bStack_142,
                                                   CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104))
                                                  )) >> 0x20) +
                         (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                         (float)(CONCAT17(bStack_149,
                                          CONCAT16(bStack_14a,
                                                   CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99)))
                                         ) >> 0x20) +
                         (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                         (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar99,0);
                bVar88 = (byte)((uint)fVar99 >> 8);
                bVar62 = (byte)((uint)fVar99 >> 0x10);
                bVar89 = (byte)((uint)fVar99 >> 0x18);
                uVar32 = (ulonglong)uStack_108 >> 0x10;
                uVar33 = (ulonglong)uStack_108 >> 0x18;
                uVar34 = (ulonglong)uStack_108 >> 0x20;
                uVar35 = (ulonglong)uStack_108 >> 0x28;
                uVar36 = (ulonglong)uStack_108 >> 0x30;
                uVar37 = (ulonglong)uStack_108 >> 0x38;
                uStack_108._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_108 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_108);
                uStack_108._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_108);
                uStack_108._0_4_ =
                     CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                              (byte)uVar33,(undefined3)uStack_108);
                uStack_108._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(undefined4)uStack_108);
                uStack_108._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_108);
                uStack_108._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_108);
                uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_108);
                local_110._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                              (byte)((ulonglong)local_110 >> 8),
                              bVar77 & (byte)uVar44 | (byte)local_110);
                local_110._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | local_110._2_1_,
                              (undefined2)local_110);
                local_110._0_4_ =
                     CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | local_110._3_1_,
                              (undefined3)local_110);
                local_110._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | local_110._4_1_,
                              (undefined4)local_110);
                local_110._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | local_110._5_1_,
                              (undefined5)local_110);
                local_110._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | local_110._6_1_,
                              (undefined6)local_110);
                local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | local_110._7_1_,
                                     (undefined7)local_110);
              }
              uVar42 = *(uint *)(&DAT_100a54b0 +
                                ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) & bVar98 |
                                        -((float)((ulonglong)local_110 >> 0x20) < 0.0) & bVar95 |
                                       -((float)uStack_108 < 0.0) & bVar96 |
                                       -((float)local_110 < 0.0) & bVar92) & 3) * 4) |
                       *(uint *)(&DAT_100a54c0 +
                                ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) & bVar98 |
                                        -((float)((ulonglong)_local_130 >> 0x20) < 0.0) & bVar95 |
                                       -((float)uStack_128 < 0.0) & bVar96 |
                                       -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4);
              puVar23[1] = (*(uint *)(&DAT_100a54b0 +
                                     ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) &
                                             bVar98 | -((float)((ulonglong)local_110 >> 0x20) < 0.0)
                                                      & bVar95 |
                                            -((float)uStack_108 < 0.0) & bVar96 |
                                            -((float)local_110 < 0.0) & bVar92) & 3) * 4) | 0x3ff) &
                           (*(uint *)(&DAT_100a54c0 +
                                     ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) &
                                             bVar98 | -((float)((ulonglong)_local_130 >> 0x20) < 0.0
                                                       ) & bVar95 |
                                            -((float)uStack_128 < 0.0) & bVar96 |
                                            -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4) | 0xc3f
                           ) & puVar23[1];
            }
            puVar14 = puVar23 + 1;
            uVar44 = FUN_100018a8();
            fVar99 = (float)(CONCAT17(uStack_e9,
                                      CONCAT16(uStack_ea,
                                               CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar48)))) >>
                            0x20);
            uVar21 = *(uint *)(&DAT_100a5470 +
                              ((byte)(-(fVar99 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                        fVar97 < 0.0) & bVar98 |
                                      -(fVar48 * (float)((ulonglong)uVar44 >> 0x20) +
                                        (float)(CONCAT17(bStack_bd,
                                                         CONCAT16(bStack_be,
                                                                  CONCAT15(bStack_bb,
                                                                           CONCAT14(bStack_bc,fVar97
                                                                                   )))) >> 0x20) <
                                       0.0) & bVar95 |
                                     -(fVar99 * (float)in_register_00005008 + fVar97 < 0.0) & bVar96
                                     | -(fVar48 * (float)uVar44 + fVar97 < 0.0) & bVar92) & 0xf) * 4
                              );
            *puVar14 = (uVar21 | 0x30) & *puVar14;
            uVar44 = FUN_100018a8();
            uVar42 = *(uint *)(&DAT_100a5460 +
                              ((byte)(-(fVar64 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                        0.0 < 0.0) & bVar98 |
                                      -(fVar64 * (float)((ulonglong)uVar44 >> 0x20) + 0.0 < 0.0) &
                                      bVar95 | -(fVar64 * (float)in_register_00005008 + 0.0 < 0.0) &
                                               bVar96 | -(fVar64 * (float)uVar44 + fVar97 < 0.0) &
                                                        bVar92) & 3) * 4) | uVar21 | uVar42;
            *puVar14 = (*(uint *)(&DAT_100a5460 +
                                 ((byte)(-(fVar64 * (float)((ulonglong)in_register_00005008 >> 0x20)
                                           + 0.0 < 0.0) & bVar98 |
                                         -(fVar64 * (float)((ulonglong)uVar44 >> 0x20) + 0.0 < 0.0)
                                         & bVar95 |
                                        -(fVar64 * (float)in_register_00005008 + 0.0 < 0.0) & bVar96
                                        | -(fVar64 * (float)uVar44 + fVar97 < 0.0) & bVar92) & 3) *
                                 4) | 0xf) & *puVar14;
            *puVar23 = uVar42 | *puVar23;
          }
          if (*piVar12 != 0) {
            *(float *)(*piVar12 + 4) = fVar48;
            *(int *)(*piVar12 + 8) =
                 (int)(CONCAT17(uStack_e9,
                                CONCAT16(uStack_ea,CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar48))))
                      >> 0x20);
            *(float *)(*piVar12 + 0xc) = fVar64;
            *(uint *)*piVar12 = uVar42;
            *piVar12 = *piVar12 + 0x10;
          }
          uVar44 = FUN_100018c0();
          fStack_e8._0_1_ = SUB41(fVar64,0);
          auVar72._0_8_ =
               CONCAT44(((fVar63 + (float)((ulonglong)uVar44 >> 0x20)) /
                        (float)(CONCAT17(bStack_bd,
                                         CONCAT16(bStack_be,
                                                  CONCAT15(bStack_bb,CONCAT14(bStack_bc,fVar97))))
                               >> 0x20)) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar3 >> 0x20),
                        ((fVar48 + (float)uVar44) / fVar97) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar3);
          auVar72._8_4_ =
               (((float)(CONCAT17((char)((uint)fVar64 >> 0x18),
                                  CONCAT16((char)((uint)fVar64 >> 0x10),
                                           CONCAT15((char)((uint)fVar64 >> 8),
                                                    CONCAT14(fStack_e8._0_1_,fVar63)))) >> 0x20) +
                (float)in_register_00005008) / fVar97) * (float)*(undefined8 *)(param_2 + 0x12) +
               (float)*(undefined8 *)(param_2 + 0x16);
          auVar72._12_4_ =
               (((float)((ulonglong)in_register_00005008 >> 0x20) + 0.0) / fVar97) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x12) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x16) >> 0x20);
          uVar44 = auVar72._8_8_;
          if (uVar43 == 0) {
            *(undefined8 *)(param_2 + 0x1e) = uVar44;
            *(undefined8 *)*pauVar5 = auVar72._0_8_;
            *(undefined8 *)(param_2 + 0x1a) = uVar44;
            *(undefined8 *)*pauVar6 = auVar72._0_8_;
          }
          else {
            auVar100 = NEON_fmin(*pauVar6,auVar72,4);
            *(longlong *)(param_2 + 0x1a) = auVar100._8_8_;
            *(longlong *)*pauVar6 = auVar100._0_8_;
            auVar100 = NEON_fmax(*pauVar5,auVar72,4);
            *(longlong *)(param_2 + 0x1e) = auVar100._8_8_;
            *(longlong *)*pauVar5 = auVar100._0_8_;
          }
          puVar24 = (undefined8 *)*piVar13;
          if (puVar24 != (undefined8 *)0x0) {
            if ((*(char *)((int)param_2 + 0x22) == '\0') || (uVar42 == 0)) {
              puVar24[1] = uVar44;
              *puVar24 = auVar72._0_8_;
            }
            else {
              *(float *)((int)puVar24 + 0xc) = auVar72._12_4_;
            }
            *piVar13 = param_2[0xf] + *piVar13;
          }
          uVar43 = uVar43 + 1;
        } while (uVar43 < param_4);
        goto LAB_10011b8c;
      }
      goto LAB_10011bd8;
    }
    if (uVar43 == 2) {
      if (param_4 != 0) {
        piVar11 = (int *)(param_1 + 0x9cc);
        piVar12 = param_2 + 0xe;
        piVar13 = param_2 + 0xd;
        uVar43 = 0;
        do {
          uVar42 = uVar43;
          if (param_3 != 0) {
            uVar42 = (uint)*(ushort *)(param_3 + uVar43 * 2);
          }
          puVar24 = (undefined8 *)(*param_2 + param_2[3] * uVar42);
          fVar48 = *(float *)((int)puVar24 + 4);
          fVar64 = (float)*puVar24;
          fVar63 = *(float *)(puVar24 + 1);
          if (*pcVar10 != '\0') {
            puVar24 = (undefined8 *)(*piVar9 + param_2[4] * uVar42);
            local_120 = *puVar24;
            uStack_118 = (ulonglong)*(uint *)(puVar24 + 1) | 0x3f80000000000000;
          }
          auVar54 = ZEXT116(0) << 8;
          puVar24 = (undefined8 *)(param_2[2] + param_2[5] * uVar42);
          uVar44 = *puVar24;
          iVar18 = *piVar11;
          uVar102 = (undefined1)((ulonglong)uVar44 >> 0x30);
          uVar103 = (undefined1)((ulonglong)uVar44 >> 0x38);
          uVar27 = (undefined2)*(undefined4 *)((int)puVar24 + 4);
          fVar97 = (float)uVar44;
          auVar100 = NEON_fmov(0x3f800000,4);
          fVar99 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x288) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x288) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x280) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x280) >> 0x20)) * fVar97 +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2c8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2c0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c0) >> 0x20)) *
                   (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x308) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x308) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x300) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x300) >> 0x20)) *
                   ((auVar100._0_4_ - fVar97) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
          fVar106 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x298) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x298) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x290) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x290) >> 0x20)) * fVar97 +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2d8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2d0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d0) >> 0x20)) *
                    (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x318) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x318) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x310) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x310) >> 0x20)) *
                    ((auVar100._4_4_ - fVar97) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
          fVar104 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2a8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2a0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a0) >> 0x20)) * fVar97 +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2e8) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e8) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 0x2e0) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e0) >> 0x20)) *
                    (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                    (fVar63 * (float)*(undefined8 *)(iVar18 + 0x328) +
                     (float)((ulonglong)*(undefined8 *)(iVar18 + 0x328) >> 0x20) * 1.0 +
                    fVar64 * (float)*(undefined8 *)(iVar18 + 800) +
                    fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 800) >> 0x20)) *
                    ((auVar100._8_4_ - fVar97) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
          fVar48 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2b8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2b0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b0) >> 0x20)) * fVar97 +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2f8) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f8) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x2f0) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f0) >> 0x20)) *
                   (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                   (fVar63 * (float)*(undefined8 *)(iVar18 + 0x338) +
                    (float)((ulonglong)*(undefined8 *)(iVar18 + 0x338) >> 0x20) * 1.0 +
                   fVar64 * (float)*(undefined8 *)(iVar18 + 0x330) +
                   fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x330) >> 0x20)) *
                   ((auVar100._12_4_ - fVar97) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
          bStack_144 = SUB41(fVar48,0);
          bStack_143 = (byte)((uint)fVar48 >> 8);
          bStack_142 = (byte)((uint)fVar48 >> 0x10);
          bStack_141 = (byte)((uint)fVar48 >> 0x18);
          bStack_14c = SUB41(fVar106,0);
          bStack_14b = (byte)((uint)fVar106 >> 8);
          bStack_14a = (byte)((uint)fVar106 >> 0x10);
          bStack_149 = (byte)((uint)fVar106 >> 0x18);
          if (*pcVar10 != '\0') {
            FUN_10006ce0(param_1,10);
            FUN_10006ce0(param_1,0xb);
            FUN_10006ce0(param_1,0xc);
            uVar44 = *puVar24;
            fVar97 = (float)uStack_118;
            fVar106 = (float)(uStack_118 >> 0x20);
            fVar63 = (float)local_120;
            fVar64 = (float)((ulonglong)local_120 >> 0x20);
            iVar18 = *piVar11;
            uVar102 = (undefined1)((ulonglong)uVar44 >> 0x30);
            uVar103 = (undefined1)((ulonglong)uVar44 >> 0x38);
            uVar27 = (undefined2)*(undefined4 *)((int)puVar24 + 4);
            fVar48 = (float)uVar44;
            auVar100 = NEON_fmov(0x3f800000,4);
            auVar54._0_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x608) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x608) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x600) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x600) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x648) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x648) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x640) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x640) >> 0x20)) *
                 (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x688) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x688) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x680) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x680) >> 0x20)) *
                 ((auVar100._0_4_ - fVar48) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
            auVar54._4_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x618) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x618) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x610) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x610) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x658) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x658) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x650) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x650) >> 0x20)) *
                 (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x698) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x698) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x690) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x690) >> 0x20)) *
                 ((auVar100._4_4_ - fVar48) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
            auVar54._8_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x628) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x628) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x620) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x620) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x668) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x668) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x660) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x660) >> 0x20)) *
                 (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x6a8) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6a8) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x6a0) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6a0) >> 0x20)) *
                 ((auVar100._8_4_ - fVar48) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
            auVar54._12_4_ =
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x638) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x638) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x630) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x630) >> 0x20)) * fVar48 +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x678) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x678) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x670) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x670) >> 0x20)) *
                 (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)) +
                 (fVar97 * (float)*(undefined8 *)(iVar18 + 0x6b8) +
                  fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6b8) >> 0x20) +
                 fVar63 * (float)*(undefined8 *)(iVar18 + 0x6b0) +
                 fVar64 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6b0) >> 0x20)) *
                 ((auVar100._12_4_ - fVar48) - (float)CONCAT13(uVar103,CONCAT12(uVar102,uVar27)));
          }
          iVar18 = *piVar11;
          uVar45 = CONCAT17(bStack_141,
                            CONCAT16(bStack_142,CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104))));
          fVar106 = (float)((ulonglong)uVar45 >> 0x20);
          uVar44 = CONCAT17(bStack_149,
                            CONCAT16(bStack_14a,CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))));
          fVar97 = (float)((ulonglong)uVar44 >> 0x20);
          fVar48 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x788) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x788) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x780) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x780) >> 0x20);
          fVar63 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x798) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x798) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x790) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x790) >> 0x20);
          fVar64 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x7a8) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a8) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x7a0) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a0) >> 0x20);
          fVar97 = fVar104 * (float)*(undefined8 *)(iVar18 + 0x7b8) +
                   fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b8) >> 0x20) +
                   fVar99 * (float)*(undefined8 *)(iVar18 + 0x7b0) +
                   fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b0) >> 0x20);
          bStack_ec = SUB41(fVar63,0);
          bStack_eb = (byte)((uint)fVar63 >> 8);
          uStack_ea = (undefined1)((uint)fVar63 >> 0x10);
          uStack_e9 = (undefined1)((uint)fVar63 >> 0x18);
          if (*piVar8 != 0) {
            puVar24 = (undefined8 *)(uVar43 * 0x20 + *piVar8);
            puVar24[1] = uVar45;
            *puVar24 = uVar44;
            puVar24 = (undefined8 *)((uVar43 * 0x20 | 0x10) + *piVar8);
            puVar24[1] = auVar54._8_8_;
            *puVar24 = auVar54._0_8_;
          }
          uVar42 = 0;
          bStack_be = (byte)((uint)fVar97 >> 0x10);
          bStack_bd = (byte)((uint)fVar97 >> 0x18);
          bStack_bc = SUB41(fVar97,0);
          bStack_bb = (byte)((uint)fVar97 >> 8);
          if ((char)*piVar4 != '\0') {
            puVar23 = (uint *)*piVar1;
            cVar40 = (char)*piVar7;
            piVar15 = param_2 + 0x20;
            if (cVar40 == '\0') {
              piVar15 = (int *)0x0;
            }
            if (piVar15 == (int *)0x0) {
              uVar42 = 0;
              puVar23[1] = puVar23[1] & 0xfffff03f;
            }
            else {
              bVar77 = 0;
              bVar62 = 0;
              bVar83 = 0;
              bVar78 = 0;
              bVar79 = 0;
              bVar80 = 0;
              bVar81 = 0;
              bVar82 = 0;
              bVar84 = 0;
              bVar85 = 0;
              bVar86 = 0;
              bVar87 = 0;
              bVar88 = 0;
              bVar89 = 0;
              bVar90 = 0;
              bVar91 = 0;
              uStack_108 = 0;
              local_110 = 0;
              if ((*puVar41 & 1) != 0) {
                uVar44 = FUN_100018e0();
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar88 = SUB41(fVar106,0);
                bVar62 = bVar88 & (byte)uVar44;
                bVar89 = (byte)((uint)fVar106 >> 8);
                bVar77 = bVar89 & (byte)((ulonglong)uVar44 >> 8);
                bVar90 = (byte)((uint)fVar106 >> 0x10);
                bVar83 = bVar90 & (byte)((ulonglong)uVar44 >> 0x10);
                bVar91 = (byte)((uint)fVar106 >> 0x18);
                bVar78 = bVar91 & (byte)((ulonglong)uVar44 >> 0x18);
                bVar79 = bVar88 & (byte)((ulonglong)uVar44 >> 0x20);
                bVar80 = bVar89 & (byte)((ulonglong)uVar44 >> 0x28);
                bVar81 = bVar90 & (byte)((ulonglong)uVar44 >> 0x30);
                bVar82 = bVar91 & (byte)((ulonglong)uVar44 >> 0x38);
                bVar84 = bVar88 & (byte)in_register_00005008;
                bVar85 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 8);
                bVar86 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x10);
                bVar87 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x18);
                bVar88 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x20);
                bVar89 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x28);
                bVar90 = bVar90 & (byte)((ulonglong)in_register_00005008 >> 0x30);
                bVar91 = bVar91 & (byte)((ulonglong)in_register_00005008 >> 0x38);
              }
              uStack_128._0_2_ = CONCAT11(bVar85,bVar84);
              uStack_128._0_3_ = CONCAT12(bVar86,(undefined2)uStack_128);
              uStack_128._0_4_ = (float)CONCAT13(bVar87,(undefined3)uStack_128);
              uStack_128._0_5_ = CONCAT14(bVar88,(float)uStack_128);
              uStack_128._0_6_ = CONCAT15(bVar89,(undefined5)uStack_128);
              uStack_128._0_7_ = CONCAT16(bVar90,(undefined6)uStack_128);
              uStack_128 = CONCAT17(bVar91,(undefined7)uStack_128);
              _local_130 = CONCAT11(bVar77,bVar62);
              _local_130 = CONCAT12(bVar83,_local_130);
              _local_130 = CONCAT13(bVar78,_local_130);
              _local_130 = CONCAT14(bVar79,_local_130);
              _local_130 = CONCAT15(bVar80,_local_130);
              _local_130 = CONCAT16(bVar81,_local_130);
              _local_130 = CONCAT17(bVar82,_local_130);
              if ((*puVar41 >> 1 & 1) != 0) {
                uVar44 = FUN_100018d0();
                piVar15 = param_2 + 0x38;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000060;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar47 = SUB41(fVar106,0);
                bVar58 = (byte)((uint)fVar106 >> 8);
                bVar59 = (byte)((uint)fVar106 >> 0x10);
                bVar60 = (byte)((uint)fVar106 >> 0x18);
                uStack_128._0_2_ =
                     CONCAT11(bVar58 & (byte)((ulonglong)in_register_00005008 >> 8) | bVar85,
                              bVar47 & (byte)in_register_00005008 | bVar84);
                uStack_128._0_3_ =
                     CONCAT12(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bVar86,
                              (undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     bVar87,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar47 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bVar88,
                              (float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar58 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bVar89,
                              (undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar59 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bVar90,
                              (undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar60 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      bVar91,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar58 & (byte)((ulonglong)uVar44 >> 8) | bVar77,
                                      bVar47 & (byte)uVar44 | bVar62);
                _local_130 = CONCAT12(bVar59 & (byte)((ulonglong)uVar44 >> 0x10) | bVar83,_local_130
                                     );
                _local_130 = CONCAT13(bVar60 & (byte)((ulonglong)uVar44 >> 0x18) | bVar78,_local_130
                                     );
                _local_130 = CONCAT14(bVar47 & (byte)((ulonglong)uVar44 >> 0x20) | bVar79,_local_130
                                     );
                _local_130 = CONCAT15(bVar58 & (byte)((ulonglong)uVar44 >> 0x28) | bVar80,_local_130
                                     );
                _local_130 = CONCAT16(bVar59 & (byte)((ulonglong)uVar44 >> 0x30) | bVar81,_local_130
                                     );
                _local_130 = CONCAT17(bVar60 & (byte)((ulonglong)uVar44 >> 0x38) | bVar82,_local_130
                                     );
              }
              if ((*puVar41 >> 2 & 1) != 0) {
                uVar44 = FUN_100018f0();
                piVar15 = param_2 + 0x50;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_000000c0;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uVar32 = (ulonglong)uStack_128 >> 0x10;
                uVar33 = (ulonglong)uStack_128 >> 0x18;
                uVar34 = (ulonglong)uStack_128 >> 0x20;
                uVar35 = (ulonglong)uStack_128 >> 0x28;
                uVar36 = (ulonglong)uStack_128 >> 0x30;
                uVar37 = (ulonglong)uStack_128 >> 0x38;
                uStack_128._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_128 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_128);
                uStack_128._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     (byte)uVar33,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                                      (byte)((ulonglong)_local_130 >> 8),
                                      bVar77 & (byte)uVar44 | (byte)_local_130);
                _local_130 = CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_12e,
                                      _local_130);
                _local_130 = CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_12d,
                                      _local_130);
                _local_130 = CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_12c,
                                      _local_130);
                _local_130 = CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_12b,
                                      _local_130);
                _local_130 = CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_12a,
                                      _local_130);
                _local_130 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_129,
                                      _local_130);
              }
              if ((*puVar41 >> 3 & 1) != 0) {
                uVar44 = FUN_10001900();
                piVar15 = param_2 + 0x68;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000120;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uVar32 = (ulonglong)uStack_128 >> 0x10;
                uVar33 = (ulonglong)uStack_128 >> 0x18;
                uVar34 = (ulonglong)uStack_128 >> 0x20;
                uVar35 = (ulonglong)uStack_128 >> 0x28;
                uVar36 = (ulonglong)uStack_128 >> 0x30;
                uVar37 = (ulonglong)uStack_128 >> 0x38;
                uStack_128._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_128 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_128);
                uStack_128._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_128);
                uStack_128._0_4_ =
                     (float)CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                                     (byte)uVar33,(undefined3)uStack_128);
                uStack_128._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(float)uStack_128);
                uStack_128._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_128);
                uStack_128._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_128);
                uStack_128 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_128);
                _local_130 = CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                                      (byte)((ulonglong)_local_130 >> 8),
                                      bVar77 & (byte)uVar44 | (byte)_local_130);
                _local_130 = CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_12e,
                                      _local_130);
                _local_130 = CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_12d,
                                      _local_130);
                _local_130 = CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_12c,
                                      _local_130);
                _local_130 = CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_12b,
                                      _local_130);
                _local_130 = CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_12a,
                                      _local_130);
                _local_130 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_129,
                                      _local_130);
              }
              if ((*puVar41 >> 4 & 1) != 0) {
                uVar44 = FUN_100018e0();
                piVar15 = param_2 + 0x80;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_00000180;
                }
                fVar106 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                          (float)(CONCAT17(bStack_141,
                                           CONCAT16(bStack_142,
                                                    CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104)
                                                            ))) >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                          (float)(CONCAT17(bStack_149,
                                           CONCAT16(bStack_14a,
                                                    CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99))
                                                   )) >> 0x20) +
                          (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                          (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar106,0);
                bVar88 = (byte)((uint)fVar106 >> 8);
                bVar62 = (byte)((uint)fVar106 >> 0x10);
                bVar89 = (byte)((uint)fVar106 >> 0x18);
                uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38),
                                      CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >>
                                                              0x30),
                                               CONCAT15(bVar88 & (byte)((ulonglong)
                                                                        in_register_00005008 >> 0x28
                                                                       ),
                                                        CONCAT14(bVar77 & (byte)((ulonglong)
                                                                                                                                                                  
                                                  in_register_00005008 >> 0x20),
                                                  CONCAT13(bVar89 & (byte)((ulonglong)
                                                                           in_register_00005008 >>
                                                                          0x18),
                                                           CONCAT12(bVar62 & (byte)((ulonglong)
                                                                                                                                                                        
                                                  in_register_00005008 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)
                                                                           in_register_00005008 >> 8
                                                                          ),
                                                           bVar77 & (byte)in_register_00005008))))))
                                     );
                local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38),
                                     CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30),
                                              CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28),
                                                       CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >>
                                                                               0x20),
                                                                CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                         uVar44 >>
                                                                                        0x18),
                                                                         CONCAT12(bVar62 & (byte)((
                                                  ulonglong)uVar44 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8),
                                                           bVar77 & (byte)uVar44)))))));
              }
              if ((*puVar41 >> 5 & 1) != 0) {
                uVar44 = FUN_100018d0();
                piVar15 = param_2 + 0x98;
                if (cVar40 == '\0') {
                  piVar15 = (int *)&DAT_000001e0;
                }
                fVar99 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) *
                         (float)(CONCAT17(bStack_141,
                                          CONCAT16(bStack_142,
                                                   CONCAT15(bStack_143,CONCAT14(bStack_144,fVar104))
                                                  )) >> 0x20) +
                         (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) *
                         (float)(CONCAT17(bStack_149,
                                          CONCAT16(bStack_14a,
                                                   CONCAT15(bStack_14b,CONCAT14(bStack_14c,fVar99)))
                                         ) >> 0x20) +
                         (float)*(undefined8 *)(piVar15 + 2) * fVar104 +
                         (float)*(undefined8 *)piVar15 * fVar99;
                bVar77 = SUB41(fVar99,0);
                bVar88 = (byte)((uint)fVar99 >> 8);
                bVar62 = (byte)((uint)fVar99 >> 0x10);
                bVar89 = (byte)((uint)fVar99 >> 0x18);
                uVar32 = (ulonglong)uStack_108 >> 0x10;
                uVar33 = (ulonglong)uStack_108 >> 0x18;
                uVar34 = (ulonglong)uStack_108 >> 0x20;
                uVar35 = (ulonglong)uStack_108 >> 0x28;
                uVar36 = (ulonglong)uStack_108 >> 0x30;
                uVar37 = (ulonglong)uStack_108 >> 0x38;
                uStack_108._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) |
                              (byte)((ulonglong)uStack_108 >> 8),
                              bVar77 & (byte)in_register_00005008 | (byte)uStack_108);
                uStack_108._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) |
                              (byte)uVar32,(undefined2)uStack_108);
                uStack_108._0_4_ =
                     CONCAT13(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) |
                              (byte)uVar33,(undefined3)uStack_108);
                uStack_108._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) |
                              (byte)uVar34,(undefined4)uStack_108);
                uStack_108._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) |
                              (byte)uVar35,(undefined5)uStack_108);
                uStack_108._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) |
                              (byte)uVar36,(undefined6)uStack_108);
                uStack_108 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                      (byte)uVar37,(undefined7)uStack_108);
                local_110._0_2_ =
                     CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) |
                              (byte)((ulonglong)local_110 >> 8),
                              bVar77 & (byte)uVar44 | (byte)local_110);
                local_110._0_3_ =
                     CONCAT12(bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | local_110._2_1_,
                              (undefined2)local_110);
                local_110._0_4_ =
                     CONCAT13(bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | local_110._3_1_,
                              (undefined3)local_110);
                local_110._0_5_ =
                     CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | local_110._4_1_,
                              (undefined4)local_110);
                local_110._0_6_ =
                     CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | local_110._5_1_,
                              (undefined5)local_110);
                local_110._0_7_ =
                     CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | local_110._6_1_,
                              (undefined6)local_110);
                local_110 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | local_110._7_1_,
                                     (undefined7)local_110);
              }
              uVar42 = *(uint *)(&DAT_100a54b0 +
                                ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) & bVar98 |
                                        -((float)((ulonglong)local_110 >> 0x20) < 0.0) & bVar95 |
                                       -((float)uStack_108 < 0.0) & bVar96 |
                                       -((float)local_110 < 0.0) & bVar92) & 3) * 4) |
                       *(uint *)(&DAT_100a54c0 +
                                ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) & bVar98 |
                                        -((float)((ulonglong)_local_130 >> 0x20) < 0.0) & bVar95 |
                                       -((float)uStack_128 < 0.0) & bVar96 |
                                       -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4);
              puVar23[1] = (*(uint *)(&DAT_100a54b0 +
                                     ((byte)(-((float)((ulonglong)uStack_108 >> 0x20) < 0.0) &
                                             bVar98 | -((float)((ulonglong)local_110 >> 0x20) < 0.0)
                                                      & bVar95 |
                                            -((float)uStack_108 < 0.0) & bVar96 |
                                            -((float)local_110 < 0.0) & bVar92) & 3) * 4) | 0x3ff) &
                           (*(uint *)(&DAT_100a54c0 +
                                     ((byte)(-((float)((ulonglong)uStack_128 >> 0x20) < 0.0) &
                                             bVar98 | -((float)((ulonglong)_local_130 >> 0x20) < 0.0
                                                       ) & bVar95 |
                                            -((float)uStack_128 < 0.0) & bVar96 |
                                            -((float)_local_130 < 0.0) & bVar92) & 0xf) * 4) | 0xc3f
                           ) & puVar23[1];
            }
            puVar14 = puVar23 + 1;
            uVar44 = FUN_100018a8();
            fVar99 = (float)(CONCAT17(uStack_e9,
                                      CONCAT16(uStack_ea,
                                               CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar48)))) >>
                            0x20);
            uVar21 = *(uint *)(&DAT_100a5470 +
                              ((byte)(-(fVar99 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                        fVar97 < 0.0) & bVar98 |
                                      -(fVar48 * (float)((ulonglong)uVar44 >> 0x20) +
                                        (float)(CONCAT17(bStack_bd,
                                                         CONCAT16(bStack_be,
                                                                  CONCAT15(bStack_bb,
                                                                           CONCAT14(bStack_bc,fVar97
                                                                                   )))) >> 0x20) <
                                       0.0) & bVar95 |
                                     -(fVar99 * (float)in_register_00005008 + fVar97 < 0.0) & bVar96
                                     | -(fVar48 * (float)uVar44 + fVar97 < 0.0) & bVar92) & 0xf) * 4
                              );
            *puVar14 = (uVar21 | 0x30) & *puVar14;
            uVar45 = FUN_100018a8();
            uVar44 = in_register_00005008;
            uVar46 = FUN_100018e0();
            fVar99 = (float)CONCAT13(bStack_bd & (byte)((ulonglong)uVar46 >> 0x18),
                                     CONCAT12(bStack_be & (byte)((ulonglong)uVar46 >> 0x10),
                                              CONCAT11(bStack_bb & (byte)((ulonglong)uVar46 >> 8),
                                                       bStack_bc & (byte)uVar46)));
            auVar67._0_8_ =
                 CONCAT17(bStack_bd & (byte)((ulonglong)uVar46 >> 0x38),
                          CONCAT16(bStack_be & (byte)((ulonglong)uVar46 >> 0x30),
                                   CONCAT15(bStack_bb & (byte)((ulonglong)uVar46 >> 0x28),
                                            CONCAT14(bStack_bc & (byte)((ulonglong)uVar46 >> 0x20),
                                                     fVar99))));
            auVar67[8] = bStack_bc & (byte)uVar44;
            auVar67[9] = bStack_bb & (byte)((ulonglong)uVar44 >> 8);
            auVar67[10] = bStack_be & (byte)((ulonglong)uVar44 >> 0x10);
            auVar67[0xb] = bStack_bd & (byte)((ulonglong)uVar44 >> 0x18);
            auVar70[0xc] = bStack_bc & (byte)((ulonglong)uVar44 >> 0x20);
            auVar70._0_12_ = auVar67;
            auVar70[0xd] = bStack_bb & (byte)((ulonglong)uVar44 >> 0x28);
            auVar70[0xe] = bStack_be & (byte)((ulonglong)uVar44 >> 0x30);
            auVar70[0xf] = bStack_bd & (byte)((ulonglong)uVar44 >> 0x38);
            uVar42 = *(uint *)(&DAT_100a5460 +
                              ((byte)(-(fVar64 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                        auVar70._12_4_ < 0.0) & bVar98 |
                                      -(fVar64 * (float)((ulonglong)uVar45 >> 0x20) +
                                        (float)((ulonglong)auVar67._0_8_ >> 0x20) < 0.0) & bVar95 |
                                     -(fVar64 * (float)in_register_00005008 + auVar67._8_4_ < 0.0) &
                                     bVar96 | -(fVar64 * (float)uVar45 + fVar99 < 0.0) & bVar92) & 3
                              ) * 4) | uVar21 | uVar42;
            *puVar14 = (*(uint *)(&DAT_100a5460 +
                                 ((byte)(-(fVar64 * (float)((ulonglong)in_register_00005008 >> 0x20)
                                           + auVar70._12_4_ < 0.0) & bVar98 |
                                         -(fVar64 * (float)((ulonglong)uVar45 >> 0x20) +
                                           (float)((ulonglong)auVar67._0_8_ >> 0x20) < 0.0) & bVar95
                                        | -(fVar64 * (float)in_register_00005008 + auVar67._8_4_ <
                                           0.0) & bVar96 |
                                          -(fVar64 * (float)uVar45 + fVar99 < 0.0) & bVar92) & 3) *
                                 4) | 0xf) & *puVar14;
            *puVar23 = uVar42 | *puVar23;
          }
          if (*piVar12 != 0) {
            *(float *)(*piVar12 + 4) = fVar48;
            *(int *)(*piVar12 + 8) =
                 (int)(CONCAT17(uStack_e9,
                                CONCAT16(uStack_ea,CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar48))))
                      >> 0x20);
            *(float *)(*piVar12 + 0xc) = fVar64;
            *(uint *)*piVar12 = uVar42;
            *piVar12 = *piVar12 + 0x10;
          }
          uVar44 = FUN_100018c0();
          fStack_e8._0_1_ = SUB41(fVar64,0);
          auVar71._0_8_ =
               CONCAT44(((fVar63 + (float)((ulonglong)uVar44 >> 0x20)) /
                        (float)(CONCAT17(bStack_bd,
                                         CONCAT16(bStack_be,
                                                  CONCAT15(bStack_bb,CONCAT14(bStack_bc,fVar97))))
                               >> 0x20)) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar3 >> 0x20),
                        ((fVar48 + (float)uVar44) / fVar97) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar3);
          auVar71._8_4_ =
               (((float)(CONCAT17((char)((uint)fVar64 >> 0x18),
                                  CONCAT16((char)((uint)fVar64 >> 0x10),
                                           CONCAT15((char)((uint)fVar64 >> 8),
                                                    CONCAT14(fStack_e8._0_1_,fVar63)))) >> 0x20) +
                (float)in_register_00005008) / fVar97) * (float)*(undefined8 *)(param_2 + 0x12) +
               (float)*(undefined8 *)(param_2 + 0x16);
          auVar71._12_4_ =
               (((float)((ulonglong)in_register_00005008 >> 0x20) + 0.0) / fVar97) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x12) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x16) >> 0x20);
          uVar44 = auVar71._8_8_;
          if (uVar43 == 0) {
            *(undefined8 *)(param_2 + 0x1e) = uVar44;
            *(undefined8 *)*pauVar5 = auVar71._0_8_;
            *(undefined8 *)(param_2 + 0x1a) = uVar44;
            *(undefined8 *)*pauVar6 = auVar71._0_8_;
          }
          else {
            auVar100 = NEON_fmin(*pauVar6,auVar71,4);
            *(longlong *)(param_2 + 0x1a) = auVar100._8_8_;
            *(longlong *)*pauVar6 = auVar100._0_8_;
            auVar100 = NEON_fmax(*pauVar5,auVar71,4);
            *(longlong *)(param_2 + 0x1e) = auVar100._8_8_;
            *(longlong *)*pauVar5 = auVar100._0_8_;
          }
          puVar24 = (undefined8 *)*piVar13;
          if (puVar24 != (undefined8 *)0x0) {
            if ((*(char *)((int)param_2 + 0x22) == '\0') || (uVar42 == 0)) {
              puVar24[1] = uVar44;
              *puVar24 = auVar71._0_8_;
            }
            else {
              *(float *)((int)puVar24 + 0xc) = auVar71._12_4_;
            }
            *piVar13 = param_2[0xf] + *piVar13;
          }
          uVar43 = uVar43 + 1;
        } while (uVar43 < param_4);
        goto LAB_10011b8c;
      }
      goto LAB_10011bd8;
    }
    if (param_4 == 0) goto LAB_10011bd8;
    if (uVar43 == 3) {
      piVar11 = (int *)(param_1 + 0x9cc);
      piVar12 = param_2 + 0xe;
      piVar13 = param_2 + 0xd;
      uVar43 = 0;
      local_100 = uVar50;
      do {
        uVar42 = uVar43;
        if (param_3 != 0) {
          uVar42 = (uint)*(ushort *)(param_3 + uVar43 * 2);
        }
        puVar24 = (undefined8 *)(*param_2 + param_2[3] * uVar42);
        fVar48 = *(float *)((int)puVar24 + 4);
        fVar64 = (float)*puVar24;
        fVar63 = *(float *)(puVar24 + 1);
        if (*pcVar10 != '\0') {
          puVar24 = (undefined8 *)(*piVar9 + param_2[4] * uVar42);
          local_100 = *puVar24;
          uStack_f8 = (ulonglong)*(uint *)(puVar24 + 1) | 0x3f80000000000000;
        }
        auVar52 = ZEXT116(0) << 8;
        puVar24 = (undefined8 *)(param_2[2] + param_2[5] * uVar42);
        fVar97 = *(float *)(puVar24 + 1);
        iVar18 = *piVar11;
        fVar106 = (float)((ulonglong)*puVar24 >> 0x20);
        fVar99 = (float)*puVar24;
        auVar100 = NEON_fmov(0x3f800000,4);
        fVar104 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x288) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x288) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x280) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x280) >> 0x20)) * fVar99 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2c8) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c8) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x2c0) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2c0) >> 0x20)) * fVar106 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x308) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x308) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x300) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x300) >> 0x20)) * fVar97 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x348) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x348) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x340) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x340) >> 0x20)) *
                  (((auVar100._0_4_ - fVar99) - fVar106) - fVar97);
        fVar105 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x298) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x298) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x290) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x290) >> 0x20)) * fVar99 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2d8) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d8) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x2d0) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2d0) >> 0x20)) * fVar106 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x318) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x318) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x310) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x310) >> 0x20)) * fVar97 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x358) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x358) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x350) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x350) >> 0x20)) *
                  (((auVar100._4_4_ - fVar99) - fVar106) - fVar97);
        fVar107 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2a8) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a8) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x2a0) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2a0) >> 0x20)) * fVar99 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2e8) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e8) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x2e0) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2e0) >> 0x20)) * fVar106 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x328) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x328) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 800) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 800) >> 0x20)) * fVar97 +
                  (fVar63 * (float)*(undefined8 *)(iVar18 + 0x368) +
                   (float)((ulonglong)*(undefined8 *)(iVar18 + 0x368) >> 0x20) * 1.0 +
                  fVar64 * (float)*(undefined8 *)(iVar18 + 0x360) +
                  fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x360) >> 0x20)) *
                  (((auVar100._8_4_ - fVar99) - fVar106) - fVar97);
        fVar48 = (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2b8) +
                  (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b8) >> 0x20) * 1.0 +
                 fVar64 * (float)*(undefined8 *)(iVar18 + 0x2b0) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2b0) >> 0x20)) * fVar99 +
                 (fVar63 * (float)*(undefined8 *)(iVar18 + 0x2f8) +
                  (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f8) >> 0x20) * 1.0 +
                 fVar64 * (float)*(undefined8 *)(iVar18 + 0x2f0) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x2f0) >> 0x20)) * fVar106 +
                 (fVar63 * (float)*(undefined8 *)(iVar18 + 0x338) +
                  (float)((ulonglong)*(undefined8 *)(iVar18 + 0x338) >> 0x20) * 1.0 +
                 fVar64 * (float)*(undefined8 *)(iVar18 + 0x330) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x330) >> 0x20)) * fVar97 +
                 (fVar63 * (float)*(undefined8 *)(iVar18 + 0x378) +
                  (float)((ulonglong)*(undefined8 *)(iVar18 + 0x378) >> 0x20) * 1.0 +
                 fVar64 * (float)*(undefined8 *)(iVar18 + 0x370) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x370) >> 0x20)) *
                 (((auVar100._12_4_ - fVar99) - fVar106) - fVar97);
        if (*pcVar10 != '\0') {
          FUN_10006ce0(param_1,10);
          FUN_10006ce0(param_1,0xb);
          FUN_10006ce0(param_1,0xc);
          FUN_10006ce0(param_1,0xd);
          fVar63 = *(float *)(puVar24 + 1);
          iVar18 = *piVar11;
          fVar61 = (float)((ulonglong)*puVar24 >> 0x20);
          fVar49 = (float)*puVar24;
          fVar64 = (float)local_100;
          fVar97 = (float)((ulonglong)local_100 >> 0x20);
          fVar99 = (float)uStack_f8;
          fVar106 = (float)(uStack_f8 >> 0x20);
          auVar100 = NEON_fmov(0x3f800000,4);
          auVar52._0_4_ =
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x608) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x608) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x600) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x600) >> 0x20)) * fVar49 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x648) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x648) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x640) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x640) >> 0x20)) * fVar61 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x688) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x688) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x680) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x680) >> 0x20)) * fVar63 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6c8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6c8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6c0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6c0) >> 0x20)) *
               (((auVar100._0_4_ - fVar49) - fVar61) - fVar63);
          auVar52._4_4_ =
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x618) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x618) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x610) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x610) >> 0x20)) * fVar49 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x658) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x658) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x650) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x650) >> 0x20)) * fVar61 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x698) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x698) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x690) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x690) >> 0x20)) * fVar63 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6d8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6d8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6d0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6d0) >> 0x20)) *
               (((auVar100._4_4_ - fVar49) - fVar61) - fVar63);
          auVar52._8_4_ =
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x628) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x628) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x620) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x620) >> 0x20)) * fVar49 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x668) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x668) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x660) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x660) >> 0x20)) * fVar61 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6a8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6a8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6a0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6a0) >> 0x20)) * fVar63 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6e8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6e8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6e0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6e0) >> 0x20)) *
               (((auVar100._8_4_ - fVar49) - fVar61) - fVar63);
          auVar52._12_4_ =
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x638) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x638) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x630) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x630) >> 0x20)) * fVar49 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x678) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x678) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x670) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x670) >> 0x20)) * fVar61 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6b8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6b8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6b0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6b0) >> 0x20)) * fVar63 +
               (fVar99 * (float)*(undefined8 *)(iVar18 + 0x6f8) +
                fVar106 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6f8) >> 0x20) +
               fVar64 * (float)*(undefined8 *)(iVar18 + 0x6f0) +
               fVar97 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x6f0) >> 0x20)) *
               (((auVar100._12_4_ - fVar49) - fVar61) - fVar63);
        }
        iVar18 = *piVar11;
        fVar63 = fVar107 * (float)*(undefined8 *)(iVar18 + 0x788) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x788) >> 0x20) +
                 fVar104 * (float)*(undefined8 *)(iVar18 + 0x780) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x780) >> 0x20);
        fVar64 = fVar107 * (float)*(undefined8 *)(iVar18 + 0x798) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x798) >> 0x20) +
                 fVar104 * (float)*(undefined8 *)(iVar18 + 0x790) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x790) >> 0x20);
        fVar97 = fVar107 * (float)*(undefined8 *)(iVar18 + 0x7a8) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a8) >> 0x20) +
                 fVar104 * (float)*(undefined8 *)(iVar18 + 0x7a0) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7a0) >> 0x20);
        fVar99 = fVar107 * (float)*(undefined8 *)(iVar18 + 0x7b8) +
                 fVar48 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b8) >> 0x20) +
                 fVar104 * (float)*(undefined8 *)(iVar18 + 0x7b0) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar18 + 0x7b0) >> 0x20);
        bStack_bc = SUB41(fVar64,0);
        bStack_bb = (byte)((uint)fVar64 >> 8);
        bStack_ba = (byte)((uint)fVar64 >> 0x10);
        bStack_b9 = (byte)((uint)fVar64 >> 0x18);
        if (*piVar8 != 0) {
          puVar24 = (undefined8 *)(uVar43 * 0x20 + *piVar8);
          puVar24[1] = CONCAT44(fVar48,fVar107);
          *puVar24 = CONCAT44(fVar105,fVar104);
          puVar24 = (undefined8 *)((uVar43 * 0x20 | 0x10) + *piVar8);
          puVar24[1] = auVar52._8_8_;
          *puVar24 = auVar52._0_8_;
        }
        uVar42 = 0;
        bStack_ee = (byte)((uint)fVar99 >> 0x10);
        bStack_ed = (byte)((uint)fVar99 >> 0x18);
        bStack_ec = SUB41(fVar99,0);
        bStack_eb = (byte)((uint)fVar99 >> 8);
        if ((char)*piVar4 != '\0') {
          puVar23 = (uint *)*piVar1;
          cVar40 = (char)*piVar7;
          piVar15 = param_2 + 0x20;
          if (cVar40 == '\0') {
            piVar15 = (int *)0x0;
          }
          if (piVar15 == (int *)0x0) {
            uVar42 = 0;
            puVar23[1] = puVar23[1] & 0xfffff03f;
          }
          else {
            bStack_14f = 0;
            local_150 = 0;
            bStack_14e = 0;
            bStack_14d = 0;
            bStack_14c = 0;
            bStack_14b = 0;
            bStack_14a = 0;
            bStack_149 = 0;
            bStack_148 = 0;
            bStack_147 = 0;
            bStack_146 = 0;
            bStack_145 = 0;
            bStack_144 = 0;
            bStack_143 = 0;
            bStack_142 = 0;
            bStack_141 = 0;
            uStack_118 = 0;
            local_120 = 0;
            if ((*puVar41 & 1) != 0) {
              uVar44 = FUN_100018e0();
              fVar64 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bStack_144 = SUB41(fVar64,0);
              local_150 = bStack_144 & (byte)uVar44;
              bStack_143 = (byte)((uint)fVar64 >> 8);
              bStack_14f = bStack_143 & (byte)((ulonglong)uVar44 >> 8);
              bStack_142 = (byte)((uint)fVar64 >> 0x10);
              bStack_14e = bStack_142 & (byte)((ulonglong)uVar44 >> 0x10);
              bStack_141 = (byte)((uint)fVar64 >> 0x18);
              bStack_14d = bStack_141 & (byte)((ulonglong)uVar44 >> 0x18);
              bStack_14c = bStack_144 & (byte)((ulonglong)uVar44 >> 0x20);
              bStack_14b = bStack_143 & (byte)((ulonglong)uVar44 >> 0x28);
              bStack_14a = bStack_142 & (byte)((ulonglong)uVar44 >> 0x30);
              bStack_149 = bStack_141 & (byte)((ulonglong)uVar44 >> 0x38);
              bStack_148 = bStack_144 & (byte)in_register_00005008;
              bStack_147 = bStack_143 & (byte)((ulonglong)in_register_00005008 >> 8);
              bStack_146 = bStack_142 & (byte)((ulonglong)in_register_00005008 >> 0x10);
              bStack_145 = bStack_141 & (byte)((ulonglong)in_register_00005008 >> 0x18);
              bStack_144 = bStack_144 & (byte)((ulonglong)in_register_00005008 >> 0x20);
              bStack_143 = bStack_143 & (byte)((ulonglong)in_register_00005008 >> 0x28);
              bStack_142 = bStack_142 & (byte)((ulonglong)in_register_00005008 >> 0x30);
              bStack_141 = bStack_141 & (byte)((ulonglong)in_register_00005008 >> 0x38);
            }
            if ((*puVar41 >> 1 & 1) != 0) {
              uVar44 = FUN_100018d0();
              piVar15 = param_2 + 0x38;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000060;
              }
              fVar64 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bVar77 = SUB41(fVar64,0);
              bVar88 = (byte)((uint)fVar64 >> 8);
              bVar62 = (byte)((uint)fVar64 >> 0x10);
              bVar89 = (byte)((uint)fVar64 >> 0x18);
              local_150 = bVar77 & (byte)uVar44 | local_150;
              bStack_14f = bVar88 & (byte)((ulonglong)uVar44 >> 8) | bStack_14f;
              bStack_14e = bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_14e;
              bStack_14d = bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_14d;
              bStack_14c = bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_14c;
              bStack_14b = bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_14b;
              bStack_14a = bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_14a;
              bStack_149 = bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_149;
              bStack_148 = bVar77 & (byte)in_register_00005008 | bStack_148;
              bStack_147 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) | bStack_147;
              bStack_146 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bStack_146;
              bStack_145 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) | bStack_145;
              bStack_144 = bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bStack_144;
              bStack_143 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bStack_143;
              bStack_142 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bStack_142;
              bStack_141 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) | bStack_141;
            }
            if ((*puVar41 >> 2 & 1) != 0) {
              uVar44 = FUN_100018f0();
              piVar15 = param_2 + 0x50;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_000000c0;
              }
              fVar64 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bVar77 = SUB41(fVar64,0);
              bVar88 = (byte)((uint)fVar64 >> 8);
              bVar62 = (byte)((uint)fVar64 >> 0x10);
              bVar89 = (byte)((uint)fVar64 >> 0x18);
              local_150 = bVar77 & (byte)uVar44 | local_150;
              bStack_14f = bVar88 & (byte)((ulonglong)uVar44 >> 8) | bStack_14f;
              bStack_14e = bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_14e;
              bStack_14d = bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_14d;
              bStack_14c = bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_14c;
              bStack_14b = bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_14b;
              bStack_14a = bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_14a;
              bStack_149 = bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_149;
              bStack_148 = bVar77 & (byte)in_register_00005008 | bStack_148;
              bStack_147 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) | bStack_147;
              bStack_146 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bStack_146;
              bStack_145 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) | bStack_145;
              bStack_144 = bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bStack_144;
              bStack_143 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bStack_143;
              bStack_142 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bStack_142;
              bStack_141 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) | bStack_141;
            }
            if ((*puVar41 >> 3 & 1) != 0) {
              uVar44 = FUN_10001900();
              piVar15 = param_2 + 0x68;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000120;
              }
              fVar64 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bVar77 = SUB41(fVar64,0);
              bVar88 = (byte)((uint)fVar64 >> 8);
              bVar62 = (byte)((uint)fVar64 >> 0x10);
              bVar89 = (byte)((uint)fVar64 >> 0x18);
              local_150 = bVar77 & (byte)uVar44 | local_150;
              bStack_14f = bVar88 & (byte)((ulonglong)uVar44 >> 8) | bStack_14f;
              bStack_14e = bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | bStack_14e;
              bStack_14d = bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | bStack_14d;
              bStack_14c = bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | bStack_14c;
              bStack_14b = bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | bStack_14b;
              bStack_14a = bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | bStack_14a;
              bStack_149 = bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | bStack_149;
              bStack_148 = bVar77 & (byte)in_register_00005008 | bStack_148;
              bStack_147 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 8) | bStack_147;
              bStack_146 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x10) | bStack_146;
              bStack_145 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x18) | bStack_145;
              bStack_144 = bVar77 & (byte)((ulonglong)in_register_00005008 >> 0x20) | bStack_144;
              bStack_143 = bVar88 & (byte)((ulonglong)in_register_00005008 >> 0x28) | bStack_143;
              bStack_142 = bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30) | bStack_142;
              bStack_141 = bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) | bStack_141;
            }
            if ((*puVar41 >> 4 & 1) != 0) {
              uVar44 = FUN_100018e0();
              piVar15 = param_2 + 0x80;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_00000180;
              }
              fVar64 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bVar77 = SUB41(fVar64,0);
              bVar88 = (byte)((uint)fVar64 >> 8);
              bVar62 = (byte)((uint)fVar64 >> 0x10);
              bVar89 = (byte)((uint)fVar64 >> 0x18);
              uStack_118 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38),
                                    CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30
                                                            ),
                                             CONCAT15(bVar88 & (byte)((ulonglong)
                                                                      in_register_00005008 >> 0x28),
                                                      CONCAT14(bVar77 & (byte)((ulonglong)
                                                                               in_register_00005008
                                                                              >> 0x20),
                                                               CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                                                                                                                
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar62 & (byte)((ulonglong)
                                                                           in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar88 & (byte)((ulonglong)
                                                                                                                                                                        
                                                  in_register_00005008 >> 8),
                                                  bVar77 & (byte)in_register_00005008)))))));
              local_120 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38),
                                   CONCAT16(bVar62 & (byte)((ulonglong)uVar44 >> 0x30),
                                            CONCAT15(bVar88 & (byte)((ulonglong)uVar44 >> 0x28),
                                                     CONCAT14(bVar77 & (byte)((ulonglong)uVar44 >>
                                                                             0x20),
                                                              CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                       uVar44 >>
                                                                                      0x18),
                                                                       CONCAT12(bVar62 & (byte)((
                                                  ulonglong)uVar44 >> 0x10),
                                                  CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8),
                                                           bVar77 & (byte)uVar44)))))));
            }
            if ((*puVar41 >> 5 & 1) != 0) {
              uVar44 = FUN_100018d0();
              piVar15 = param_2 + 0x98;
              if (cVar40 == '\0') {
                piVar15 = (int *)&DAT_000001e0;
              }
              fVar48 = (float)((ulonglong)*(undefined8 *)(piVar15 + 2) >> 0x20) * fVar48 +
                       (float)((ulonglong)*(undefined8 *)piVar15 >> 0x20) * fVar105 +
                       (float)*(undefined8 *)(piVar15 + 2) * fVar107 +
                       (float)*(undefined8 *)piVar15 * fVar104;
              bVar77 = SUB41(fVar48,0);
              bVar88 = (byte)((uint)fVar48 >> 8);
              bVar62 = (byte)((uint)fVar48 >> 0x10);
              bVar89 = (byte)((uint)fVar48 >> 0x18);
              bVar90 = (byte)local_120;
              uVar32 = (ulonglong)local_120 >> 8;
              local_120._2_1_ = bVar62 & (byte)((ulonglong)uVar44 >> 0x10) | local_120._2_1_;
              local_120._3_1_ = bVar89 & (byte)((ulonglong)uVar44 >> 0x18) | local_120._3_1_;
              local_120._4_1_ = bVar77 & (byte)((ulonglong)uVar44 >> 0x20) | local_120._4_1_;
              local_120._5_1_ = bVar88 & (byte)((ulonglong)uVar44 >> 0x28) | local_120._5_1_;
              local_120._6_1_ = bVar62 & (byte)((ulonglong)uVar44 >> 0x30) | local_120._6_1_;
              bVar83 = bVar77 & (byte)in_register_00005008 | (byte)uStack_118;
              uVar33 = uStack_118 >> 8;
              uVar34 = uStack_118 >> 0x10;
              uVar35 = uStack_118 >> 0x18;
              uVar36 = uStack_118 >> 0x20;
              uVar37 = uStack_118 >> 0x28;
              uVar38 = uStack_118 >> 0x30;
              uVar39 = uStack_118 >> 0x38;
              uStack_118 = CONCAT17(bVar89 & (byte)((ulonglong)in_register_00005008 >> 0x38) |
                                    (byte)uVar39,
                                    CONCAT16(bVar62 & (byte)((ulonglong)in_register_00005008 >> 0x30
                                                            ) | (byte)uVar38,
                                             CONCAT15(bVar88 & (byte)((ulonglong)
                                                                      in_register_00005008 >> 0x28)
                                                      | (byte)uVar37,
                                                      CONCAT14(bVar77 & (byte)((ulonglong)
                                                                               in_register_00005008
                                                                              >> 0x20) |
                                                               (byte)uVar36,
                                                               CONCAT13(bVar89 & (byte)((ulonglong)
                                                                                                                                                                                
                                                  in_register_00005008 >> 0x18) | (byte)uVar35,
                                                  CONCAT12(bVar62 & (byte)((ulonglong)
                                                                           in_register_00005008 >>
                                                                          0x10) | (byte)uVar34,
                                                           CONCAT11(bVar88 & (byte)((ulonglong)
                                                                                                                                                                        
                                                  in_register_00005008 >> 8) | (byte)uVar33,bVar83))
                                                  )))));
              local_120._0_2_ =
                   CONCAT11(bVar88 & (byte)((ulonglong)uVar44 >> 8) | (byte)uVar32,
                            bVar77 & (byte)uVar44 | bVar90);
              local_120 = CONCAT17(bVar89 & (byte)((ulonglong)uVar44 >> 0x38) | local_120._7_1_,
                                   CONCAT16(local_120._6_1_,(undefined6)local_120));
            }
            fVar48 = (float)CONCAT13(bStack_14d,CONCAT12(bStack_14e,CONCAT11(bStack_14f,local_150)))
            ;
            uVar42 = *(uint *)(&DAT_100a54b0 +
                              ((byte)(-((float)(uStack_118 >> 0x20) < 0.0) & bVar98 |
                                      -((float)((ulonglong)local_120 >> 0x20) < 0.0) & bVar95 |
                                     -((float)uStack_118 < 0.0) & bVar96 |
                                     -((float)local_120 < 0.0) & bVar92) & 3) * 4) |
                     *(uint *)(&DAT_100a54c0 +
                              ((byte)(-((float)CONCAT13(bStack_141,
                                                        CONCAT12(bStack_142,
                                                                 CONCAT11(bStack_143,bStack_144))) <
                                       0.0) & bVar98 |
                                      -((float)(CONCAT17(bStack_149,
                                                         CONCAT16(bStack_14a,
                                                                  CONCAT15(bStack_14b,
                                                                           CONCAT14(bStack_14c,
                                                                                    fVar48)))) >>
                                               0x20) < 0.0) & bVar95 |
                                     -((float)CONCAT13(bStack_145,
                                                       CONCAT12(bStack_146,
                                                                CONCAT11(bStack_147,bStack_148))) <
                                      0.0) & bVar96 | -(fVar48 < 0.0) & bVar92) & 0xf) * 4);
            puVar23[1] = (*(uint *)(&DAT_100a54b0 +
                                   ((byte)(-((float)(uStack_118 >> 0x20) < 0.0) & bVar98 |
                                           -((float)((ulonglong)local_120 >> 0x20) < 0.0) & bVar95 |
                                          -((float)uStack_118 < 0.0) & bVar96 |
                                          -((float)local_120 < 0.0) & bVar92) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_100a54c0 +
                                   ((byte)(-((float)CONCAT13(bStack_141,
                                                             CONCAT12(bStack_142,
                                                                      CONCAT11(bStack_143,bStack_144
                                                                              ))) < 0.0) & bVar98 |
                                           -((float)(CONCAT17(bStack_149,
                                                              CONCAT16(bStack_14a,
                                                                       CONCAT15(bStack_14b,
                                                                                CONCAT14(bStack_14c,
                                                                                         fVar48))))
                                                    >> 0x20) < 0.0) & bVar95 |
                                          -((float)CONCAT13(bStack_145,
                                                            CONCAT12(bStack_146,
                                                                     CONCAT11(bStack_147,bStack_148)
                                                                    )) < 0.0) & bVar96 |
                                          -(fVar48 < 0.0) & bVar92) & 0xf) * 4) | 0xc3f) &
                         puVar23[1];
          }
          puVar14 = puVar23 + 1;
          uVar44 = FUN_100018a8();
          fVar48 = (float)(CONCAT17(bStack_b9,
                                    CONCAT16(bStack_ba,
                                             CONCAT15(bStack_bb,CONCAT14(bStack_bc,fVar63)))) >>
                          0x20);
          uVar21 = *(uint *)(&DAT_100a5470 +
                            ((byte)(-(fVar48 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                      fVar99 < 0.0) & bVar98 |
                                    -(fVar63 * (float)((ulonglong)uVar44 >> 0x20) +
                                      (float)(CONCAT17(bStack_ed,
                                                       CONCAT16(bStack_ee,
                                                                CONCAT15(bStack_eb,
                                                                         CONCAT14(bStack_ec,fVar99))
                                                               )) >> 0x20) < 0.0) & bVar95 |
                                   -(fVar48 * (float)in_register_00005008 + fVar99 < 0.0) & bVar96 |
                                   -(fVar63 * (float)uVar44 + fVar99 < 0.0) & bVar92) & 0xf) * 4);
          *puVar14 = (uVar21 | 0x30) & *puVar14;
          uVar45 = FUN_100018a8();
          uVar44 = in_register_00005008;
          uVar46 = FUN_100018e0();
          fVar48 = (float)CONCAT13(bStack_ed & (byte)((ulonglong)uVar46 >> 0x18),
                                   CONCAT12(bStack_ee & (byte)((ulonglong)uVar46 >> 0x10),
                                            CONCAT11(bStack_eb & (byte)((ulonglong)uVar46 >> 8),
                                                     bStack_ec & (byte)uVar46)));
          auVar66._0_8_ =
               CONCAT17(bStack_ed & (byte)((ulonglong)uVar46 >> 0x38),
                        CONCAT16(bStack_ee & (byte)((ulonglong)uVar46 >> 0x30),
                                 CONCAT15(bStack_eb & (byte)((ulonglong)uVar46 >> 0x28),
                                          CONCAT14(bStack_ec & (byte)((ulonglong)uVar46 >> 0x20),
                                                   fVar48))));
          auVar66[8] = bStack_ec & (byte)uVar44;
          auVar66[9] = bStack_eb & (byte)((ulonglong)uVar44 >> 8);
          auVar66[10] = bStack_ee & (byte)((ulonglong)uVar44 >> 0x10);
          auVar66[0xb] = bStack_ed & (byte)((ulonglong)uVar44 >> 0x18);
          auVar68[0xc] = bStack_ec & (byte)((ulonglong)uVar44 >> 0x20);
          auVar68._0_12_ = auVar66;
          auVar68[0xd] = bStack_eb & (byte)((ulonglong)uVar44 >> 0x28);
          auVar68[0xe] = bStack_ee & (byte)((ulonglong)uVar44 >> 0x30);
          auVar68[0xf] = bStack_ed & (byte)((ulonglong)uVar44 >> 0x38);
          uVar42 = *(uint *)(&DAT_100a5460 +
                            ((byte)(-(fVar97 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                      auVar68._12_4_ < 0.0) & bVar98 |
                                    -(fVar97 * (float)((ulonglong)uVar45 >> 0x20) +
                                      (float)((ulonglong)auVar66._0_8_ >> 0x20) < 0.0) & bVar95 |
                                   -(fVar97 * (float)in_register_00005008 + auVar66._8_4_ < 0.0) &
                                   bVar96 | -(fVar97 * (float)uVar45 + fVar48 < 0.0) & bVar92) & 3)
                            * 4) | uVar21 | uVar42;
          *puVar14 = (*(uint *)(&DAT_100a5460 +
                               ((byte)(-(fVar97 * (float)((ulonglong)in_register_00005008 >> 0x20) +
                                         auVar68._12_4_ < 0.0) & bVar98 |
                                       -(fVar97 * (float)((ulonglong)uVar45 >> 0x20) +
                                         (float)((ulonglong)auVar66._0_8_ >> 0x20) < 0.0) & bVar95 |
                                      -(fVar97 * (float)in_register_00005008 + auVar66._8_4_ < 0.0)
                                      & bVar96 | -(fVar97 * (float)uVar45 + fVar48 < 0.0) & bVar92)
                               & 3) * 4) | 0xf) & *puVar14;
          *puVar23 = *puVar23 | uVar42;
        }
        if (*piVar12 != 0) {
          *(float *)(*piVar12 + 4) = fVar63;
          *(int *)(*piVar12 + 8) =
               (int)(CONCAT17(bStack_b9,
                              CONCAT16(bStack_ba,CONCAT15(bStack_bb,CONCAT14(bStack_bc,fVar63)))) >>
                    0x20);
          *(float *)(*piVar12 + 0xc) = fVar97;
          *(uint *)*piVar12 = uVar42;
          *piVar12 = *piVar12 + 0x10;
        }
        uVar45 = FUN_100018c0();
        uVar44 = in_register_00005008;
        uVar46 = FUN_10001910();
        fVar48 = (float)CONCAT13((byte)((uint)fVar63 >> 0x18) & (byte)((ulonglong)uVar46 >> 0x18),
                                 CONCAT12((byte)((uint)fVar63 >> 0x10) &
                                          (byte)((ulonglong)uVar46 >> 0x10),
                                          CONCAT11((byte)((uint)fVar63 >> 8) &
                                                   (byte)((ulonglong)uVar46 >> 8),
                                                   SUB41(fVar63,0) & (byte)uVar46)));
        auVar51._0_8_ =
             CONCAT17(bStack_b9 & (byte)((ulonglong)uVar46 >> 0x38),
                      CONCAT16(bStack_ba & (byte)((ulonglong)uVar46 >> 0x30),
                               CONCAT15(bStack_bb & (byte)((ulonglong)uVar46 >> 0x28),
                                        CONCAT14(bStack_bc & (byte)((ulonglong)uVar46 >> 0x20),
                                                 fVar48))));
        auVar51[8] = SUB41(fVar97,0) & (byte)uVar44;
        auVar51[9] = (byte)((uint)fVar97 >> 8) & (byte)((ulonglong)uVar44 >> 8);
        auVar51[10] = (byte)((uint)fVar97 >> 0x10) & (byte)((ulonglong)uVar44 >> 0x10);
        auVar51[0xb] = (byte)((uint)fVar97 >> 0x18) & (byte)((ulonglong)uVar44 >> 0x18);
        auVar53[0xc] = bStack_ec & (byte)((ulonglong)uVar44 >> 0x20);
        auVar53._0_12_ = auVar51;
        auVar53[0xd] = bStack_eb & (byte)((ulonglong)uVar44 >> 0x28);
        auVar53[0xe] = bStack_ee & (byte)((ulonglong)uVar44 >> 0x30);
        auVar53[0xf] = bStack_ed & (byte)((ulonglong)uVar44 >> 0x38);
        auVar69._0_8_ =
             CONCAT44((((float)((ulonglong)auVar51._0_8_ >> 0x20) +
                       (float)((ulonglong)uVar45 >> 0x20)) /
                      (float)(CONCAT17(bStack_ed,
                                       CONCAT16(bStack_ee,
                                                CONCAT15(bStack_eb,CONCAT14(bStack_ec,fVar99)))) >>
                             0x20)) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                      (float)((ulonglong)*(undefined8 *)pfVar3 >> 0x20),
                      ((fVar48 + (float)uVar45) / fVar99) * (float)*(undefined8 *)pfVar2 +
                      (float)*(undefined8 *)pfVar3);
        auVar69._8_4_ =
             ((auVar51._8_4_ + (float)in_register_00005008) / fVar99) *
             (float)*(undefined8 *)(param_2 + 0x12) + (float)*(undefined8 *)(param_2 + 0x16);
        auVar69._12_4_ =
             ((auVar53._12_4_ + (float)((ulonglong)in_register_00005008 >> 0x20)) / fVar99) *
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x12) >> 0x20) +
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x16) >> 0x20);
        uVar44 = auVar69._8_8_;
        if (uVar43 == 0) {
          *(undefined8 *)(param_2 + 0x1e) = uVar44;
          *(undefined8 *)*pauVar5 = auVar69._0_8_;
          *(undefined8 *)(param_2 + 0x1a) = uVar44;
          *(undefined8 *)*pauVar6 = auVar69._0_8_;
        }
        else {
          auVar100 = NEON_fmin(*pauVar6,auVar69,4);
          *(longlong *)(param_2 + 0x1a) = auVar100._8_8_;
          *(longlong *)*pauVar6 = auVar100._0_8_;
          auVar100 = NEON_fmax(*pauVar5,auVar69,4);
          *(longlong *)(param_2 + 0x1e) = auVar100._8_8_;
          *(longlong *)*pauVar5 = auVar100._0_8_;
        }
        puVar24 = (undefined8 *)*piVar13;
        if (puVar24 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x22) == '\0') || (uVar42 == 0)) {
            puVar24[1] = uVar44;
            *puVar24 = auVar69._0_8_;
          }
          else {
            *(float *)((int)puVar24 + 0xc) = auVar69._12_4_;
          }
          *piVar13 = param_2[0xf] + *piVar13;
        }
        uVar43 = uVar43 + 1;
      } while (uVar43 < param_4);
    }
LAB_10011b8c:
    auVar101._0_8_ =
         CONCAT44((float)((ulonglong)*(undefined8 *)*pauVar6 >> 0x20) + -0.5,
                  (float)*(undefined8 *)*pauVar6 + -0.5);
    auVar101._8_4_ = (float)*(undefined8 *)(param_2 + 0x1a) + 0.0;
    auVar101._12_4_ = (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) + 0.0;
    *(longlong *)(param_2 + 0x1a) = auVar101._8_8_;
    *(undefined8 *)*pauVar6 = auVar101._0_8_;
    auVar93._0_8_ =
         CONCAT44((float)((ulonglong)*(undefined8 *)*pauVar5 >> 0x20) + 0.5,
                  (float)*(undefined8 *)*pauVar5 + 0.5);
    auVar93._8_4_ = (float)*(undefined8 *)(param_2 + 0x1e) + 0.0;
    auVar93._12_4_ = (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20) + 0.0;
    auVar31._8_4_ = uVar19;
    auVar31._0_8_ = uVar65;
    auVar31._12_4_ = 0;
    *(longlong *)(param_2 + 0x1e) = auVar93._8_8_;
    *(undefined8 *)*pauVar5 = auVar93._0_8_;
    auVar74 = NEON_fmin(auVar101,auVar31,4);
    auVar30._8_4_ = uVar20;
    auVar30._0_8_ = uVar50;
    auVar30._12_4_ = 0;
    auVar94 = NEON_fmax(auVar93,auVar30,4);
  }
  auVar75._8_4_ = fVar16;
  auVar75._12_4_ = 0;
  auVar75 = NEON_fmax(auVar74,auVar75,4);
  uVar65 = auVar75._0_8_;
  auVar57._8_4_ = fVar17;
  auVar57._12_4_ = 0;
  auVar75 = NEON_fmin(auVar94,auVar57,4);
  uVar50 = auVar75._0_8_;
LAB_10011d78:
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    *(int *)(*piVar1 + 8) = (int)uVar65;
    *(int *)(*piVar1 + 0x10) = (int)((ulonglong)uVar65 >> 0x20);
    *(int *)(*piVar1 + 0xc) = (int)uVar50;
    *(int *)(*piVar1 + 0x14) = (int)((ulonglong)uVar50 >> 0x20);
  }
  return;
}

