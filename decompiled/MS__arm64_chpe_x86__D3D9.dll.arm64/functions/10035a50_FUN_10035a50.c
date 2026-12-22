/*
 * FUN_10035a50 at 10035a50
 * undefined FUN_10035a50(void)
 * Address ranges: 10035a50-10039797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10035a50(int param_1,int *param_2,undefined8 param_3,uint param_4)

{
  int *piVar1;
  float *pfVar2;
  char *pcVar3;
  float *pfVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  undefined8 *puVar30;
  ulonglong *puVar31;
  undefined1 (*pauVar32) [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  uint uVar45;
  uint uVar46;
  char cVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  ulonglong uVar51;
  uint *puVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  ulonglong in_register_00005008;
  byte bVar56;
  float fVar58;
  byte bVar78;
  byte bVar80;
  undefined8 uVar59;
  undefined8 uVar60;
  float fVar81;
  undefined1 auVar61 [12];
  undefined1 auVar68 [16];
  float fVar82;
  undefined1 auVar62 [12];
  undefined1 auVar69 [16];
  undefined1 auVar63 [12];
  undefined1 auVar70 [16];
  byte bVar57;
  byte bVar79;
  undefined1 auVar64 [12];
  undefined1 auVar72 [16];
  undefined1 auVar65 [12];
  undefined1 auVar74 [16];
  undefined1 auVar66 [12];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar83;
  float fVar84;
  byte bVar103;
  float fVar104;
  undefined1 auVar86 [12];
  float fVar105;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar87 [12];
  undefined1 auVar88 [12];
  undefined1 auVar96 [16];
  undefined1 auVar89 [12];
  undefined1 auVar98 [16];
  undefined1 auVar90 [12];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  byte bVar106;
  byte bVar109;
  float fVar110;
  byte bVar111;
  byte bVar112;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  float fVar119;
  float fVar120;
  byte local_160;
  byte bStack_15f;
  byte bStack_15e;
  byte bStack_15d;
  byte bStack_15c;
  byte bStack_15b;
  byte bStack_15a;
  byte bStack_159;
  byte bStack_158;
  byte bStack_157;
  byte bStack_156;
  byte bStack_155;
  byte bStack_154;
  byte bStack_153;
  byte bStack_152;
  byte bStack_151;
  undefined8 local_140;
  undefined8 uStack_138;
  byte local_130;
  byte bStack_12f;
  byte bStack_12e;
  byte bStack_12d;
  byte bStack_12c;
  byte bStack_12b;
  byte bStack_12a;
  byte bStack_129;
  byte bStack_128;
  byte bStack_127;
  byte bStack_126;
  byte bStack_125;
  byte bStack_124;
  byte bStack_123;
  byte bStack_122;
  byte bStack_121;
  uint local_120;
  undefined2 local_110;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  byte bStack_10a;
  byte bStack_109;
  float fStack_108;
  float fStack_104;
  uint local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auVar67 [16];
  undefined1 auVar71 [16];
  undefined1 auVar73 [16];
  undefined1 auVar75 [16];
  undefined8 uVar85;
  undefined1 auVar91 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar97 [16];
  undefined1 auVar99 [16];
  
  puVar52 = (uint *)param_2[0x10];
  if (puVar52 == (uint *)0x0) {
    puVar52 = (uint *)(param_1 + 0x2c);
    param_2[0x10] = (int)puVar52;
  }
  uVar54 = uRam10185ad8;
  uVar53 = _DAT_10185ad0;
  uVar46 = puVar52[1];
  pfVar19 = (float *)(puVar52 + 4);
  uVar45 = puVar52[3];
  auVar101._0_4_ = (float)*puVar52;
  fVar83 = (float)uVar46;
  auVar101._4_4_ = fVar83;
  fVar22 = *pfVar19;
  fVar84 = (float)(uVar46 + uVar45);
  uVar46 = puVar52[2];
  auVar77._0_4_ = (float)(*puVar52 + uVar46);
  auVar77._4_4_ = fVar84;
  fVar23 = (float)puVar52[5];
  piVar1 = param_2 + 0x12;
  iVar24 = *piVar1;
  uVar85 = CONCAT44(*(undefined4 *)(iVar24 + 0x10),*(undefined4 *)(iVar24 + 8));
  uVar25 = *(undefined4 *)(iVar24 + 0x18);
  uVar60 = CONCAT44(*(undefined4 *)(iVar24 + 0x14),*(undefined4 *)(iVar24 + 0xc));
  uVar26 = *(uint *)(iVar24 + 0x1c);
  uStack_d8 = (ulonglong)uVar26;
  if (*(char *)((int)param_2 + 0x3a) == '\0') {
    if ((((char)param_2[0xf] != '\0') || (*(char *)((int)param_2 + 0x3b) != '\0')) &&
       (uVar46 = 0, param_4 != 0)) {
      auVar92._8_4_ = uVar26;
      auVar92._0_8_ = uVar60;
      auVar92._12_4_ = 0;
      auVar102._8_4_ = uVar25;
      auVar102._0_8_ = uVar85;
      auVar102._12_4_ = 0;
      do {
        pauVar32 = (undefined1 (*) [12])(*param_2 + param_2[6] * uVar46);
        fVar81 = (float)*(undefined8 *)(*pauVar32 + 8);
        fVar110 = (float)((ulonglong)*(undefined8 *)(*pauVar32 + 8) >> 0x20);
        auVar66 = *pauVar32;
        auVar90 = *pauVar32;
        fVar104 = (float)*(undefined8 *)*pauVar32;
        fVar105 = (float)((ulonglong)*(undefined8 *)*pauVar32 >> 0x20);
        if (*(char *)((int)param_2 + 0x3b) != '\0') {
          bVar106 = (byte)uVar53;
          bVar109 = (byte)((ulonglong)uVar53 >> 0x20);
          bVar111 = (byte)uVar54;
          bVar112 = (byte)((ulonglong)uVar54 >> 0x20);
          uVar26 = (uint)(byte)(-(fVar110 < 0.0) & bVar112 | -(fVar105 < fVar83) & bVar109 |
                               -(fVar81 < fVar22) & bVar111 | -(fVar104 < auVar101._0_4_) & bVar106)
          ;
          bVar106 = -(0.0 <= fVar110) & bVar112 | -(fVar84 <= fVar105) & bVar109 |
                    -(fVar23 <= fVar81) & bVar111 | -(auVar77._0_4_ <= fVar104) & bVar106;
          uVar45 = *(uint *)(&DAT_10186280 +
                            (bVar106 & 1 | (uVar26 & 3 | (bVar106 & 2) << 1) << 1) * 4);
          uVar26 = *(uint *)(&DAT_10186270 + ((uVar26 & 4 | bVar106 >> 1 & 3) >> 1) * 4);
          *(uint *)*piVar1 = uVar45 | *(uint *)*piVar1;
          *(uint *)(*piVar1 + 4) = (uVar45 | 0x2a) & *(uint *)(*piVar1 + 4);
          *(uint *)*piVar1 = uVar26 | *(uint *)*piVar1;
          *(uint *)(*piVar1 + 4) = (uVar26 | 0x15) & *(uint *)(*piVar1 + 4);
        }
        uVar46 = uVar46 + 1;
        auVar34._12_4_ = fVar110;
        auVar34._0_12_ = auVar90;
        auVar102 = NEON_fmin(auVar102,auVar34,4);
        uVar85 = auVar102._0_8_;
        auVar35._12_4_ = fVar110;
        auVar35._0_12_ = auVar66;
        auVar92 = NEON_fmax(auVar92,auVar35,4);
        uVar60 = auVar92._0_8_;
      } while (uVar46 < param_4);
    }
    goto LAB_1003973c;
  }
  pfVar2 = (float *)(param_2 + 0x18);
  pcVar3 = (char *)((int)param_2 + 0x3b);
  param_2[0x1a] = (int)((float)puVar52[5] - *pfVar19);
  param_2[0x1b] = 0x3f800000;
  *pfVar2 = (float)uVar46 * 0.5;
  param_2[0x19] = (int)((float)uVar45 * -0.5);
  uVar46 = puVar52[2];
  uVar45 = *puVar52;
  uVar27 = puVar52[3];
  uVar28 = puVar52[1];
  pfVar4 = (float *)(param_2 + 0x1c);
  param_2[0x1e] = (int)*pfVar19;
  param_2[0x1f] = 0;
  *pfVar4 = (float)uVar46 * 0.5 + (float)uVar45;
  param_2[0x1d] = (int)((float)uVar27 * 0.5 + (float)uVar28);
  pauVar5 = (undefined1 (*) [16])(param_2 + 0x24);
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  *(int *)((int)pauVar5 + 0) = 0;
  *(int *)((int)pauVar5 + 4) = 0;
  pauVar6 = (undefined1 (*) [16])(param_2 + 0x20);
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  *(int *)((int)pauVar6 + 0) = 0;
  *(int *)((int)pauVar6 + 4) = 0;
  puVar52 = (uint *)(param_1 + 0x690);
  uVar46 = *puVar52;
  piVar7 = param_2 + 0x48;
  *(bool *)piVar7 = (uVar46 & 0x3f) != 0;
  if (*pcVar3 != '\0') {
    if ((uVar46 & 0x3f) == 0) {
      *(uint *)(iVar24 + 4) = *(uint *)(iVar24 + 4) & 0xfffff03f;
    }
    else {
      uVar53 = *(undefined8 *)(param_1 + 0x3d0);
      *(undefined8 *)(param_2 + 0x2a) = *(undefined8 *)(param_1 + 0x3d8);
      *(undefined8 *)(param_2 + 0x28) = uVar53;
      uVar53 = *(undefined8 *)(param_1 + 0x3e0);
      *(undefined8 *)(param_2 + 0x2e) = *(undefined8 *)(param_1 + 1000);
      *(undefined8 *)(param_2 + 0x2c) = uVar53;
      uVar53 = *(undefined8 *)(param_1 + 0x3f0);
      *(undefined8 *)(param_2 + 0x32) = *(undefined8 *)(param_1 + 0x3f8);
      *(undefined8 *)(param_2 + 0x30) = uVar53;
      uVar53 = *(undefined8 *)(param_1 + 0x400);
      *(undefined8 *)(param_2 + 0x36) = *(undefined8 *)(param_1 + 0x408);
      *(undefined8 *)(param_2 + 0x34) = uVar53;
      uVar53 = *(undefined8 *)(param_1 + 0x410);
      *(undefined8 *)(param_2 + 0x3a) = *(undefined8 *)(param_1 + 0x418);
      *(undefined8 *)(param_2 + 0x38) = uVar53;
      uVar53 = *(undefined8 *)(param_1 + 0x420);
      *(undefined8 *)(param_2 + 0x3e) = *(undefined8 *)(param_1 + 0x428);
      *(undefined8 *)(param_2 + 0x3c) = uVar53;
    }
  }
  piVar8 = param_2 + 0x13;
  if ((*piVar8 == 0) && ((char)*piVar7 == '\0')) {
    cVar47 = '\0';
  }
  else {
    cVar47 = '\x01';
  }
  pcVar9 = (char *)((int)param_2 + 0x121);
  *pcVar9 = cVar47;
  piVar10 = param_2 + 1;
  pcVar11 = (char *)((int)param_2 + 0x122);
  *pcVar11 = *piVar10 != 0;
  uVar46 = *(uint *)(param_1 + 0x68c);
  if (uVar46 == 0) {
LAB_10035e60:
    uVar45 = param_2[0xc];
    if (uVar46 < (uint)param_2[0xc]) {
      uVar45 = uVar46;
    }
    if (uVar45 != 0) goto LAB_10035e78;
    if (param_2[0x11] == 0) {
      FUN_1002c5c8(param_1);
      param_2[0x11] = *(int *)(param_1 + 0xd80) + 0x8600;
    }
  }
  else {
    if (uVar46 == 0xff) {
      fVar83 = *(float *)(param_1 + 0x6d8);
      uVar45 = 0x20;
      param_2[0x42] = (int)fVar83;
      param_2[0x43] = (int)fVar83;
      param_2[0x40] = (int)fVar83;
      param_2[0x41] = (int)fVar83;
      fVar83 = 1.0 - fVar83;
      param_2[0x46] = (int)fVar83;
      param_2[0x47] = (int)fVar83;
      param_2[0x44] = (int)fVar83;
      param_2[0x45] = (int)fVar83;
    }
    else {
      if (uVar46 != 0x100) goto LAB_10035e60;
      uVar45 = 0x10;
    }
LAB_10035e78:
    FUN_1002c550(param_1);
  }
  bVar106 = (byte)_DAT_10185ad0;
  bVar109 = (byte)((ulonglong)_DAT_10185ad0 >> 0x20);
  bVar111 = (byte)uRam10185ad8;
  bVar112 = (byte)((ulonglong)uRam10185ad8 >> 0x20);
  if (uVar45 == 0) {
    if (param_4 == 0) goto LAB_100395b4;
    piVar12 = param_2 + 0x14;
    uVar46 = 0;
    do {
      puVar30 = (undefined8 *)(*param_2 + param_2[6] * uVar46);
      if ((char)param_2[0xd] == '\x02') {
        uVar53 = *puVar30;
        in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
      }
      else {
        uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
      }
      if (*pcVar11 != '\0') {
        puVar30 = (undefined8 *)(*piVar10 + param_2[7] * uVar46);
        if (*(char *)((int)param_2 + 0x35) == '\x02') {
          local_140 = *puVar30;
          uStack_138 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
        }
        else {
          uStack_138 = in_register_00005008;
          local_140 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
        }
      }
      if (*(char *)((int)param_2 + 0x39) != '\x05') {
        FUN_1003a0c8(param_2[5] + param_2[10] * uVar46,*(char *)((int)param_2 + 0x39));
      }
      auVar98 = ZEXT516(0) << 8;
      fStack_108 = 0.0;
      fStack_104 = 0.0;
      local_110 = 0;
      bStack_10e = 0;
      bStack_10d = 0;
      bStack_10c = 0;
      bStack_10b = 0;
      bStack_10a = 0;
      bStack_109 = 0;
      fVar83 = (float)uVar53;
      fVar84 = (float)((ulonglong)uVar53 >> 0x20);
      fVar104 = (float)in_register_00005008;
      fVar105 = (float)(in_register_00005008 >> 0x20);
      if (*pcVar9 != '\0') {
        iVar24 = *(int *)(param_1 + 0xd80);
        fVar81 = fVar104 * (float)*(undefined8 *)(iVar24 + 0x288) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x288) >> 0x20) +
                 fVar83 * (float)*(undefined8 *)(iVar24 + 0x280) +
                 fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x280) >> 0x20);
        fVar110 = fVar104 * (float)*(undefined8 *)(iVar24 + 0x298) +
                  fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x298) >> 0x20) +
                  fVar83 * (float)*(undefined8 *)(iVar24 + 0x290) +
                  fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x290) >> 0x20);
        fStack_108 = fVar104 * (float)*(undefined8 *)(iVar24 + 0x2a8) +
                     fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2a8) >> 0x20) +
                     fVar83 * (float)*(undefined8 *)(iVar24 + 0x2a0) +
                     fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2a0) >> 0x20);
        fStack_104 = fVar104 * (float)*(undefined8 *)(iVar24 + 0x2b8) +
                     fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2b8) >> 0x20) +
                     fVar83 * (float)*(undefined8 *)(iVar24 + 0x2b0) +
                     fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2b0) >> 0x20);
        local_110 = SUB42(fVar81,0);
        bStack_10e = (byte)((uint)fVar81 >> 0x10);
        bStack_10d = (byte)((uint)fVar81 >> 0x18);
        bStack_10c = SUB41(fVar110,0);
        bStack_10b = (byte)((uint)fVar110 >> 8);
        bStack_10a = (byte)((uint)fVar110 >> 0x10);
        bStack_109 = (byte)((uint)fVar110 >> 0x18);
      }
      if (*pcVar11 != '\0') {
        FUN_1002c4d0(param_1,10);
        iVar24 = *(int *)(param_1 + 0xd80);
        fVar81 = (float)local_140;
        fVar110 = (float)((ulonglong)local_140 >> 0x20);
        fVar82 = (float)uStack_138;
        fVar58 = (float)(uStack_138 >> 0x20);
        auVar98._0_4_ =
             fVar82 * (float)*(undefined8 *)(iVar24 + 0x4508) +
             fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4508) >> 0x20) +
             fVar81 * (float)*(undefined8 *)(iVar24 + 0x4500) +
             fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4500) >> 0x20);
        auVar98._4_4_ =
             fVar82 * (float)*(undefined8 *)(iVar24 + 0x4518) +
             fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4518) >> 0x20) +
             fVar81 * (float)*(undefined8 *)(iVar24 + 0x4510) +
             fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4510) >> 0x20);
        auVar98._8_4_ =
             fVar82 * (float)*(undefined8 *)(iVar24 + 0x4528) +
             fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4528) >> 0x20) +
             fVar81 * (float)*(undefined8 *)(iVar24 + 0x4520) +
             fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4520) >> 0x20);
        auVar98._12_4_ =
             fVar82 * (float)*(undefined8 *)(iVar24 + 0x4538) +
             fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4538) >> 0x20) +
             fVar81 * (float)*(undefined8 *)(iVar24 + 0x4530) +
             fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4530) >> 0x20);
      }
      puVar30 = (undefined8 *)param_2[0x11];
      fVar81 = fVar104 * (float)puVar30[1] + fVar105 * (float)((ulonglong)puVar30[1] >> 0x20) +
               fVar83 * (float)*puVar30 + fVar84 * (float)((ulonglong)*puVar30 >> 0x20);
      fVar110 = fVar104 * (float)puVar30[3] + fVar105 * (float)((ulonglong)puVar30[3] >> 0x20) +
                fVar83 * (float)puVar30[2] + fVar84 * (float)((ulonglong)puVar30[2] >> 0x20);
      fVar82 = fVar104 * (float)puVar30[5] + fVar105 * (float)((ulonglong)puVar30[5] >> 0x20) +
               fVar83 * (float)puVar30[4] + fVar84 * (float)((ulonglong)puVar30[4] >> 0x20);
      fVar83 = fVar104 * (float)puVar30[7] + fVar105 * (float)((ulonglong)puVar30[7] >> 0x20) +
               fVar83 * (float)puVar30[6] + fVar84 * (float)((ulonglong)puVar30[6] >> 0x20);
      bStack_158 = SUB41(fVar82,0);
      bStack_157 = (byte)((uint)fVar82 >> 8);
      bStack_156 = (byte)((uint)fVar82 >> 0x10);
      bStack_155 = (byte)((uint)fVar82 >> 0x18);
      bStack_154 = SUB41(fVar83,0);
      bStack_153 = (byte)((uint)fVar83 >> 8);
      bStack_152 = (byte)((uint)fVar83 >> 0x10);
      bStack_151 = (byte)((uint)fVar83 >> 0x18);
      bStack_15e = (byte)((uint)fVar81 >> 0x10);
      bStack_15d = (byte)((uint)fVar81 >> 0x18);
      bStack_15c = SUB41(fVar110,0);
      bStack_15b = (byte)((uint)fVar110 >> 8);
      bStack_15a = (byte)((uint)fVar110 >> 0x10);
      bStack_159 = (byte)((uint)fVar110 >> 0x18);
      if (*piVar8 != 0) {
        puVar30 = (undefined8 *)(uVar46 * 0x20 + *piVar8);
        puVar30[1] = CONCAT44(fStack_104,fStack_108);
        *puVar30 = CONCAT17(bStack_109,
                            CONCAT16(bStack_10a,
                                     CONCAT15(bStack_10b,
                                              CONCAT14(bStack_10c,
                                                       CONCAT13(bStack_10d,
                                                                CONCAT12(bStack_10e,local_110))))));
        puVar30 = (undefined8 *)(*piVar8 + (uVar46 * 0x20 | 0x10));
        puVar30[1] = auVar98._8_8_;
        *puVar30 = auVar98._0_8_;
      }
      uVar45 = 0;
      if (*pcVar3 != '\0') {
        puVar29 = (uint *)*piVar1;
        cVar47 = (char)*piVar7;
        piVar21 = param_2 + 0x28;
        if (cVar47 == '\0') {
          piVar21 = (int *)0x0;
        }
        if (piVar21 == (int *)0x0) {
          uVar45 = 0;
          puVar29[1] = puVar29[1] & 0xfffff03f;
        }
        else {
          bStack_12f = 0;
          local_130 = 0;
          bStack_12e = 0;
          bStack_12d = 0;
          bStack_12c = 0;
          bStack_12b = 0;
          bStack_12a = 0;
          bStack_129 = 0;
          bStack_128 = 0;
          bStack_127 = 0;
          bStack_126 = 0;
          bStack_125 = 0;
          bStack_124 = 0;
          bStack_123 = 0;
          bStack_122 = 0;
          bStack_121 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          if ((*puVar52 & 1) != 0) {
            uVar53 = FUN_10026cd0();
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bStack_124 = SUB41(fVar84,0);
            local_130 = bStack_124 & (byte)uVar53;
            bStack_123 = (byte)((uint)fVar84 >> 8);
            bStack_12f = bStack_123 & (byte)((ulonglong)uVar53 >> 8);
            bStack_122 = (byte)((uint)fVar84 >> 0x10);
            bStack_12e = bStack_122 & (byte)((ulonglong)uVar53 >> 0x10);
            bStack_121 = (byte)((uint)fVar84 >> 0x18);
            bStack_12d = bStack_121 & (byte)((ulonglong)uVar53 >> 0x18);
            bStack_12c = bStack_124 & (byte)((ulonglong)uVar53 >> 0x20);
            bStack_12b = bStack_123 & (byte)((ulonglong)uVar53 >> 0x28);
            bStack_12a = bStack_122 & (byte)((ulonglong)uVar53 >> 0x30);
            bStack_129 = bStack_121 & (byte)((ulonglong)uVar53 >> 0x38);
            bStack_128 = bStack_124 & (byte)in_register_00005008;
            bStack_127 = bStack_123 & (byte)(in_register_00005008 >> 8);
            bStack_126 = bStack_122 & (byte)(in_register_00005008 >> 0x10);
            bStack_125 = bStack_121 & (byte)(in_register_00005008 >> 0x18);
            bStack_124 = bStack_124 & (byte)(in_register_00005008 >> 0x20);
            bStack_123 = bStack_123 & (byte)(in_register_00005008 >> 0x28);
            bStack_122 = bStack_122 & (byte)(in_register_00005008 >> 0x30);
            bStack_121 = bStack_121 & (byte)(in_register_00005008 >> 0x38);
          }
          if ((*puVar52 >> 1 & 1) != 0) {
            uVar53 = FUN_10026cc0();
            piVar21 = param_2 + 0x40;
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            if (cVar47 == '\0') {
              piVar21 = (int *)&DAT_00000060;
            }
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bVar56 = SUB41(fVar84,0);
            bVar78 = (byte)((uint)fVar84 >> 8);
            bVar57 = (byte)((uint)fVar84 >> 0x10);
            bVar79 = (byte)((uint)fVar84 >> 0x18);
            local_130 = bVar56 & (byte)uVar53 | local_130;
            bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
            bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
            bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
            bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
            bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
            bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
            bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
            bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
            bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
            bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
            bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
            bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
            bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
            bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
            bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
          }
          if ((*puVar52 >> 2 & 1) != 0) {
            uVar53 = FUN_10026ce0();
            piVar21 = param_2 + 0x58;
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            if (cVar47 == '\0') {
              piVar21 = (int *)&DAT_000000c0;
            }
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bVar56 = SUB41(fVar84,0);
            bVar78 = (byte)((uint)fVar84 >> 8);
            bVar57 = (byte)((uint)fVar84 >> 0x10);
            bVar79 = (byte)((uint)fVar84 >> 0x18);
            local_130 = bVar56 & (byte)uVar53 | local_130;
            bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
            bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
            bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
            bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
            bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
            bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
            bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
            bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
            bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
            bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
            bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
            bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
            bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
            bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
            bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
          }
          if ((*puVar52 >> 3 & 1) != 0) {
            uVar53 = FUN_10026cf0();
            piVar21 = param_2 + 0x70;
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            if (cVar47 == '\0') {
              piVar21 = (int *)&DAT_00000120;
            }
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bVar56 = SUB41(fVar84,0);
            bVar78 = (byte)((uint)fVar84 >> 8);
            bVar57 = (byte)((uint)fVar84 >> 0x10);
            bVar79 = (byte)((uint)fVar84 >> 0x18);
            local_130 = bVar56 & (byte)uVar53 | local_130;
            bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
            bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
            bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
            bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
            bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
            bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
            bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
            bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
            bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
            bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
            bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
            bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
            bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
            bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
            bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
          }
          if ((*puVar52 >> 4 & 1) != 0) {
            uVar53 = FUN_10026cd0();
            piVar21 = param_2 + 0x88;
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            if (cVar47 == '\0') {
              piVar21 = (int *)&DAT_00000180;
            }
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bVar56 = SUB41(fVar84,0);
            bVar78 = (byte)((uint)fVar84 >> 8);
            bVar57 = (byte)((uint)fVar84 >> 0x10);
            bVar79 = (byte)((uint)fVar84 >> 0x18);
            uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38),
                                 CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30),
                                          CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28),
                                                   CONCAT14(bVar56 & (byte)(in_register_00005008 >>
                                                                           0x20),
                                                            CONCAT13(bVar79 & (byte)(
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar57 & (byte)(in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar78 & (byte)(
                                                  in_register_00005008 >> 8),
                                                  bVar56 & (byte)in_register_00005008)))))));
            local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38),
                                CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30),
                                         CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28),
                                                  CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >> 0x20
                                                                          ),
                                                           CONCAT13(bVar79 & (byte)((ulonglong)
                                                                                    uVar53 >> 0x18),
                                                                    CONCAT12(bVar57 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar56 & (byte)uVar53)))))));
          }
          if ((*puVar52 >> 5 & 1) != 0) {
            uVar53 = FUN_10026cc0();
            piVar21 = param_2 + 0xa0;
            fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
            if (cVar47 == '\0') {
              piVar21 = (int *)&DAT_000001e0;
            }
            fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                     (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                     (float)(CONCAT17(bStack_109,
                                      CONCAT16(bStack_10a,
                                               CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84)))) >>
                            0x20) +
                     (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                     (float)*(undefined8 *)piVar21 * fVar84;
            bVar56 = SUB41(fVar84,0);
            bVar78 = (byte)((uint)fVar84 >> 8);
            bVar57 = (byte)((uint)fVar84 >> 0x10);
            bVar79 = (byte)((uint)fVar84 >> 0x18);
            uVar51 = (ulonglong)uStack_c8 >> 0x10;
            uVar38 = (ulonglong)uStack_c8 >> 0x18;
            uVar39 = (ulonglong)uStack_c8 >> 0x20;
            uVar40 = (ulonglong)uStack_c8 >> 0x28;
            uVar41 = (ulonglong)uStack_c8 >> 0x30;
            uVar42 = (ulonglong)uStack_c8 >> 0x38;
            uStack_c8._0_2_ =
                 CONCAT11(bVar78 & (byte)(in_register_00005008 >> 8) |
                          (byte)((ulonglong)uStack_c8 >> 8),
                          bVar56 & (byte)in_register_00005008 | (byte)uStack_c8);
            uStack_c8._0_3_ =
                 CONCAT12(bVar57 & (byte)(in_register_00005008 >> 0x10) | (byte)uVar51,
                          (undefined2)uStack_c8);
            uStack_c8._0_4_ =
                 CONCAT13(bVar79 & (byte)(in_register_00005008 >> 0x18) | (byte)uVar38,
                          (undefined3)uStack_c8);
            uStack_c8._0_5_ =
                 CONCAT14(bVar56 & (byte)(in_register_00005008 >> 0x20) | (byte)uVar39,
                          (undefined4)uStack_c8);
            uStack_c8._0_6_ =
                 CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28) | (byte)uVar40,
                          (undefined5)uStack_c8);
            uStack_c8._0_7_ =
                 CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30) | (byte)uVar41,
                          (undefined6)uStack_c8);
            uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar42,
                                 (undefined7)uStack_c8);
            local_d0._0_2_ =
                 CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8) | (byte)((ulonglong)local_d0 >> 8)
                          ,bVar56 & (byte)uVar53 | (byte)local_d0);
            local_d0._0_3_ =
                 CONCAT12(bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | local_d0._2_1_,
                          (undefined2)local_d0);
            local_d0._0_4_ =
                 CONCAT13(bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | local_d0._3_1_,
                          (undefined3)local_d0);
            local_d0._0_5_ =
                 CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | local_d0._4_1_,
                          (undefined4)local_d0);
            local_d0._0_6_ =
                 CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | local_d0._5_1_,
                          (undefined5)local_d0);
            local_d0._0_7_ =
                 CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | local_d0._6_1_,
                          (undefined6)local_d0);
            local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | local_d0._7_1_,
                                (undefined7)local_d0);
          }
          fVar84 = (float)CONCAT13(bStack_12d,CONCAT12(bStack_12e,CONCAT11(bStack_12f,local_130)));
          uVar45 = *(uint *)(&DAT_101862c0 +
                            ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                    -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                   -((float)uStack_c8 < 0.0) & bVar111 |
                                   -((float)local_d0 < 0.0) & bVar106) & 3) * 4) |
                   *(uint *)(&DAT_101862d0 +
                            ((byte)(-((float)CONCAT13(bStack_121,
                                                      CONCAT12(bStack_122,
                                                               CONCAT11(bStack_123,bStack_124))) <
                                     0.0) & bVar112 |
                                    -((float)(CONCAT17(bStack_129,
                                                       CONCAT16(bStack_12a,
                                                                CONCAT15(bStack_12b,
                                                                         CONCAT14(bStack_12c,fVar84)
                                                                        ))) >> 0x20) < 0.0) &
                                    bVar109 |
                                   -((float)CONCAT13(bStack_125,
                                                     CONCAT12(bStack_126,
                                                              CONCAT11(bStack_127,bStack_128))) <
                                    0.0) & bVar111 | -(fVar84 < 0.0) & bVar106) & 0xf) * 4);
          puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                 ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                         -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                        -((float)uStack_c8 < 0.0) & bVar111 |
                                        -((float)local_d0 < 0.0) & bVar106) & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_101862d0 +
                                 ((byte)(-((float)CONCAT13(bStack_121,
                                                           CONCAT12(bStack_122,
                                                                    CONCAT11(bStack_123,bStack_124))
                                                          ) < 0.0) & bVar112 |
                                         -((float)(CONCAT17(bStack_129,
                                                            CONCAT16(bStack_12a,
                                                                     CONCAT15(bStack_12b,
                                                                              CONCAT14(bStack_12c,
                                                                                       fVar84)))) >>
                                                  0x20) < 0.0) & bVar109 |
                                        -((float)CONCAT13(bStack_125,
                                                          CONCAT12(bStack_126,
                                                                   CONCAT11(bStack_127,bStack_128)))
                                         < 0.0) & bVar111 | -(fVar84 < 0.0) & bVar106) & 0xf) * 4) |
                       0xc3f) & puVar29[1];
        }
        puVar13 = puVar29 + 1;
        uVar53 = FUN_10026c98();
        fVar84 = (float)(CONCAT17(bStack_159,
                                  CONCAT16(bStack_15a,
                                           CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar81)))) >>
                        0x20);
        uVar27 = *(uint *)(&DAT_10186280 +
                          ((byte)(-(fVar84 * (float)(in_register_00005008 >> 0x20) + fVar83 < 0.0) &
                                  bVar112 | -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) + fVar83 <
                                             0.0) & bVar109 |
                                 -(fVar84 * (float)in_register_00005008 + fVar83 < 0.0) & bVar111 |
                                 -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 0xf) * 4);
        *puVar13 = (uVar27 | 0x30) & *puVar13;
        uVar53 = FUN_10026c98();
        fStack_108 = (float)in_register_00005008;
        fStack_104 = (float)(in_register_00005008 >> 0x20);
        uVar51 = in_register_00005008;
        uVar54 = FUN_10026cd0();
        fVar84 = (float)CONCAT13(bStack_151 & (byte)((ulonglong)uVar54 >> 0x18),
                                 CONCAT12(bStack_152 & (byte)((ulonglong)uVar54 >> 0x10),
                                          CONCAT11(bStack_153 & (byte)((ulonglong)uVar54 >> 8),
                                                   bStack_154 & (byte)uVar54)));
        auVar90._0_8_ =
             CONCAT17(bStack_151 & (byte)((ulonglong)uVar54 >> 0x38),
                      CONCAT16(bStack_152 & (byte)((ulonglong)uVar54 >> 0x30),
                               CONCAT15(bStack_153 & (byte)((ulonglong)uVar54 >> 0x28),
                                        CONCAT14(bStack_154 & (byte)((ulonglong)uVar54 >> 0x20),
                                                 fVar84))));
        auVar90[8] = bStack_154 & (byte)uVar51;
        auVar90[9] = bStack_153 & (byte)(uVar51 >> 8);
        auVar90[10] = bStack_152 & (byte)(uVar51 >> 0x10);
        auVar90[0xb] = bStack_151 & (byte)(uVar51 >> 0x18);
        auVar99[0xc] = bStack_154 & (byte)(uVar51 >> 0x20);
        auVar99._0_12_ = auVar90;
        auVar99[0xd] = bStack_153 & (byte)(uVar51 >> 0x28);
        auVar99[0xe] = bStack_152 & (byte)(uVar51 >> 0x30);
        auVar99[0xf] = bStack_151 & (byte)(uVar51 >> 0x38);
        uVar45 = *(uint *)(&DAT_10186270 +
                          ((byte)(-(fVar82 * fStack_104 + auVar99._12_4_ < 0.0) & bVar112 |
                                  -(fVar82 * (float)((ulonglong)uVar53 >> 0x20) +
                                    (float)((ulonglong)auVar90._0_8_ >> 0x20) < 0.0) & bVar109 |
                                 -(fVar82 * fStack_108 + auVar90._8_4_ < 0.0) & bVar111 |
                                 -(fVar82 * (float)uVar53 + fVar84 < 0.0) & bVar106) & 3) * 4) |
                 uVar27 | uVar45;
        *puVar13 = (*(uint *)(&DAT_10186270 +
                             ((byte)(-(fVar82 * fStack_104 + auVar99._12_4_ < 0.0) & bVar112 |
                                     -(fVar82 * (float)((ulonglong)uVar53 >> 0x20) +
                                       (float)((ulonglong)auVar90._0_8_ >> 0x20) < 0.0) & bVar109 |
                                    -(fVar82 * fStack_108 + auVar90._8_4_ < 0.0) & bVar111 |
                                    -(fVar82 * (float)uVar53 + fVar84 < 0.0) & bVar106) & 3) * 4) |
                   0xf) & *puVar13;
        *puVar29 = uVar45 | *puVar29;
      }
      if (*(char *)((int)param_2 + 0x3e) == '\0') {
        uVar53 = FUN_10026cb0();
        uVar51 = in_register_00005008;
        uVar54 = FUN_10026d00();
        fVar84 = (float)CONCAT13(bStack_15d & (byte)((ulonglong)uVar54 >> 0x18),
                                 CONCAT12(bStack_15e & (byte)((ulonglong)uVar54 >> 0x10),
                                          CONCAT11((byte)((uint)fVar81 >> 8) &
                                                   (byte)((ulonglong)uVar54 >> 8),
                                                   SUB41(fVar81,0) & (byte)uVar54)));
        auVar66._0_8_ =
             CONCAT17(bStack_159 & (byte)((ulonglong)uVar54 >> 0x38),
                      CONCAT16(bStack_15a & (byte)((ulonglong)uVar54 >> 0x30),
                               CONCAT15(bStack_15b & (byte)((ulonglong)uVar54 >> 0x28),
                                        CONCAT14(bStack_15c & (byte)((ulonglong)uVar54 >> 0x20),
                                                 fVar84))));
        auVar66[8] = bStack_158 & (byte)uVar51;
        auVar66[9] = bStack_157 & (byte)(uVar51 >> 8);
        auVar66[10] = bStack_156 & (byte)(uVar51 >> 0x10);
        auVar66[0xb] = bStack_155 & (byte)(uVar51 >> 0x18);
        auVar75[0xc] = bStack_154 & (byte)(uVar51 >> 0x20);
        auVar75._0_12_ = auVar66;
        auVar75[0xd] = bStack_153 & (byte)(uVar51 >> 0x28);
        auVar75[0xe] = bStack_152 & (byte)(uVar51 >> 0x30);
        auVar75[0xf] = bStack_151 & (byte)(uVar51 >> 0x38);
        auVar76._0_8_ =
             CONCAT44((((float)((ulonglong)auVar66._0_8_ >> 0x20) +
                       (float)((ulonglong)uVar53 >> 0x20)) / fVar83) *
                      (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                      (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                      ((fVar84 + (float)uVar53) / fVar83) * (float)*(undefined8 *)pfVar2 +
                      (float)*(undefined8 *)pfVar4);
        auVar76._8_4_ =
             ((auVar66._8_4_ + (float)in_register_00005008) / fVar83) *
             (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
        auVar76._12_4_ =
             ((auVar75._12_4_ + (float)(in_register_00005008 >> 0x20)) / fVar83) *
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
             (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
        if (uVar46 == 0) {
          *(longlong *)(param_2 + 0x26) = auVar76._8_8_;
          *(undefined8 *)*pauVar5 = auVar76._0_8_;
          *(longlong *)(param_2 + 0x22) = auVar76._8_8_;
          *(undefined8 *)*pauVar6 = auVar76._0_8_;
        }
        else {
          auVar92 = NEON_fmin(*pauVar6,auVar76,4);
          *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
          *(longlong *)*pauVar6 = auVar92._0_8_;
          auVar92 = NEON_fmax(*pauVar5,auVar76,4);
          *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
          *(longlong *)*pauVar5 = auVar92._0_8_;
        }
      }
      else {
        auVar76[4] = bStack_15c;
        auVar76._0_4_ = fVar81;
        auVar76[5] = bStack_15b;
        auVar76[6] = bStack_15a;
        auVar76[7] = bStack_159;
        auVar76[8] = bStack_158;
        auVar76[9] = bStack_157;
        auVar76[10] = bStack_156;
        auVar76[0xb] = bStack_155;
        auVar76[0xc] = bStack_154;
        auVar76[0xd] = bStack_153;
        auVar76[0xe] = bStack_152;
        auVar76[0xf] = bStack_151;
      }
      puVar30 = (undefined8 *)*piVar12;
      if (puVar30 != (undefined8 *)0x0) {
        if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar45 == 0)) {
          puVar30[1] = auVar76._8_8_;
          *puVar30 = auVar76._0_8_;
        }
        else {
          *(int *)((int)puVar30 + 0xc) = auVar76._12_4_;
        }
        *piVar12 = param_2[0x15] + *piVar12;
      }
      uVar46 = uVar46 + 1;
    } while (uVar46 < param_4);
LAB_10039568:
    fVar83 = (float)*(undefined8 *)*pauVar6 + -0.5;
    fVar84 = (float)((ulonglong)*(undefined8 *)*pauVar6 >> 0x20) + -0.5;
    uVar113 = (undefined1)((uint)fVar84 >> 8);
    uVar114 = (undefined1)((uint)fVar84 >> 0x10);
    uVar115 = (undefined1)((uint)fVar84 >> 0x18);
    fVar104 = (float)*(undefined8 *)(param_2 + 0x22) + 0.0;
    fVar105 = (float)((ulonglong)*(undefined8 *)(param_2 + 0x22) >> 0x20) + 0.0;
    uVar116 = (undefined1)((uint)fVar105 >> 8);
    uVar117 = (undefined1)((uint)fVar105 >> 0x10);
    uVar118 = (undefined1)((uint)fVar105 >> 0x18);
    *(ulonglong *)(param_2 + 0x22) =
         CONCAT17(uVar118,CONCAT16(uVar117,CONCAT15(uVar116,CONCAT14(SUB41(fVar105,0),fVar104))));
    *(ulonglong *)*pauVar6 =
         CONCAT17(uVar115,CONCAT16(uVar114,CONCAT15(uVar113,CONCAT14(SUB41(fVar84,0),fVar83))));
    auVar107._0_8_ =
         CONCAT44((float)((ulonglong)*(undefined8 *)*pauVar5 >> 0x20) + 0.5,
                  (float)*(undefined8 *)*pauVar5 + 0.5);
    auVar107._8_4_ = (float)*(undefined8 *)(param_2 + 0x26) + 0.0;
    auVar107._12_4_ = (float)((ulonglong)*(undefined8 *)(param_2 + 0x26) >> 0x20) + 0.0;
    auVar37._8_4_ = uVar25;
    auVar37._0_8_ = uVar85;
    auVar37._12_4_ = 0;
    *(longlong *)(param_2 + 0x26) = auVar107._8_8_;
    *(undefined8 *)*pauVar5 = auVar107._0_8_;
    auVar33[4] = SUB41(fVar84,0);
    auVar33._0_4_ = fVar83;
    auVar33[5] = uVar113;
    auVar33[6] = uVar114;
    auVar33[7] = uVar115;
    auVar33[8] = SUB41(fVar104,0);
    auVar33[9] = (char)((uint)fVar104 >> 8);
    auVar33[10] = (char)((uint)fVar104 >> 0x10);
    auVar33[0xb] = (char)((uint)fVar104 >> 0x18);
    auVar33[0xc] = SUB41(fVar105,0);
    auVar33[0xd] = uVar116;
    auVar33[0xe] = uVar117;
    auVar33[0xf] = uVar118;
    auVar100 = NEON_fmin(auVar33,auVar37,4);
    auVar36._8_4_ = uVar26;
    auVar36._0_8_ = uVar60;
    auVar36._12_4_ = 0;
    auVar108 = NEON_fmax(auVar107,auVar36,4);
  }
  else {
    if (uVar45 == 1) {
      if (param_4 == 0) goto LAB_100395b4;
      piVar12 = param_2 + 0x14;
      uVar46 = 0;
      do {
        puVar30 = (undefined8 *)(*param_2 + param_2[6] * uVar46);
        if ((char)param_2[0xd] == '\x02') {
          uVar53 = *puVar30;
          in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
        }
        else {
          uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
        }
        if (*pcVar11 != '\0') {
          puVar30 = (undefined8 *)(*piVar10 + param_2[7] * uVar46);
          if (*(char *)((int)param_2 + 0x35) == '\x02') {
            local_140 = *puVar30;
            uStack_138 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uStack_138 = in_register_00005008;
            local_140 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
          }
        }
        pfVar19 = (float *)(param_2[2] + param_2[0xb] * uVar46);
        puVar29 = (uint *)(param_2[5] + param_2[10] * uVar46);
        if (*(char *)((int)param_2 + 0x39) == '\x05') {
          uVar45 = *puVar29;
        }
        else {
          uVar45 = FUN_1003a0c8(puVar29,*(char *)((int)param_2 + 0x39));
        }
        uVar27 = uVar45 >> 8 & 0xff;
        iVar24 = uVar27 + 10;
        iVar14 = (uVar45 & 0xff) + 10;
        auVar96 = ZEXT516(0) << 8;
        fVar83 = *pfVar19;
        iVar50 = *(int *)(param_1 + 0xd80);
        puVar30 = (undefined8 *)(iVar50 + iVar24 * 0x40);
        fVar84 = (float)uVar53;
        fVar104 = (float)((ulonglong)uVar53 >> 0x20);
        fVar105 = (float)in_register_00005008;
        fVar81 = (float)(in_register_00005008 >> 0x20);
        puVar15 = (undefined8 *)(iVar50 + iVar14 * 0x40);
        auVar92 = NEON_fmov(0x3f800000,4);
        fVar110 = (fVar105 * (float)puVar15[1] + fVar81 * (float)((ulonglong)puVar15[1] >> 0x20) +
                  fVar84 * (float)*puVar15 + fVar104 * (float)((ulonglong)*puVar15 >> 0x20)) *
                  fVar83 + (fVar105 * (float)puVar30[1] +
                            fVar81 * (float)((ulonglong)puVar30[1] >> 0x20) +
                           fVar84 * (float)*puVar30 + fVar104 * (float)((ulonglong)*puVar30 >> 0x20)
                           ) * (auVar92._0_4_ - fVar83);
        fVar82 = (fVar105 * (float)puVar15[3] + fVar81 * (float)((ulonglong)puVar15[3] >> 0x20) +
                 fVar84 * (float)puVar15[2] + fVar104 * (float)((ulonglong)puVar15[2] >> 0x20)) *
                 fVar83 + (fVar105 * (float)puVar30[3] +
                           fVar81 * (float)((ulonglong)puVar30[3] >> 0x20) +
                          fVar84 * (float)puVar30[2] +
                          fVar104 * (float)((ulonglong)puVar30[2] >> 0x20)) *
                          (auVar92._4_4_ - fVar83);
        fVar58 = (fVar105 * (float)puVar15[5] + fVar81 * (float)((ulonglong)puVar15[5] >> 0x20) +
                 fVar84 * (float)puVar15[4] + fVar104 * (float)((ulonglong)puVar15[4] >> 0x20)) *
                 fVar83 + (fVar105 * (float)puVar30[5] +
                           fVar81 * (float)((ulonglong)puVar30[5] >> 0x20) +
                          fVar84 * (float)puVar30[4] +
                          fVar104 * (float)((ulonglong)puVar30[4] >> 0x20)) *
                          (auVar92._8_4_ - fVar83);
        fVar83 = (fVar105 * (float)puVar15[7] + fVar81 * (float)((ulonglong)puVar15[7] >> 0x20) +
                 fVar84 * (float)puVar15[6] + fVar104 * (float)((ulonglong)puVar15[6] >> 0x20)) *
                 fVar83 + (fVar105 * (float)puVar30[7] +
                           fVar81 * (float)((ulonglong)puVar30[7] >> 0x20) +
                          fVar84 * (float)puVar30[6] +
                          fVar104 * (float)((ulonglong)puVar30[6] >> 0x20)) *
                          (auVar92._12_4_ - fVar83);
        bStack_154 = SUB41(fVar83,0);
        bStack_153 = (byte)((uint)fVar83 >> 8);
        bStack_152 = (byte)((uint)fVar83 >> 0x10);
        bStack_151 = (byte)((uint)fVar83 >> 0x18);
        bStack_15c = SUB41(fVar82,0);
        bStack_15b = (byte)((uint)fVar82 >> 8);
        bStack_15a = (byte)((uint)fVar82 >> 0x10);
        bStack_159 = (byte)((uint)fVar82 >> 0x18);
        if (*pcVar11 != '\0') {
          FUN_1002c4d0(param_1,iVar14);
          FUN_1002c4d0(param_1,iVar24);
          fVar83 = *pfVar19;
          fVar105 = (float)uStack_138;
          fVar81 = (float)(uStack_138 >> 0x20);
          fVar84 = (float)local_140;
          fVar104 = (float)((ulonglong)local_140 >> 0x20);
          iVar50 = *(int *)(param_1 + 0xd80);
          puVar30 = (undefined8 *)(iVar50 + (uVar27 + 0x114) * 0x40);
          puVar15 = (undefined8 *)(iVar50 + ((uVar45 & 0xff) + 0x114) * 0x40);
          auVar92 = NEON_fmov(0x3f800000,4);
          auVar96._0_4_ =
               (fVar105 * (float)puVar15[1] + fVar81 * (float)((ulonglong)puVar15[1] >> 0x20) +
               fVar84 * (float)*puVar15 + fVar104 * (float)((ulonglong)*puVar15 >> 0x20)) * fVar83 +
               (fVar105 * (float)puVar30[1] + fVar81 * (float)((ulonglong)puVar30[1] >> 0x20) +
               fVar84 * (float)*puVar30 + fVar104 * (float)((ulonglong)*puVar30 >> 0x20)) *
               (auVar92._0_4_ - fVar83);
          auVar96._4_4_ =
               (fVar105 * (float)puVar15[3] + fVar81 * (float)((ulonglong)puVar15[3] >> 0x20) +
               fVar84 * (float)puVar15[2] + fVar104 * (float)((ulonglong)puVar15[2] >> 0x20)) *
               fVar83 + (fVar105 * (float)puVar30[3] +
                         fVar81 * (float)((ulonglong)puVar30[3] >> 0x20) +
                        fVar84 * (float)puVar30[2] +
                        fVar104 * (float)((ulonglong)puVar30[2] >> 0x20)) * (auVar92._4_4_ - fVar83)
          ;
          auVar96._8_4_ =
               (fVar105 * (float)puVar15[5] + fVar81 * (float)((ulonglong)puVar15[5] >> 0x20) +
               fVar84 * (float)puVar15[4] + fVar104 * (float)((ulonglong)puVar15[4] >> 0x20)) *
               fVar83 + (fVar105 * (float)puVar30[5] +
                         fVar81 * (float)((ulonglong)puVar30[5] >> 0x20) +
                        fVar84 * (float)puVar30[4] +
                        fVar104 * (float)((ulonglong)puVar30[4] >> 0x20)) * (auVar92._8_4_ - fVar83)
          ;
          auVar96._12_4_ =
               (fVar105 * (float)puVar15[7] + fVar81 * (float)((ulonglong)puVar15[7] >> 0x20) +
               fVar84 * (float)puVar15[6] + fVar104 * (float)((ulonglong)puVar15[6] >> 0x20)) *
               fVar83 + (fVar105 * (float)puVar30[7] +
                         fVar81 * (float)((ulonglong)puVar30[7] >> 0x20) +
                        fVar84 * (float)puVar30[6] +
                        fVar104 * (float)((ulonglong)puVar30[6] >> 0x20)) *
                        (auVar92._12_4_ - fVar83);
        }
        uVar54 = CONCAT17(bStack_151,
                          CONCAT16(bStack_152,CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))));
        fVar81 = (float)((ulonglong)uVar54 >> 0x20);
        uVar53 = CONCAT17(bStack_159,
                          CONCAT16(bStack_15a,CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))));
        fVar105 = (float)((ulonglong)uVar53 >> 0x20);
        fVar83 = fVar58 * (float)*(undefined8 *)(iVar50 + 0x8588) +
                 fVar81 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x8588) >> 0x20) +
                 fVar110 * (float)*(undefined8 *)(iVar50 + 0x8580) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x8580) >> 0x20);
        fVar84 = fVar58 * (float)*(undefined8 *)(iVar50 + 0x8598) +
                 fVar81 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x8598) >> 0x20) +
                 fVar110 * (float)*(undefined8 *)(iVar50 + 0x8590) +
                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x8590) >> 0x20);
        fVar104 = fVar58 * (float)*(undefined8 *)(iVar50 + 0x85a8) +
                  fVar81 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x85a8) >> 0x20) +
                  fVar110 * (float)*(undefined8 *)(iVar50 + 0x85a0) +
                  fVar105 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x85a0) >> 0x20);
        fVar105 = fVar58 * (float)*(undefined8 *)(iVar50 + 0x85b8) +
                  fVar81 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x85b8) >> 0x20) +
                  fVar110 * (float)*(undefined8 *)(iVar50 + 0x85b0) +
                  fVar105 * (float)((ulonglong)*(undefined8 *)(iVar50 + 0x85b0) >> 0x20);
        bStack_10e = (byte)((uint)fVar83 >> 0x10);
        bStack_10d = (byte)((uint)fVar83 >> 0x18);
        bStack_10c = SUB41(fVar84,0);
        bStack_10b = (byte)((uint)fVar84 >> 8);
        bStack_10a = (byte)((uint)fVar84 >> 0x10);
        bStack_109 = (byte)((uint)fVar84 >> 0x18);
        if (*piVar8 != 0) {
          puVar30 = (undefined8 *)(uVar46 * 0x20 + *piVar8);
          puVar30[1] = uVar54;
          *puVar30 = uVar53;
          puVar30 = (undefined8 *)(*piVar8 + (uVar46 * 0x20 | 0x10));
          puVar30[1] = auVar96._8_8_;
          *puVar30 = auVar96._0_8_;
        }
        uVar45 = 0;
        bVar56 = (byte)((uint)fVar105 >> 0x10);
        bVar78 = (byte)((uint)fVar105 >> 0x18);
        local_f0._4_1_ = SUB41(fVar105,0);
        local_f0._5_1_ = (byte)((uint)fVar105 >> 8);
        if (*pcVar3 != '\0') {
          puVar29 = (uint *)*piVar1;
          cVar47 = (char)*piVar7;
          piVar21 = param_2 + 0x28;
          if (cVar47 == '\0') {
            piVar21 = (int *)0x0;
          }
          if (piVar21 == (int *)0x0) {
            uVar45 = 0;
            puVar29[1] = puVar29[1] & 0xfffff03f;
          }
          else {
            bStack_12f = 0;
            local_130 = 0;
            bStack_12e = 0;
            bStack_12d = 0;
            bStack_12c = 0;
            bStack_12b = 0;
            bStack_12a = 0;
            bStack_129 = 0;
            bStack_128 = 0;
            bStack_127 = 0;
            bStack_126 = 0;
            bStack_125 = 0;
            bStack_124 = 0;
            bStack_123 = 0;
            bStack_122 = 0;
            bStack_121 = 0;
            uStack_c8 = 0;
            local_d0 = 0;
            if ((*puVar52 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bStack_124 = SUB41(fVar84,0);
              local_130 = bStack_124 & (byte)uVar53;
              bStack_123 = (byte)((uint)fVar84 >> 8);
              bStack_12f = bStack_123 & (byte)((ulonglong)uVar53 >> 8);
              bStack_122 = (byte)((uint)fVar84 >> 0x10);
              bStack_12e = bStack_122 & (byte)((ulonglong)uVar53 >> 0x10);
              bStack_121 = (byte)((uint)fVar84 >> 0x18);
              bStack_12d = bStack_121 & (byte)((ulonglong)uVar53 >> 0x18);
              bStack_12c = bStack_124 & (byte)((ulonglong)uVar53 >> 0x20);
              bStack_12b = bStack_123 & (byte)((ulonglong)uVar53 >> 0x28);
              bStack_12a = bStack_122 & (byte)((ulonglong)uVar53 >> 0x30);
              bStack_129 = bStack_121 & (byte)((ulonglong)uVar53 >> 0x38);
              bStack_128 = bStack_124 & (byte)in_register_00005008;
              bStack_127 = bStack_123 & (byte)(in_register_00005008 >> 8);
              bStack_126 = bStack_122 & (byte)(in_register_00005008 >> 0x10);
              bStack_125 = bStack_121 & (byte)(in_register_00005008 >> 0x18);
              bStack_124 = bStack_124 & (byte)(in_register_00005008 >> 0x20);
              bStack_123 = bStack_123 & (byte)(in_register_00005008 >> 0x28);
              bStack_122 = bStack_122 & (byte)(in_register_00005008 >> 0x30);
              bStack_121 = bStack_121 & (byte)(in_register_00005008 >> 0x38);
            }
            if ((*puVar52 >> 1 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0x40;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000060;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bVar57 = SUB41(fVar84,0);
              bVar79 = (byte)((uint)fVar84 >> 8);
              bVar80 = (byte)((uint)fVar84 >> 0x10);
              bVar103 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 2 & 1) != 0) {
              uVar53 = FUN_10026ce0();
              piVar21 = param_2 + 0x58;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000000c0;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bVar57 = SUB41(fVar84,0);
              bVar79 = (byte)((uint)fVar84 >> 8);
              bVar80 = (byte)((uint)fVar84 >> 0x10);
              bVar103 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 3 & 1) != 0) {
              uVar53 = FUN_10026cf0();
              piVar21 = param_2 + 0x70;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000120;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bVar57 = SUB41(fVar84,0);
              bVar79 = (byte)((uint)fVar84 >> 8);
              bVar80 = (byte)((uint)fVar84 >> 0x10);
              bVar103 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 4 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              piVar21 = param_2 + 0x88;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000180;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bVar57 = SUB41(fVar84,0);
              bVar79 = (byte)((uint)fVar84 >> 8);
              bVar80 = (byte)((uint)fVar84 >> 0x10);
              bVar103 = (byte)((uint)fVar84 >> 0x18);
              uStack_c8 = CONCAT17(bVar103 & (byte)(in_register_00005008 >> 0x38),
                                   CONCAT16(bVar80 & (byte)(in_register_00005008 >> 0x30),
                                            CONCAT15(bVar79 & (byte)(in_register_00005008 >> 0x28),
                                                     CONCAT14(bVar57 & (byte)(in_register_00005008
                                                                             >> 0x20),
                                                              CONCAT13(bVar103 & (byte)(
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar80 & (byte)(in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar79 & (byte)(
                                                  in_register_00005008 >> 8),
                                                  bVar57 & (byte)in_register_00005008)))))));
              local_d0 = CONCAT17(bVar103 & (byte)((ulonglong)uVar53 >> 0x38),
                                  CONCAT16(bVar80 & (byte)((ulonglong)uVar53 >> 0x30),
                                           CONCAT15(bVar79 & (byte)((ulonglong)uVar53 >> 0x28),
                                                    CONCAT14(bVar57 & (byte)((ulonglong)uVar53 >>
                                                                            0x20),
                                                             CONCAT13(bVar103 & (byte)((ulonglong)
                                                                                       uVar53 >>
                                                                                      0x18),
                                                                      CONCAT12(bVar80 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar79 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar57 & (byte)uVar53)))))));
            }
            if ((*puVar52 >> 5 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0xa0;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000001e0;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar58))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar110))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar58 +
                       (float)*(undefined8 *)piVar21 * fVar110;
              bVar57 = SUB41(fVar84,0);
              bVar79 = (byte)((uint)fVar84 >> 8);
              bVar80 = (byte)((uint)fVar84 >> 0x10);
              bVar103 = (byte)((uint)fVar84 >> 0x18);
              uVar51 = (ulonglong)uStack_c8 >> 0x10;
              uVar38 = (ulonglong)uStack_c8 >> 0x18;
              uVar39 = (ulonglong)uStack_c8 >> 0x20;
              uVar40 = (ulonglong)uStack_c8 >> 0x28;
              uVar41 = (ulonglong)uStack_c8 >> 0x30;
              uVar42 = (ulonglong)uStack_c8 >> 0x38;
              uStack_c8._0_2_ =
                   CONCAT11(bVar79 & (byte)(in_register_00005008 >> 8) |
                            (byte)((ulonglong)uStack_c8 >> 8),
                            bVar57 & (byte)in_register_00005008 | (byte)uStack_c8);
              uStack_c8._0_3_ =
                   CONCAT12(bVar80 & (byte)(in_register_00005008 >> 0x10) | (byte)uVar51,
                            (undefined2)uStack_c8);
              uStack_c8._0_4_ =
                   CONCAT13(bVar103 & (byte)(in_register_00005008 >> 0x18) | (byte)uVar38,
                            (undefined3)uStack_c8);
              uStack_c8._0_5_ =
                   CONCAT14(bVar57 & (byte)(in_register_00005008 >> 0x20) | (byte)uVar39,
                            (undefined4)uStack_c8);
              uStack_c8._0_6_ =
                   CONCAT15(bVar79 & (byte)(in_register_00005008 >> 0x28) | (byte)uVar40,
                            (undefined5)uStack_c8);
              uStack_c8._0_7_ =
                   CONCAT16(bVar80 & (byte)(in_register_00005008 >> 0x30) | (byte)uVar41,
                            (undefined6)uStack_c8);
              uStack_c8 = CONCAT17(bVar103 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar42,
                                   (undefined7)uStack_c8);
              local_d0._0_2_ =
                   CONCAT11(bVar79 & (byte)((ulonglong)uVar53 >> 8) |
                            (byte)((ulonglong)local_d0 >> 8),bVar57 & (byte)uVar53 | (byte)local_d0)
              ;
              local_d0._0_3_ =
                   CONCAT12(bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | local_d0._2_1_,
                            (undefined2)local_d0);
              local_d0._0_4_ =
                   CONCAT13(bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | local_d0._3_1_,
                            (undefined3)local_d0);
              local_d0._0_5_ =
                   CONCAT14(bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | local_d0._4_1_,
                            (undefined4)local_d0);
              local_d0._0_6_ =
                   CONCAT15(bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | local_d0._5_1_,
                            (undefined5)local_d0);
              local_d0._0_7_ =
                   CONCAT16(bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | local_d0._6_1_,
                            (undefined6)local_d0);
              local_d0 = CONCAT17(bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | local_d0._7_1_,
                                  (undefined7)local_d0);
            }
            fVar84 = (float)CONCAT13(bStack_12d,CONCAT12(bStack_12e,CONCAT11(bStack_12f,local_130)))
            ;
            uVar45 = *(uint *)(&DAT_101862c0 +
                              ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                      -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                     -((float)uStack_c8 < 0.0) & bVar111 |
                                     -((float)local_d0 < 0.0) & bVar106) & 3) * 4) |
                     *(uint *)(&DAT_101862d0 +
                              ((byte)(-((float)CONCAT13(bStack_121,
                                                        CONCAT12(bStack_122,
                                                                 CONCAT11(bStack_123,bStack_124))) <
                                       0.0) & bVar112 |
                                      -((float)(CONCAT17(bStack_129,
                                                         CONCAT16(bStack_12a,
                                                                  CONCAT15(bStack_12b,
                                                                           CONCAT14(bStack_12c,
                                                                                    fVar84)))) >>
                                               0x20) < 0.0) & bVar109 |
                                     -((float)CONCAT13(bStack_125,
                                                       CONCAT12(bStack_126,
                                                                CONCAT11(bStack_127,bStack_128))) <
                                      0.0) & bVar111 | -(fVar84 < 0.0) & bVar106) & 0xf) * 4);
            puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                   ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112
                                           | -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109
                                          | -((float)uStack_c8 < 0.0) & bVar111 |
                                            -((float)local_d0 < 0.0) & bVar106) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_101862d0 +
                                   ((byte)(-((float)CONCAT13(bStack_121,
                                                             CONCAT12(bStack_122,
                                                                      CONCAT11(bStack_123,bStack_124
                                                                              ))) < 0.0) & bVar112 |
                                           -((float)(CONCAT17(bStack_129,
                                                              CONCAT16(bStack_12a,
                                                                       CONCAT15(bStack_12b,
                                                                                CONCAT14(bStack_12c,
                                                                                         fVar84))))
                                                    >> 0x20) < 0.0) & bVar109 |
                                          -((float)CONCAT13(bStack_125,
                                                            CONCAT12(bStack_126,
                                                                     CONCAT11(bStack_127,bStack_128)
                                                                    )) < 0.0) & bVar111 |
                                          -(fVar84 < 0.0) & bVar106) & 0xf) * 4) | 0xc3f) &
                         puVar29[1];
          }
          puVar13 = puVar29 + 1;
          uVar53 = FUN_10026c98();
          fVar84 = (float)(CONCAT17(bStack_109,
                                    CONCAT16(bStack_10a,
                                             CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar83)))) >>
                          0x20);
          uVar27 = *(uint *)(&DAT_10186280 +
                            ((byte)(-(fVar84 * (float)(in_register_00005008 >> 0x20) + fVar105 < 0.0
                                     ) & bVar112 |
                                    -(fVar83 * (float)((ulonglong)uVar53 >> 0x20) + fVar105 < 0.0) &
                                    bVar109 |
                                   -(fVar84 * (float)in_register_00005008 + fVar105 < 0.0) & bVar111
                                   | -(fVar83 * (float)uVar53 + fVar105 < 0.0) & bVar106) & 0xf) * 4
                            );
          *puVar13 = (uVar27 | 0x30) & *puVar13;
          uVar53 = FUN_10026c98();
          uVar51 = in_register_00005008;
          uVar54 = FUN_10026cd0();
          fVar84 = (float)CONCAT13(bVar78 & (byte)((ulonglong)uVar54 >> 0x18),
                                   CONCAT12(bVar56 & (byte)((ulonglong)uVar54 >> 0x10),
                                            CONCAT11(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 8)
                                                     ,local_f0._4_1_ & (byte)uVar54)));
          auVar89._0_8_ =
               CONCAT17(bVar78 & (byte)((ulonglong)uVar54 >> 0x38),
                        CONCAT16(bVar56 & (byte)((ulonglong)uVar54 >> 0x30),
                                 CONCAT15(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 0x28),
                                          CONCAT14(local_f0._4_1_ &
                                                   (byte)((ulonglong)uVar54 >> 0x20),fVar84))));
          auVar89[8] = local_f0._4_1_ & (byte)uVar51;
          auVar89[9] = local_f0._5_1_ & (byte)(uVar51 >> 8);
          auVar89[10] = bVar56 & (byte)(uVar51 >> 0x10);
          auVar89[0xb] = bVar78 & (byte)(uVar51 >> 0x18);
          auVar97[0xc] = local_f0._4_1_ & (byte)(uVar51 >> 0x20);
          auVar97._0_12_ = auVar89;
          auVar97[0xd] = local_f0._5_1_ & (byte)(uVar51 >> 0x28);
          auVar97[0xe] = bVar56 & (byte)(uVar51 >> 0x30);
          auVar97[0xf] = bVar78 & (byte)(uVar51 >> 0x38);
          uVar45 = *(uint *)(&DAT_10186270 +
                            ((byte)(-(fVar104 * (float)(in_register_00005008 >> 0x20) +
                                      auVar97._12_4_ < 0.0) & bVar112 |
                                    -(fVar104 * (float)((ulonglong)uVar53 >> 0x20) +
                                      (float)((ulonglong)auVar89._0_8_ >> 0x20) < 0.0) & bVar109 |
                                   -(fVar104 * (float)in_register_00005008 + auVar89._8_4_ < 0.0) &
                                   bVar111 | -(fVar104 * (float)uVar53 + fVar84 < 0.0) & bVar106) &
                            3) * 4) | uVar27 | uVar45;
          *puVar13 = (*(uint *)(&DAT_10186270 +
                               ((byte)(-(fVar104 * (float)(in_register_00005008 >> 0x20) +
                                         auVar97._12_4_ < 0.0) & bVar112 |
                                       -(fVar104 * (float)((ulonglong)uVar53 >> 0x20) +
                                         (float)((ulonglong)auVar89._0_8_ >> 0x20) < 0.0) & bVar109
                                      | -(fVar104 * (float)in_register_00005008 + auVar89._8_4_ <
                                         0.0) & bVar111 |
                                        -(fVar104 * (float)uVar53 + fVar84 < 0.0) & bVar106) & 3) *
                               4) | 0xf) & *puVar13;
          *puVar29 = uVar45 | *puVar29;
        }
        if (*(char *)((int)param_2 + 0x3e) == '\0') {
          uVar53 = FUN_10026cb0();
          uVar51 = in_register_00005008;
          uVar54 = FUN_10026d00();
          fStack_108._0_1_ = SUB41(fVar104,0);
          fVar83 = (float)CONCAT13(bStack_10d & (byte)((ulonglong)uVar54 >> 0x18),
                                   CONCAT12(bStack_10e & (byte)((ulonglong)uVar54 >> 0x10),
                                            CONCAT11((byte)((uint)fVar83 >> 8) &
                                                     (byte)((ulonglong)uVar54 >> 8),
                                                     SUB41(fVar83,0) & (byte)uVar54)));
          auVar65._0_8_ =
               CONCAT17(bStack_109 & (byte)((ulonglong)uVar54 >> 0x38),
                        CONCAT16(bStack_10a & (byte)((ulonglong)uVar54 >> 0x30),
                                 CONCAT15(bStack_10b & (byte)((ulonglong)uVar54 >> 0x28),
                                          CONCAT14(bStack_10c & (byte)((ulonglong)uVar54 >> 0x20),
                                                   fVar83))));
          auVar65[8] = fStack_108._0_1_ & (byte)uVar51;
          auVar65[9] = (byte)((uint)fVar104 >> 8) & (byte)(uVar51 >> 8);
          auVar65[10] = (byte)((uint)fVar104 >> 0x10) & (byte)(uVar51 >> 0x10);
          auVar65[0xb] = (byte)((uint)fVar104 >> 0x18) & (byte)(uVar51 >> 0x18);
          auVar73[0xc] = local_f0._4_1_ & (byte)(uVar51 >> 0x20);
          auVar73._0_12_ = auVar65;
          auVar73[0xd] = local_f0._5_1_ & (byte)(uVar51 >> 0x28);
          auVar73[0xe] = bVar56 & (byte)(uVar51 >> 0x30);
          auVar73[0xf] = bVar78 & (byte)(uVar51 >> 0x38);
          auVar74._0_8_ =
               CONCAT44((((float)((ulonglong)auVar65._0_8_ >> 0x20) +
                         (float)((ulonglong)uVar53 >> 0x20)) / fVar105) *
                        (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                        ((fVar83 + (float)uVar53) / fVar105) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar4);
          auVar74._8_4_ =
               ((auVar65._8_4_ + (float)in_register_00005008) / fVar105) *
               (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
          auVar74._12_4_ =
               ((auVar73._12_4_ + (float)(in_register_00005008 >> 0x20)) / fVar105) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
          if (uVar46 == 0) {
            *(longlong *)(param_2 + 0x26) = auVar74._8_8_;
            *(undefined8 *)*pauVar5 = auVar74._0_8_;
            *(longlong *)(param_2 + 0x22) = auVar74._8_8_;
            *(undefined8 *)*pauVar6 = auVar74._0_8_;
          }
          else {
            auVar92 = NEON_fmin(*pauVar6,auVar74,4);
            *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
            *(longlong *)*pauVar6 = auVar92._0_8_;
            auVar92 = NEON_fmax(*pauVar5,auVar74,4);
            *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
            *(longlong *)*pauVar5 = auVar92._0_8_;
          }
        }
        else {
          auVar74[4] = bStack_10c;
          auVar74._0_4_ = fVar83;
          auVar74[5] = bStack_10b;
          auVar74[6] = bStack_10a;
          auVar74[7] = bStack_109;
          auVar74._8_4_ = fVar104;
          auVar74._12_4_ = fVar105;
        }
        puVar30 = (undefined8 *)*piVar12;
        if (puVar30 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar45 == 0)) {
            puVar30[1] = auVar74._8_8_;
            *puVar30 = auVar74._0_8_;
          }
          else {
            *(int *)((int)puVar30 + 0xc) = auVar74._12_4_;
          }
          *piVar12 = param_2[0x15] + *piVar12;
        }
        uVar46 = uVar46 + 1;
      } while (uVar46 < param_4);
      goto LAB_10039568;
    }
    if (uVar45 == 2) {
      if (param_4 == 0) goto LAB_100395b4;
      piVar12 = param_2 + 0x14;
      local_120 = 0;
      do {
        puVar30 = (undefined8 *)(*param_2 + param_2[6] * local_120);
        if ((char)param_2[0xd] == '\x02') {
          uVar53 = *puVar30;
          in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
        }
        else {
          uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
        }
        if (*pcVar11 != '\0') {
          puVar30 = (undefined8 *)(*piVar10 + param_2[7] * local_120);
          if (*(char *)((int)param_2 + 0x35) == '\x02') {
            local_140 = *puVar30;
            uStack_138 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uStack_138 = in_register_00005008;
            local_140 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
          }
        }
        puVar31 = (ulonglong *)(param_2[2] + param_2[0xb] * local_120);
        puVar29 = (uint *)(param_2[5] + param_2[10] * local_120);
        if (*(char *)((int)param_2 + 0x39) == '\x05') {
          uVar46 = *puVar29;
        }
        else {
          uVar46 = FUN_1003a0c8(puVar29,*(char *)((int)param_2 + 0x39));
        }
        uVar45 = uVar46 >> 8 & 0xff;
        uVar27 = uVar46 >> 0x10 & 0xff;
        iVar24 = (uVar46 & 0xff) + 10;
        cVar47 = *(char *)((int)param_2 + 0x36);
        iVar14 = uVar45 + 10;
        iVar50 = uVar27 + 10;
        fStack_108 = 0.0;
        fStack_104 = 0.0;
        if (cVar47 == '\x01') {
          uVar51 = *puVar31;
        }
        else {
          uVar51 = FUN_10039c20(puVar31,cVar47);
        }
        fVar84 = (float)uVar51;
        iVar49 = *(int *)(param_1 + 0xd80);
        puVar30 = (undefined8 *)(iVar49 + iVar14 * 0x40);
        fVar104 = (float)uVar53;
        fVar105 = (float)((ulonglong)uVar53 >> 0x20);
        fVar81 = (float)in_register_00005008;
        fVar110 = (float)(in_register_00005008 >> 0x20);
        puVar15 = (undefined8 *)(iVar49 + iVar50 * 0x40);
        puVar16 = (undefined8 *)(iVar49 + iVar24 * 0x40);
        fVar83 = (float)(uVar51 >> 0x20);
        auVar92 = NEON_fmov(0x3f800000,4);
        fVar82 = (fVar81 * (float)puVar16[1] + fVar110 * (float)((ulonglong)puVar16[1] >> 0x20) +
                 fVar104 * (float)*puVar16 + fVar105 * (float)((ulonglong)*puVar16 >> 0x20)) *
                 fVar84 + (fVar81 * (float)puVar30[1] +
                           fVar110 * (float)((ulonglong)puVar30[1] >> 0x20) +
                          fVar104 * (float)*puVar30 + fVar105 * (float)((ulonglong)*puVar30 >> 0x20)
                          ) * fVar83 +
                 (fVar81 * (float)puVar15[1] + fVar110 * (float)((ulonglong)puVar15[1] >> 0x20) +
                 fVar104 * (float)*puVar15 + fVar105 * (float)((ulonglong)*puVar15 >> 0x20)) *
                 ((auVar92._0_4_ - fVar84) - fVar83);
        fVar58 = (fVar81 * (float)puVar16[3] + fVar110 * (float)((ulonglong)puVar16[3] >> 0x20) +
                 fVar104 * (float)puVar16[2] + fVar105 * (float)((ulonglong)puVar16[2] >> 0x20)) *
                 fVar84 + (fVar81 * (float)puVar30[3] +
                           fVar110 * (float)((ulonglong)puVar30[3] >> 0x20) +
                          fVar104 * (float)puVar30[2] +
                          fVar105 * (float)((ulonglong)puVar30[2] >> 0x20)) * fVar83 +
                 (fVar81 * (float)puVar15[3] + fVar110 * (float)((ulonglong)puVar15[3] >> 0x20) +
                 fVar104 * (float)puVar15[2] + fVar105 * (float)((ulonglong)puVar15[2] >> 0x20)) *
                 ((auVar92._4_4_ - fVar84) - fVar83);
        fVar119 = (fVar81 * (float)puVar16[5] + fVar110 * (float)((ulonglong)puVar16[5] >> 0x20) +
                  fVar104 * (float)puVar16[4] + fVar105 * (float)((ulonglong)puVar16[4] >> 0x20)) *
                  fVar84 + (fVar81 * (float)puVar30[5] +
                            fVar110 * (float)((ulonglong)puVar30[5] >> 0x20) +
                           fVar104 * (float)puVar30[4] +
                           fVar105 * (float)((ulonglong)puVar30[4] >> 0x20)) * fVar83 +
                  (fVar81 * (float)puVar15[5] + fVar110 * (float)((ulonglong)puVar15[5] >> 0x20) +
                  fVar104 * (float)puVar15[4] + fVar105 * (float)((ulonglong)puVar15[4] >> 0x20)) *
                  ((auVar92._8_4_ - fVar84) - fVar83);
        fVar83 = (fVar81 * (float)puVar16[7] + fVar110 * (float)((ulonglong)puVar16[7] >> 0x20) +
                 fVar104 * (float)puVar16[6] + fVar105 * (float)((ulonglong)puVar16[6] >> 0x20)) *
                 fVar84 + (fVar81 * (float)puVar30[7] +
                           fVar110 * (float)((ulonglong)puVar30[7] >> 0x20) +
                          fVar104 * (float)puVar30[6] +
                          fVar105 * (float)((ulonglong)puVar30[6] >> 0x20)) * fVar83 +
                 (fVar81 * (float)puVar15[7] + fVar110 * (float)((ulonglong)puVar15[7] >> 0x20) +
                 fVar104 * (float)puVar15[6] + fVar105 * (float)((ulonglong)puVar15[6] >> 0x20)) *
                 ((auVar92._12_4_ - fVar84) - fVar83);
        bStack_154 = SUB41(fVar83,0);
        bStack_153 = (byte)((uint)fVar83 >> 8);
        bStack_152 = (byte)((uint)fVar83 >> 0x10);
        bStack_151 = (byte)((uint)fVar83 >> 0x18);
        bStack_15c = SUB41(fVar58,0);
        bStack_15b = (byte)((uint)fVar58 >> 8);
        bStack_15a = (byte)((uint)fVar58 >> 0x10);
        bStack_159 = (byte)((uint)fVar58 >> 0x18);
        if (*pcVar11 == '\0') {
          fVar83 = 0.0;
          fVar84 = 0.0;
        }
        else {
          cVar47 = *(char *)((int)param_2 + 0x36);
          FUN_1002c4d0(param_1,iVar24);
          FUN_1002c4d0(param_1,iVar14);
          FUN_1002c4d0(param_1,iVar50);
          if (cVar47 == '\x01') {
            uVar51 = *puVar31;
            in_register_00005008 = uVar51;
          }
          else {
            uVar51 = FUN_10039c20(puVar31,cVar47);
          }
          fVar58 = (float)uStack_138;
          fVar120 = (float)(uStack_138 >> 0x20);
          fVar81 = (float)local_140;
          fVar110 = (float)((ulonglong)local_140 >> 0x20);
          iVar49 = *(int *)(param_1 + 0xd80);
          puVar30 = (undefined8 *)(iVar49 + (uVar45 + 0x114) * 0x40);
          puVar15 = (undefined8 *)(iVar49 + (uVar27 + 0x114) * 0x40);
          puVar16 = (undefined8 *)(iVar49 + ((uVar46 & 0xff) + 0x114) * 0x40);
          fVar105 = (float)(uVar51 >> 0x20);
          fVar104 = (float)uVar51;
          auVar92 = NEON_fmov(0x3f800000,4);
          fVar83 = (fVar58 * (float)puVar16[1] + fVar120 * (float)((ulonglong)puVar16[1] >> 0x20) +
                   fVar81 * (float)*puVar16 + fVar110 * (float)((ulonglong)*puVar16 >> 0x20)) *
                   fVar104 + (fVar58 * (float)puVar30[1] +
                              fVar120 * (float)((ulonglong)puVar30[1] >> 0x20) +
                             fVar81 * (float)*puVar30 +
                             fVar110 * (float)((ulonglong)*puVar30 >> 0x20)) * fVar105 +
                   (fVar58 * (float)puVar15[1] + fVar120 * (float)((ulonglong)puVar15[1] >> 0x20) +
                   fVar81 * (float)*puVar15 + fVar110 * (float)((ulonglong)*puVar15 >> 0x20)) *
                   ((auVar92._0_4_ - fVar104) - fVar105);
          fVar84 = (fVar58 * (float)puVar16[3] + fVar120 * (float)((ulonglong)puVar16[3] >> 0x20) +
                   fVar81 * (float)puVar16[2] + fVar110 * (float)((ulonglong)puVar16[2] >> 0x20)) *
                   fVar104 + (fVar58 * (float)puVar30[3] +
                              fVar120 * (float)((ulonglong)puVar30[3] >> 0x20) +
                             fVar81 * (float)puVar30[2] +
                             fVar110 * (float)((ulonglong)puVar30[2] >> 0x20)) * fVar105 +
                   (fVar58 * (float)puVar15[3] + fVar120 * (float)((ulonglong)puVar15[3] >> 0x20) +
                   fVar81 * (float)puVar15[2] + fVar110 * (float)((ulonglong)puVar15[2] >> 0x20)) *
                   ((auVar92._4_4_ - fVar104) - fVar105);
          fStack_108 = (fVar58 * (float)puVar16[5] +
                        fVar120 * (float)((ulonglong)puVar16[5] >> 0x20) +
                       fVar81 * (float)puVar16[4] + fVar110 * (float)((ulonglong)puVar16[4] >> 0x20)
                       ) * fVar104 +
                       (fVar58 * (float)puVar30[5] +
                        fVar120 * (float)((ulonglong)puVar30[5] >> 0x20) +
                       fVar81 * (float)puVar30[4] + fVar110 * (float)((ulonglong)puVar30[4] >> 0x20)
                       ) * fVar105 +
                       (fVar58 * (float)puVar15[5] +
                        fVar120 * (float)((ulonglong)puVar15[5] >> 0x20) +
                       fVar81 * (float)puVar15[4] + fVar110 * (float)((ulonglong)puVar15[4] >> 0x20)
                       ) * ((auVar92._8_4_ - fVar104) - fVar105);
          fStack_104 = (fVar58 * (float)puVar16[7] +
                        fVar120 * (float)((ulonglong)puVar16[7] >> 0x20) +
                       fVar81 * (float)puVar16[6] + fVar110 * (float)((ulonglong)puVar16[6] >> 0x20)
                       ) * fVar104 +
                       (fVar58 * (float)puVar30[7] +
                        fVar120 * (float)((ulonglong)puVar30[7] >> 0x20) +
                       fVar81 * (float)puVar30[6] + fVar110 * (float)((ulonglong)puVar30[6] >> 0x20)
                       ) * fVar105 +
                       (fVar58 * (float)puVar15[7] +
                        fVar120 * (float)((ulonglong)puVar15[7] >> 0x20) +
                       fVar81 * (float)puVar15[6] + fVar110 * (float)((ulonglong)puVar15[6] >> 0x20)
                       ) * ((auVar92._12_4_ - fVar104) - fVar105);
        }
        uVar54 = CONCAT17(bStack_151,
                          CONCAT16(bStack_152,CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))));
        fVar58 = (float)((ulonglong)uVar54 >> 0x20);
        uVar53 = CONCAT17(bStack_159,
                          CONCAT16(bStack_15a,CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))));
        fVar110 = (float)((ulonglong)uVar53 >> 0x20);
        fVar104 = fVar119 * (float)*(undefined8 *)(iVar49 + 0x8588) +
                  fVar58 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x8588) >> 0x20) +
                  fVar82 * (float)*(undefined8 *)(iVar49 + 0x8580) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x8580) >> 0x20);
        fVar105 = fVar119 * (float)*(undefined8 *)(iVar49 + 0x8598) +
                  fVar58 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x8598) >> 0x20) +
                  fVar82 * (float)*(undefined8 *)(iVar49 + 0x8590) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x8590) >> 0x20);
        fVar81 = fVar119 * (float)*(undefined8 *)(iVar49 + 0x85a8) +
                 fVar58 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x85a8) >> 0x20) +
                 fVar82 * (float)*(undefined8 *)(iVar49 + 0x85a0) +
                 fVar110 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x85a0) >> 0x20);
        fVar110 = fVar119 * (float)*(undefined8 *)(iVar49 + 0x85b8) +
                  fVar58 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x85b8) >> 0x20) +
                  fVar82 * (float)*(undefined8 *)(iVar49 + 0x85b0) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar49 + 0x85b0) >> 0x20);
        bStack_10e = (byte)((uint)fVar104 >> 0x10);
        bStack_10d = (byte)((uint)fVar104 >> 0x18);
        bStack_10c = SUB41(fVar105,0);
        bStack_10b = (byte)((uint)fVar105 >> 8);
        bStack_10a = (byte)((uint)fVar105 >> 0x10);
        bStack_109 = (byte)((uint)fVar105 >> 0x18);
        if (*piVar8 != 0) {
          puVar30 = (undefined8 *)(local_120 * 0x20 + *piVar8);
          puVar30[1] = uVar54;
          *puVar30 = uVar53;
          pfVar19 = (float *)(*piVar8 + (local_120 * 0x20 | 0x10));
          pfVar19[2] = fStack_108;
          pfVar19[3] = fStack_104;
          *pfVar19 = fVar83;
          pfVar19[1] = fVar84;
        }
        uVar46 = 0;
        bVar56 = (byte)((uint)fVar110 >> 0x10);
        bVar78 = (byte)((uint)fVar110 >> 0x18);
        local_f0._4_1_ = SUB41(fVar110,0);
        local_f0._5_1_ = (byte)((uint)fVar110 >> 8);
        if (*pcVar3 != '\0') {
          puVar29 = (uint *)*piVar1;
          cVar47 = (char)*piVar7;
          piVar21 = param_2 + 0x28;
          if (cVar47 == '\0') {
            piVar21 = (int *)0x0;
          }
          if (piVar21 == (int *)0x0) {
            uVar46 = 0;
            puVar29[1] = puVar29[1] & 0xfffff03f;
          }
          else {
            bStack_12f = 0;
            local_130 = 0;
            bStack_12e = 0;
            bStack_12d = 0;
            bStack_12c = 0;
            bStack_12b = 0;
            bStack_12a = 0;
            bStack_129 = 0;
            bStack_128 = 0;
            bStack_127 = 0;
            bStack_126 = 0;
            bStack_125 = 0;
            bStack_124 = 0;
            bStack_123 = 0;
            bStack_122 = 0;
            bStack_121 = 0;
            uStack_c8 = 0;
            local_d0 = 0;
            if ((*puVar52 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bStack_124 = SUB41(fVar83,0);
              local_130 = bStack_124 & (byte)uVar53;
              bStack_123 = (byte)((uint)fVar83 >> 8);
              bStack_12f = bStack_123 & (byte)((ulonglong)uVar53 >> 8);
              bStack_122 = (byte)((uint)fVar83 >> 0x10);
              bStack_12e = bStack_122 & (byte)((ulonglong)uVar53 >> 0x10);
              bStack_121 = (byte)((uint)fVar83 >> 0x18);
              bStack_12d = bStack_121 & (byte)((ulonglong)uVar53 >> 0x18);
              bStack_12c = bStack_124 & (byte)((ulonglong)uVar53 >> 0x20);
              bStack_12b = bStack_123 & (byte)((ulonglong)uVar53 >> 0x28);
              bStack_12a = bStack_122 & (byte)((ulonglong)uVar53 >> 0x30);
              bStack_129 = bStack_121 & (byte)((ulonglong)uVar53 >> 0x38);
              bStack_128 = bStack_124 & (byte)in_register_00005008;
              bStack_127 = bStack_123 & (byte)(in_register_00005008 >> 8);
              bStack_126 = bStack_122 & (byte)(in_register_00005008 >> 0x10);
              bStack_125 = bStack_121 & (byte)(in_register_00005008 >> 0x18);
              bStack_124 = bStack_124 & (byte)(in_register_00005008 >> 0x20);
              bStack_123 = bStack_123 & (byte)(in_register_00005008 >> 0x28);
              bStack_122 = bStack_122 & (byte)(in_register_00005008 >> 0x30);
              bStack_121 = bStack_121 & (byte)(in_register_00005008 >> 0x38);
            }
            if ((*puVar52 >> 1 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0x40;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000060;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bVar57 = SUB41(fVar83,0);
              bVar79 = (byte)((uint)fVar83 >> 8);
              bVar80 = (byte)((uint)fVar83 >> 0x10);
              bVar103 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 2 & 1) != 0) {
              uVar53 = FUN_10026ce0();
              piVar21 = param_2 + 0x58;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000000c0;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bVar57 = SUB41(fVar83,0);
              bVar79 = (byte)((uint)fVar83 >> 8);
              bVar80 = (byte)((uint)fVar83 >> 0x10);
              bVar103 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 3 & 1) != 0) {
              uVar53 = FUN_10026cf0();
              piVar21 = param_2 + 0x70;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000120;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bVar57 = SUB41(fVar83,0);
              bVar79 = (byte)((uint)fVar83 >> 8);
              bVar80 = (byte)((uint)fVar83 >> 0x10);
              bVar103 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar57 & (byte)uVar53 | local_130;
              bStack_12f = bVar79 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar57 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar79 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar80 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar103 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar57 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar79 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar80 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar103 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 4 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              piVar21 = param_2 + 0x88;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000180;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bVar57 = SUB41(fVar83,0);
              bVar79 = (byte)((uint)fVar83 >> 8);
              bVar80 = (byte)((uint)fVar83 >> 0x10);
              bVar103 = (byte)((uint)fVar83 >> 0x18);
              uStack_c8 = CONCAT17(bVar103 & (byte)(in_register_00005008 >> 0x38),
                                   CONCAT16(bVar80 & (byte)(in_register_00005008 >> 0x30),
                                            CONCAT15(bVar79 & (byte)(in_register_00005008 >> 0x28),
                                                     CONCAT14(bVar57 & (byte)(in_register_00005008
                                                                             >> 0x20),
                                                              CONCAT13(bVar103 & (byte)(
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar80 & (byte)(in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar79 & (byte)(
                                                  in_register_00005008 >> 8),
                                                  bVar57 & (byte)in_register_00005008)))))));
              local_d0 = CONCAT17(bVar103 & (byte)((ulonglong)uVar53 >> 0x38),
                                  CONCAT16(bVar80 & (byte)((ulonglong)uVar53 >> 0x30),
                                           CONCAT15(bVar79 & (byte)((ulonglong)uVar53 >> 0x28),
                                                    CONCAT14(bVar57 & (byte)((ulonglong)uVar53 >>
                                                                            0x20),
                                                             CONCAT13(bVar103 & (byte)((ulonglong)
                                                                                       uVar53 >>
                                                                                      0x18),
                                                                      CONCAT12(bVar80 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar79 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar57 & (byte)uVar53)))))));
            }
            if ((*puVar52 >> 5 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0xa0;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000001e0;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar119))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar82))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar119 +
                       (float)*(undefined8 *)piVar21 * fVar82;
              bVar57 = SUB41(fVar83,0);
              bVar79 = (byte)((uint)fVar83 >> 8);
              bVar80 = (byte)((uint)fVar83 >> 0x10);
              bVar103 = (byte)((uint)fVar83 >> 0x18);
              uVar51 = (ulonglong)uStack_c8 >> 0x10;
              uVar38 = (ulonglong)uStack_c8 >> 0x18;
              uVar39 = (ulonglong)uStack_c8 >> 0x20;
              uVar40 = (ulonglong)uStack_c8 >> 0x28;
              uVar41 = (ulonglong)uStack_c8 >> 0x30;
              uVar42 = (ulonglong)uStack_c8 >> 0x38;
              uStack_c8._0_2_ =
                   CONCAT11(bVar79 & (byte)(in_register_00005008 >> 8) |
                            (byte)((ulonglong)uStack_c8 >> 8),
                            bVar57 & (byte)in_register_00005008 | (byte)uStack_c8);
              uStack_c8._0_3_ =
                   CONCAT12(bVar80 & (byte)(in_register_00005008 >> 0x10) | (byte)uVar51,
                            (undefined2)uStack_c8);
              uStack_c8._0_4_ =
                   CONCAT13(bVar103 & (byte)(in_register_00005008 >> 0x18) | (byte)uVar38,
                            (undefined3)uStack_c8);
              uStack_c8._0_5_ =
                   CONCAT14(bVar57 & (byte)(in_register_00005008 >> 0x20) | (byte)uVar39,
                            (undefined4)uStack_c8);
              uStack_c8._0_6_ =
                   CONCAT15(bVar79 & (byte)(in_register_00005008 >> 0x28) | (byte)uVar40,
                            (undefined5)uStack_c8);
              uStack_c8._0_7_ =
                   CONCAT16(bVar80 & (byte)(in_register_00005008 >> 0x30) | (byte)uVar41,
                            (undefined6)uStack_c8);
              uStack_c8 = CONCAT17(bVar103 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar42,
                                   (undefined7)uStack_c8);
              local_d0._0_2_ =
                   CONCAT11(bVar79 & (byte)((ulonglong)uVar53 >> 8) |
                            (byte)((ulonglong)local_d0 >> 8),bVar57 & (byte)uVar53 | (byte)local_d0)
              ;
              local_d0._0_3_ =
                   CONCAT12(bVar80 & (byte)((ulonglong)uVar53 >> 0x10) | local_d0._2_1_,
                            (undefined2)local_d0);
              local_d0._0_4_ =
                   CONCAT13(bVar103 & (byte)((ulonglong)uVar53 >> 0x18) | local_d0._3_1_,
                            (undefined3)local_d0);
              local_d0._0_5_ =
                   CONCAT14(bVar57 & (byte)((ulonglong)uVar53 >> 0x20) | local_d0._4_1_,
                            (undefined4)local_d0);
              local_d0._0_6_ =
                   CONCAT15(bVar79 & (byte)((ulonglong)uVar53 >> 0x28) | local_d0._5_1_,
                            (undefined5)local_d0);
              local_d0._0_7_ =
                   CONCAT16(bVar80 & (byte)((ulonglong)uVar53 >> 0x30) | local_d0._6_1_,
                            (undefined6)local_d0);
              local_d0 = CONCAT17(bVar103 & (byte)((ulonglong)uVar53 >> 0x38) | local_d0._7_1_,
                                  (undefined7)local_d0);
            }
            fVar83 = (float)CONCAT13(bStack_12d,CONCAT12(bStack_12e,CONCAT11(bStack_12f,local_130)))
            ;
            uVar46 = *(uint *)(&DAT_101862c0 +
                              ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                      -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                     -((float)uStack_c8 < 0.0) & bVar111 |
                                     -((float)local_d0 < 0.0) & bVar106) & 3) * 4) |
                     *(uint *)(&DAT_101862d0 +
                              ((byte)(-((float)CONCAT13(bStack_121,
                                                        CONCAT12(bStack_122,
                                                                 CONCAT11(bStack_123,bStack_124))) <
                                       0.0) & bVar112 |
                                      -((float)(CONCAT17(bStack_129,
                                                         CONCAT16(bStack_12a,
                                                                  CONCAT15(bStack_12b,
                                                                           CONCAT14(bStack_12c,
                                                                                    fVar83)))) >>
                                               0x20) < 0.0) & bVar109 |
                                     -((float)CONCAT13(bStack_125,
                                                       CONCAT12(bStack_126,
                                                                CONCAT11(bStack_127,bStack_128))) <
                                      0.0) & bVar111 | -(fVar83 < 0.0) & bVar106) & 0xf) * 4);
            puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                   ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112
                                           | -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109
                                          | -((float)uStack_c8 < 0.0) & bVar111 |
                                            -((float)local_d0 < 0.0) & bVar106) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_101862d0 +
                                   ((byte)(-((float)CONCAT13(bStack_121,
                                                             CONCAT12(bStack_122,
                                                                      CONCAT11(bStack_123,bStack_124
                                                                              ))) < 0.0) & bVar112 |
                                           -((float)(CONCAT17(bStack_129,
                                                              CONCAT16(bStack_12a,
                                                                       CONCAT15(bStack_12b,
                                                                                CONCAT14(bStack_12c,
                                                                                         fVar83))))
                                                    >> 0x20) < 0.0) & bVar109 |
                                          -((float)CONCAT13(bStack_125,
                                                            CONCAT12(bStack_126,
                                                                     CONCAT11(bStack_127,bStack_128)
                                                                    )) < 0.0) & bVar111 |
                                          -(fVar83 < 0.0) & bVar106) & 0xf) * 4) | 0xc3f) &
                         puVar29[1];
          }
          puVar13 = puVar29 + 1;
          uVar53 = FUN_10026c98();
          fVar83 = (float)(CONCAT17(bStack_109,
                                    CONCAT16(bStack_10a,
                                             CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar104)))) >>
                          0x20);
          uVar45 = *(uint *)(&DAT_10186280 +
                            ((byte)(-(fVar83 * (float)(in_register_00005008 >> 0x20) + fVar110 < 0.0
                                     ) & bVar112 |
                                    -(fVar104 * (float)((ulonglong)uVar53 >> 0x20) + fVar110 < 0.0)
                                    & bVar109 |
                                   -(fVar83 * (float)in_register_00005008 + fVar110 < 0.0) & bVar111
                                   | -(fVar104 * (float)uVar53 + fVar110 < 0.0) & bVar106) & 0xf) *
                            4);
          *puVar13 = (uVar45 | 0x30) & *puVar13;
          uVar53 = FUN_10026c98();
          uVar51 = in_register_00005008;
          uVar54 = FUN_10026cd0();
          fVar83 = (float)CONCAT13(bVar78 & (byte)((ulonglong)uVar54 >> 0x18),
                                   CONCAT12(bVar56 & (byte)((ulonglong)uVar54 >> 0x10),
                                            CONCAT11(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 8)
                                                     ,local_f0._4_1_ & (byte)uVar54)));
          auVar88._0_8_ =
               CONCAT17(bVar78 & (byte)((ulonglong)uVar54 >> 0x38),
                        CONCAT16(bVar56 & (byte)((ulonglong)uVar54 >> 0x30),
                                 CONCAT15(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 0x28),
                                          CONCAT14(local_f0._4_1_ &
                                                   (byte)((ulonglong)uVar54 >> 0x20),fVar83))));
          auVar88[8] = local_f0._4_1_ & (byte)uVar51;
          auVar88[9] = local_f0._5_1_ & (byte)(uVar51 >> 8);
          auVar88[10] = bVar56 & (byte)(uVar51 >> 0x10);
          auVar88[0xb] = bVar78 & (byte)(uVar51 >> 0x18);
          auVar95[0xc] = local_f0._4_1_ & (byte)(uVar51 >> 0x20);
          auVar95._0_12_ = auVar88;
          auVar95[0xd] = local_f0._5_1_ & (byte)(uVar51 >> 0x28);
          auVar95[0xe] = bVar56 & (byte)(uVar51 >> 0x30);
          auVar95[0xf] = bVar78 & (byte)(uVar51 >> 0x38);
          uVar46 = *(uint *)(&DAT_10186270 +
                            ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                      auVar95._12_4_ < 0.0) & bVar112 |
                                    -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                      (float)((ulonglong)auVar88._0_8_ >> 0x20) < 0.0) & bVar109 |
                                   -(fVar81 * (float)in_register_00005008 + auVar88._8_4_ < 0.0) &
                                   bVar111 | -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3
                            ) * 4) | uVar45 | uVar46;
          *puVar13 = (*(uint *)(&DAT_10186270 +
                               ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                         auVar95._12_4_ < 0.0) & bVar112 |
                                       -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                         (float)((ulonglong)auVar88._0_8_ >> 0x20) < 0.0) & bVar109
                                      | -(fVar81 * (float)in_register_00005008 + auVar88._8_4_ < 0.0
                                         ) & bVar111 |
                                        -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3) * 4
                               ) | 0xf) & *puVar13;
          *puVar29 = *puVar29 | uVar46;
        }
        if (*(char *)((int)param_2 + 0x3e) == '\0') {
          uVar53 = FUN_10026cb0();
          uVar51 = in_register_00005008;
          uVar54 = FUN_10026d00();
          fStack_108._0_1_ = SUB41(fVar81,0);
          fVar83 = (float)CONCAT13(bStack_10d & (byte)((ulonglong)uVar54 >> 0x18),
                                   CONCAT12(bStack_10e & (byte)((ulonglong)uVar54 >> 0x10),
                                            CONCAT11((byte)((uint)fVar104 >> 8) &
                                                     (byte)((ulonglong)uVar54 >> 8),
                                                     SUB41(fVar104,0) & (byte)uVar54)));
          auVar64._0_8_ =
               CONCAT17(bStack_109 & (byte)((ulonglong)uVar54 >> 0x38),
                        CONCAT16(bStack_10a & (byte)((ulonglong)uVar54 >> 0x30),
                                 CONCAT15(bStack_10b & (byte)((ulonglong)uVar54 >> 0x28),
                                          CONCAT14(bStack_10c & (byte)((ulonglong)uVar54 >> 0x20),
                                                   fVar83))));
          auVar64[8] = fStack_108._0_1_ & (byte)uVar51;
          auVar64[9] = (byte)((uint)fVar81 >> 8) & (byte)(uVar51 >> 8);
          auVar64[10] = (byte)((uint)fVar81 >> 0x10) & (byte)(uVar51 >> 0x10);
          auVar64[0xb] = (byte)((uint)fVar81 >> 0x18) & (byte)(uVar51 >> 0x18);
          auVar71[0xc] = local_f0._4_1_ & (byte)(uVar51 >> 0x20);
          auVar71._0_12_ = auVar64;
          auVar71[0xd] = local_f0._5_1_ & (byte)(uVar51 >> 0x28);
          auVar71[0xe] = bVar56 & (byte)(uVar51 >> 0x30);
          auVar71[0xf] = bVar78 & (byte)(uVar51 >> 0x38);
          auVar72._0_8_ =
               CONCAT44((((float)((ulonglong)auVar64._0_8_ >> 0x20) +
                         (float)((ulonglong)uVar53 >> 0x20)) / fVar110) *
                        (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                        ((fVar83 + (float)uVar53) / fVar110) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar4);
          auVar72._8_4_ =
               ((auVar64._8_4_ + (float)in_register_00005008) / fVar110) *
               (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
          auVar72._12_4_ =
               ((auVar71._12_4_ + (float)(in_register_00005008 >> 0x20)) / fVar110) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
          if (local_120 == 0) {
            *(longlong *)(param_2 + 0x26) = auVar72._8_8_;
            *(undefined8 *)*pauVar5 = auVar72._0_8_;
            *(longlong *)(param_2 + 0x22) = auVar72._8_8_;
            *(undefined8 *)*pauVar6 = auVar72._0_8_;
          }
          else {
            auVar92 = NEON_fmin(*pauVar6,auVar72,4);
            *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
            *(longlong *)*pauVar6 = auVar92._0_8_;
            auVar92 = NEON_fmax(*pauVar5,auVar72,4);
            *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
            *(longlong *)*pauVar5 = auVar92._0_8_;
          }
        }
        else {
          auVar72[4] = bStack_10c;
          auVar72._0_4_ = fVar104;
          auVar72[5] = bStack_10b;
          auVar72[6] = bStack_10a;
          auVar72[7] = bStack_109;
          auVar72._8_4_ = fVar81;
          auVar72._12_4_ = fVar110;
        }
        puVar30 = (undefined8 *)*piVar12;
        if (puVar30 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar46 == 0)) {
            puVar30[1] = auVar72._8_8_;
            *puVar30 = auVar72._0_8_;
          }
          else {
            *(int *)((int)puVar30 + 0xc) = auVar72._12_4_;
          }
          *piVar12 = param_2[0x15] + *piVar12;
        }
        local_120 = local_120 + 1;
      } while (local_120 < param_4);
      goto LAB_10039568;
    }
    if (uVar45 == 3) {
      if (param_4 == 0) goto LAB_100395b4;
      piVar12 = param_2 + 0x14;
      local_f8 = 0;
      do {
        puVar30 = (undefined8 *)(*param_2 + param_2[6] * local_f8);
        if ((char)param_2[0xd] == '\x02') {
          uVar53 = *puVar30;
          in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
        }
        else {
          uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
        }
        uVar51 = in_register_00005008;
        if (*pcVar11 != '\0') {
          puVar30 = (undefined8 *)(*piVar10 + param_2[7] * local_f8);
          if (*(char *)((int)param_2 + 0x35) == '\x02') {
            local_140 = *puVar30;
            uVar51 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
            uStack_138 = uVar51;
          }
          else {
            local_140 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
            uStack_138 = uVar51;
          }
        }
        fVar83 = (float)uVar51;
        puVar30 = (undefined8 *)(param_2[2] + param_2[0xb] * local_f8);
        puVar29 = (uint *)(param_2[5] + param_2[10] * local_f8);
        if (*(char *)((int)param_2 + 0x39) == '\x05') {
          uVar46 = *puVar29;
        }
        else {
          uVar46 = FUN_1003a0c8(puVar29,*(char *)((int)param_2 + 0x39));
        }
        uVar45 = uVar46 >> 8 & 0xff;
        uVar27 = uVar46 >> 0x10 & 0xff;
        cVar47 = *(char *)((int)param_2 + 0x36);
        iVar24 = (uVar46 & 0xff) + 10;
        iVar14 = uVar45 + 10;
        iVar50 = uVar27 + 10;
        fStack_108 = 0.0;
        fStack_104 = 0.0;
        iVar49 = (uVar46 >> 0x18) + 10;
        if (cVar47 == '\x02') {
          uVar54 = *puVar30;
          fVar83 = *(float *)(puVar30 + 1);
        }
        else {
          uVar54 = FUN_10039d38(puVar30,cVar47);
        }
        fVar105 = (float)((ulonglong)uVar54 >> 0x20);
        iVar48 = *(int *)(param_1 + 0xd80);
        puVar15 = (undefined8 *)(iVar48 + iVar14 * 0x40);
        fVar104 = (float)uVar53;
        fVar81 = (float)((ulonglong)uVar53 >> 0x20);
        fVar110 = (float)in_register_00005008;
        fVar82 = (float)(in_register_00005008 >> 0x20);
        puVar16 = (undefined8 *)(iVar48 + iVar50 * 0x40);
        puVar17 = (undefined8 *)(iVar48 + iVar49 * 0x40);
        puVar18 = (undefined8 *)(iVar48 + iVar24 * 0x40);
        fVar84 = (float)uVar54;
        auVar92 = NEON_fmov(0x3f800000,4);
        fVar58 = (fVar110 * (float)puVar18[1] + fVar82 * (float)((ulonglong)puVar18[1] >> 0x20) +
                 fVar104 * (float)*puVar18 + fVar81 * (float)((ulonglong)*puVar18 >> 0x20)) * fVar84
                 + (fVar110 * (float)puVar15[1] + fVar82 * (float)((ulonglong)puVar15[1] >> 0x20) +
                   fVar104 * (float)*puVar15 + fVar81 * (float)((ulonglong)*puVar15 >> 0x20)) *
                   fVar105 +
                 (fVar110 * (float)puVar16[1] + fVar82 * (float)((ulonglong)puVar16[1] >> 0x20) +
                 fVar104 * (float)*puVar16 + fVar81 * (float)((ulonglong)*puVar16 >> 0x20)) * fVar83
                 + (fVar110 * (float)puVar17[1] + fVar82 * (float)((ulonglong)puVar17[1] >> 0x20) +
                   fVar104 * (float)*puVar17 + fVar81 * (float)((ulonglong)*puVar17 >> 0x20)) *
                   (((auVar92._0_4_ - fVar84) - fVar105) - fVar83);
        fVar119 = (fVar110 * (float)puVar18[3] + fVar82 * (float)((ulonglong)puVar18[3] >> 0x20) +
                  fVar104 * (float)puVar18[2] + fVar81 * (float)((ulonglong)puVar18[2] >> 0x20)) *
                  fVar84 + (fVar110 * (float)puVar15[3] +
                            fVar82 * (float)((ulonglong)puVar15[3] >> 0x20) +
                           fVar104 * (float)puVar15[2] +
                           fVar81 * (float)((ulonglong)puVar15[2] >> 0x20)) * fVar105 +
                  (fVar110 * (float)puVar16[3] + fVar82 * (float)((ulonglong)puVar16[3] >> 0x20) +
                  fVar104 * (float)puVar16[2] + fVar81 * (float)((ulonglong)puVar16[2] >> 0x20)) *
                  fVar83 + (fVar110 * (float)puVar17[3] +
                            fVar82 * (float)((ulonglong)puVar17[3] >> 0x20) +
                           fVar104 * (float)puVar17[2] +
                           fVar81 * (float)((ulonglong)puVar17[2] >> 0x20)) *
                           (((auVar92._4_4_ - fVar84) - fVar105) - fVar83);
        fVar120 = (fVar110 * (float)puVar18[5] + fVar82 * (float)((ulonglong)puVar18[5] >> 0x20) +
                  fVar104 * (float)puVar18[4] + fVar81 * (float)((ulonglong)puVar18[4] >> 0x20)) *
                  fVar84 + (fVar110 * (float)puVar15[5] +
                            fVar82 * (float)((ulonglong)puVar15[5] >> 0x20) +
                           fVar104 * (float)puVar15[4] +
                           fVar81 * (float)((ulonglong)puVar15[4] >> 0x20)) * fVar105 +
                  (fVar110 * (float)puVar16[5] + fVar82 * (float)((ulonglong)puVar16[5] >> 0x20) +
                  fVar104 * (float)puVar16[4] + fVar81 * (float)((ulonglong)puVar16[4] >> 0x20)) *
                  fVar83 + (fVar110 * (float)puVar17[5] +
                            fVar82 * (float)((ulonglong)puVar17[5] >> 0x20) +
                           fVar104 * (float)puVar17[4] +
                           fVar81 * (float)((ulonglong)puVar17[4] >> 0x20)) *
                           (((auVar92._8_4_ - fVar84) - fVar105) - fVar83);
        fVar83 = (fVar110 * (float)puVar18[7] + fVar82 * (float)((ulonglong)puVar18[7] >> 0x20) +
                 fVar104 * (float)puVar18[6] + fVar81 * (float)((ulonglong)puVar18[6] >> 0x20)) *
                 fVar84 + (fVar110 * (float)puVar15[7] +
                           fVar82 * (float)((ulonglong)puVar15[7] >> 0x20) +
                          fVar104 * (float)puVar15[6] +
                          fVar81 * (float)((ulonglong)puVar15[6] >> 0x20)) * fVar105 +
                 (fVar110 * (float)puVar16[7] + fVar82 * (float)((ulonglong)puVar16[7] >> 0x20) +
                 fVar104 * (float)puVar16[6] + fVar81 * (float)((ulonglong)puVar16[6] >> 0x20)) *
                 fVar83 + (fVar110 * (float)puVar17[7] +
                           fVar82 * (float)((ulonglong)puVar17[7] >> 0x20) +
                          fVar104 * (float)puVar17[6] +
                          fVar81 * (float)((ulonglong)puVar17[6] >> 0x20)) *
                          (((auVar92._12_4_ - fVar84) - fVar105) - fVar83);
        bStack_154 = SUB41(fVar83,0);
        bStack_153 = (byte)((uint)fVar83 >> 8);
        bStack_152 = (byte)((uint)fVar83 >> 0x10);
        bStack_151 = (byte)((uint)fVar83 >> 0x18);
        bStack_15c = SUB41(fVar119,0);
        bStack_15b = (byte)((uint)fVar119 >> 8);
        bStack_15a = (byte)((uint)fVar119 >> 0x10);
        bStack_159 = (byte)((uint)fVar119 >> 0x18);
        if (*pcVar11 == '\0') {
          fVar83 = 0.0;
          fVar84 = 0.0;
        }
        else {
          cVar47 = *(char *)((int)param_2 + 0x36);
          FUN_1002c4d0(param_1,iVar24);
          FUN_1002c4d0(param_1,iVar14);
          FUN_1002c4d0(param_1,iVar50);
          FUN_1002c4d0(param_1,iVar49);
          if (cVar47 == '\x02') {
            uVar53 = *puVar30;
            in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uVar53 = FUN_10039d38(puVar30,cVar47);
          }
          fVar119 = (float)((ulonglong)uVar53 >> 0x20);
          fVar55 = (float)in_register_00005008;
          fVar82 = (float)uVar53;
          iVar48 = *(int *)(param_1 + 0xd80);
          puVar30 = (undefined8 *)(iVar48 + (uVar45 + 0x114) * 0x40);
          fVar104 = (float)local_140;
          fVar105 = (float)((ulonglong)local_140 >> 0x20);
          fVar81 = (float)uStack_138;
          fVar110 = (float)(uStack_138 >> 0x20);
          puVar15 = (undefined8 *)(iVar48 + (uVar27 + 0x114) * 0x40);
          puVar16 = (undefined8 *)(iVar48 + ((uVar46 >> 0x18) + 0x114) * 0x40);
          puVar17 = (undefined8 *)(iVar48 + ((uVar46 & 0xff) + 0x114) * 0x40);
          auVar92 = NEON_fmov(0x3f800000,4);
          fVar83 = (fVar81 * (float)puVar17[1] + fVar110 * (float)((ulonglong)puVar17[1] >> 0x20) +
                   fVar104 * (float)*puVar17 + fVar105 * (float)((ulonglong)*puVar17 >> 0x20)) *
                   fVar82 + (fVar81 * (float)puVar30[1] +
                             fVar110 * (float)((ulonglong)puVar30[1] >> 0x20) +
                            fVar104 * (float)*puVar30 +
                            fVar105 * (float)((ulonglong)*puVar30 >> 0x20)) * fVar119 +
                   (fVar81 * (float)puVar15[1] + fVar110 * (float)((ulonglong)puVar15[1] >> 0x20) +
                   fVar104 * (float)*puVar15 + fVar105 * (float)((ulonglong)*puVar15 >> 0x20)) *
                   fVar55 + (fVar81 * (float)puVar16[1] +
                             fVar110 * (float)((ulonglong)puVar16[1] >> 0x20) +
                            fVar104 * (float)*puVar16 +
                            fVar105 * (float)((ulonglong)*puVar16 >> 0x20)) *
                            (((auVar92._0_4_ - fVar82) - fVar119) - fVar55);
          fVar84 = (fVar81 * (float)puVar17[3] + fVar110 * (float)((ulonglong)puVar17[3] >> 0x20) +
                   fVar104 * (float)puVar17[2] + fVar105 * (float)((ulonglong)puVar17[2] >> 0x20)) *
                   fVar82 + (fVar81 * (float)puVar30[3] +
                             fVar110 * (float)((ulonglong)puVar30[3] >> 0x20) +
                            fVar104 * (float)puVar30[2] +
                            fVar105 * (float)((ulonglong)puVar30[2] >> 0x20)) * fVar119 +
                   (fVar81 * (float)puVar15[3] + fVar110 * (float)((ulonglong)puVar15[3] >> 0x20) +
                   fVar104 * (float)puVar15[2] + fVar105 * (float)((ulonglong)puVar15[2] >> 0x20)) *
                   fVar55 + (fVar81 * (float)puVar16[3] +
                             fVar110 * (float)((ulonglong)puVar16[3] >> 0x20) +
                            fVar104 * (float)puVar16[2] +
                            fVar105 * (float)((ulonglong)puVar16[2] >> 0x20)) *
                            (((auVar92._4_4_ - fVar82) - fVar119) - fVar55);
          fStack_108 = (fVar81 * (float)puVar17[5] +
                        fVar110 * (float)((ulonglong)puVar17[5] >> 0x20) +
                       fVar104 * (float)puVar17[4] +
                       fVar105 * (float)((ulonglong)puVar17[4] >> 0x20)) * fVar82 +
                       (fVar81 * (float)puVar30[5] +
                        fVar110 * (float)((ulonglong)puVar30[5] >> 0x20) +
                       fVar104 * (float)puVar30[4] +
                       fVar105 * (float)((ulonglong)puVar30[4] >> 0x20)) * fVar119 +
                       (fVar81 * (float)puVar15[5] +
                        fVar110 * (float)((ulonglong)puVar15[5] >> 0x20) +
                       fVar104 * (float)puVar15[4] +
                       fVar105 * (float)((ulonglong)puVar15[4] >> 0x20)) * fVar55 +
                       (fVar81 * (float)puVar16[5] +
                        fVar110 * (float)((ulonglong)puVar16[5] >> 0x20) +
                       fVar104 * (float)puVar16[4] +
                       fVar105 * (float)((ulonglong)puVar16[4] >> 0x20)) *
                       (((auVar92._8_4_ - fVar82) - fVar119) - fVar55);
          fStack_104 = (fVar81 * (float)puVar17[7] +
                        fVar110 * (float)((ulonglong)puVar17[7] >> 0x20) +
                       fVar104 * (float)puVar17[6] +
                       fVar105 * (float)((ulonglong)puVar17[6] >> 0x20)) * fVar82 +
                       (fVar81 * (float)puVar30[7] +
                        fVar110 * (float)((ulonglong)puVar30[7] >> 0x20) +
                       fVar104 * (float)puVar30[6] +
                       fVar105 * (float)((ulonglong)puVar30[6] >> 0x20)) * fVar119 +
                       (fVar81 * (float)puVar15[7] +
                        fVar110 * (float)((ulonglong)puVar15[7] >> 0x20) +
                       fVar104 * (float)puVar15[6] +
                       fVar105 * (float)((ulonglong)puVar15[6] >> 0x20)) * fVar55 +
                       (fVar81 * (float)puVar16[7] +
                        fVar110 * (float)((ulonglong)puVar16[7] >> 0x20) +
                       fVar104 * (float)puVar16[6] +
                       fVar105 * (float)((ulonglong)puVar16[6] >> 0x20)) *
                       (((auVar92._12_4_ - fVar82) - fVar119) - fVar55);
        }
        uVar54 = CONCAT17(bStack_151,
                          CONCAT16(bStack_152,CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))));
        fVar82 = (float)((ulonglong)uVar54 >> 0x20);
        uVar53 = CONCAT17(bStack_159,
                          CONCAT16(bStack_15a,CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))));
        fVar110 = (float)((ulonglong)uVar53 >> 0x20);
        fVar104 = fVar120 * (float)*(undefined8 *)(iVar48 + 0x8588) +
                  fVar82 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x8588) >> 0x20) +
                  fVar58 * (float)*(undefined8 *)(iVar48 + 0x8580) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x8580) >> 0x20);
        fVar105 = fVar120 * (float)*(undefined8 *)(iVar48 + 0x8598) +
                  fVar82 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x8598) >> 0x20) +
                  fVar58 * (float)*(undefined8 *)(iVar48 + 0x8590) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x8590) >> 0x20);
        fVar81 = fVar120 * (float)*(undefined8 *)(iVar48 + 0x85a8) +
                 fVar82 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x85a8) >> 0x20) +
                 fVar58 * (float)*(undefined8 *)(iVar48 + 0x85a0) +
                 fVar110 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x85a0) >> 0x20);
        fVar110 = fVar120 * (float)*(undefined8 *)(iVar48 + 0x85b8) +
                  fVar82 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x85b8) >> 0x20) +
                  fVar58 * (float)*(undefined8 *)(iVar48 + 0x85b0) +
                  fVar110 * (float)((ulonglong)*(undefined8 *)(iVar48 + 0x85b0) >> 0x20);
        bStack_10c = SUB41(fVar105,0);
        bStack_10b = (byte)((uint)fVar105 >> 8);
        bStack_10a = (byte)((uint)fVar105 >> 0x10);
        bStack_109 = (byte)((uint)fVar105 >> 0x18);
        if (*piVar8 != 0) {
          puVar30 = (undefined8 *)(local_f8 * 0x20 + *piVar8);
          puVar30[1] = uVar54;
          *puVar30 = uVar53;
          pfVar19 = (float *)((local_f8 * 0x20 | 0x10) + *piVar8);
          pfVar19[2] = fStack_108;
          pfVar19[3] = fStack_104;
          *pfVar19 = fVar83;
          pfVar19[1] = fVar84;
        }
        uVar46 = 0;
        if (*pcVar3 != '\0') {
          puVar29 = (uint *)*piVar1;
          cVar47 = (char)*piVar7;
          piVar21 = param_2 + 0x28;
          if (cVar47 == '\0') {
            piVar21 = (int *)0x0;
          }
          if (piVar21 == (int *)0x0) {
            uVar46 = 0;
            puVar29[1] = puVar29[1] & 0xfffff03f;
          }
          else {
            bStack_12f = 0;
            local_130 = 0;
            bStack_12e = 0;
            bStack_12d = 0;
            bStack_12c = 0;
            bStack_12b = 0;
            bStack_12a = 0;
            bStack_129 = 0;
            bStack_128 = 0;
            bStack_127 = 0;
            bStack_126 = 0;
            bStack_125 = 0;
            bStack_124 = 0;
            bStack_123 = 0;
            bStack_122 = 0;
            bStack_121 = 0;
            uStack_c8 = 0;
            local_d0 = 0;
            if ((*puVar52 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bStack_124 = SUB41(fVar83,0);
              local_130 = bStack_124 & (byte)uVar53;
              bStack_123 = (byte)((uint)fVar83 >> 8);
              bStack_12f = bStack_123 & (byte)((ulonglong)uVar53 >> 8);
              bStack_122 = (byte)((uint)fVar83 >> 0x10);
              bStack_12e = bStack_122 & (byte)((ulonglong)uVar53 >> 0x10);
              bStack_121 = (byte)((uint)fVar83 >> 0x18);
              bStack_12d = bStack_121 & (byte)((ulonglong)uVar53 >> 0x18);
              bStack_12c = bStack_124 & (byte)((ulonglong)uVar53 >> 0x20);
              bStack_12b = bStack_123 & (byte)((ulonglong)uVar53 >> 0x28);
              bStack_12a = bStack_122 & (byte)((ulonglong)uVar53 >> 0x30);
              bStack_129 = bStack_121 & (byte)((ulonglong)uVar53 >> 0x38);
              bStack_128 = bStack_124 & (byte)in_register_00005008;
              bStack_127 = bStack_123 & (byte)(in_register_00005008 >> 8);
              bStack_126 = bStack_122 & (byte)(in_register_00005008 >> 0x10);
              bStack_125 = bStack_121 & (byte)(in_register_00005008 >> 0x18);
              bStack_124 = bStack_124 & (byte)(in_register_00005008 >> 0x20);
              bStack_123 = bStack_123 & (byte)(in_register_00005008 >> 0x28);
              bStack_122 = bStack_122 & (byte)(in_register_00005008 >> 0x30);
              bStack_121 = bStack_121 & (byte)(in_register_00005008 >> 0x38);
            }
            if ((*puVar52 >> 1 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0x40;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000060;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bVar56 = SUB41(fVar83,0);
              bVar78 = (byte)((uint)fVar83 >> 8);
              bVar57 = (byte)((uint)fVar83 >> 0x10);
              bVar79 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 2 & 1) != 0) {
              uVar53 = FUN_10026ce0();
              piVar21 = param_2 + 0x58;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000000c0;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bVar56 = SUB41(fVar83,0);
              bVar78 = (byte)((uint)fVar83 >> 8);
              bVar57 = (byte)((uint)fVar83 >> 0x10);
              bVar79 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 3 & 1) != 0) {
              uVar53 = FUN_10026cf0();
              piVar21 = param_2 + 0x70;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000120;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bVar56 = SUB41(fVar83,0);
              bVar78 = (byte)((uint)fVar83 >> 8);
              bVar57 = (byte)((uint)fVar83 >> 0x10);
              bVar79 = (byte)((uint)fVar83 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 4 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              piVar21 = param_2 + 0x88;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000180;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bVar56 = SUB41(fVar83,0);
              bVar78 = (byte)((uint)fVar83 >> 8);
              bVar57 = (byte)((uint)fVar83 >> 0x10);
              bVar79 = (byte)((uint)fVar83 >> 0x18);
              uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38),
                                   CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30),
                                            CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28),
                                                     CONCAT14(bVar56 & (byte)(in_register_00005008
                                                                             >> 0x20),
                                                              CONCAT13(bVar79 & (byte)(
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar57 & (byte)(in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar78 & (byte)(
                                                  in_register_00005008 >> 8),
                                                  bVar56 & (byte)in_register_00005008)))))));
              local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38),
                                  CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30),
                                           CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28),
                                                    CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >>
                                                                            0x20),
                                                             CONCAT13(bVar79 & (byte)((ulonglong)
                                                                                      uVar53 >> 0x18
                                                                                     ),
                                                                      CONCAT12(bVar57 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar56 & (byte)uVar53)))))));
            }
            if ((*puVar52 >> 5 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0xa0;
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000001e0;
              }
              fVar83 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) *
                       (float)(CONCAT17(bStack_151,
                                        CONCAT16(bStack_152,
                                                 CONCAT15(bStack_153,CONCAT14(bStack_154,fVar120))))
                              >> 0x20) +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_159,
                                        CONCAT16(bStack_15a,
                                                 CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar58))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fVar120 +
                       (float)*(undefined8 *)piVar21 * fVar58;
              bVar56 = SUB41(fVar83,0);
              bVar78 = (byte)((uint)fVar83 >> 8);
              bVar57 = (byte)((uint)fVar83 >> 0x10);
              bVar79 = (byte)((uint)fVar83 >> 0x18);
              uVar51 = (ulonglong)uStack_c8 >> 0x10;
              uVar38 = (ulonglong)uStack_c8 >> 0x18;
              uVar39 = (ulonglong)uStack_c8 >> 0x20;
              uVar40 = (ulonglong)uStack_c8 >> 0x28;
              uVar41 = (ulonglong)uStack_c8 >> 0x30;
              uVar42 = (ulonglong)uStack_c8 >> 0x38;
              uStack_c8._0_2_ =
                   CONCAT11(bVar78 & (byte)(in_register_00005008 >> 8) |
                            (byte)((ulonglong)uStack_c8 >> 8),
                            bVar56 & (byte)in_register_00005008 | (byte)uStack_c8);
              uStack_c8._0_3_ =
                   CONCAT12(bVar57 & (byte)(in_register_00005008 >> 0x10) | (byte)uVar51,
                            (undefined2)uStack_c8);
              uStack_c8._0_4_ =
                   CONCAT13(bVar79 & (byte)(in_register_00005008 >> 0x18) | (byte)uVar38,
                            (undefined3)uStack_c8);
              uStack_c8._0_5_ =
                   CONCAT14(bVar56 & (byte)(in_register_00005008 >> 0x20) | (byte)uVar39,
                            (undefined4)uStack_c8);
              uStack_c8._0_6_ =
                   CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28) | (byte)uVar40,
                            (undefined5)uStack_c8);
              uStack_c8._0_7_ =
                   CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30) | (byte)uVar41,
                            (undefined6)uStack_c8);
              uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar42,
                                   (undefined7)uStack_c8);
              local_d0._0_2_ =
                   CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8) |
                            (byte)((ulonglong)local_d0 >> 8),bVar56 & (byte)uVar53 | (byte)local_d0)
              ;
              local_d0._0_3_ =
                   CONCAT12(bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | local_d0._2_1_,
                            (undefined2)local_d0);
              local_d0._0_4_ =
                   CONCAT13(bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | local_d0._3_1_,
                            (undefined3)local_d0);
              local_d0._0_5_ =
                   CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | local_d0._4_1_,
                            (undefined4)local_d0);
              local_d0._0_6_ =
                   CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | local_d0._5_1_,
                            (undefined5)local_d0);
              local_d0._0_7_ =
                   CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | local_d0._6_1_,
                            (undefined6)local_d0);
              local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | local_d0._7_1_,
                                  (undefined7)local_d0);
            }
            fVar83 = (float)CONCAT13(bStack_12d,CONCAT12(bStack_12e,CONCAT11(bStack_12f,local_130)))
            ;
            uVar46 = *(uint *)(&DAT_101862c0 +
                              ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                      -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                     -((float)uStack_c8 < 0.0) & bVar111 |
                                     -((float)local_d0 < 0.0) & bVar106) & 3) * 4) |
                     *(uint *)(&DAT_101862d0 +
                              ((byte)(-((float)CONCAT13(bStack_121,
                                                        CONCAT12(bStack_122,
                                                                 CONCAT11(bStack_123,bStack_124))) <
                                       0.0) & bVar112 |
                                      -((float)(CONCAT17(bStack_129,
                                                         CONCAT16(bStack_12a,
                                                                  CONCAT15(bStack_12b,
                                                                           CONCAT14(bStack_12c,
                                                                                    fVar83)))) >>
                                               0x20) < 0.0) & bVar109 |
                                     -((float)CONCAT13(bStack_125,
                                                       CONCAT12(bStack_126,
                                                                CONCAT11(bStack_127,bStack_128))) <
                                      0.0) & bVar111 | -(fVar83 < 0.0) & bVar106) & 0xf) * 4);
            puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                   ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112
                                           | -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109
                                          | -((float)uStack_c8 < 0.0) & bVar111 |
                                            -((float)local_d0 < 0.0) & bVar106) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_101862d0 +
                                   ((byte)(-((float)CONCAT13(bStack_121,
                                                             CONCAT12(bStack_122,
                                                                      CONCAT11(bStack_123,bStack_124
                                                                              ))) < 0.0) & bVar112 |
                                           -((float)(CONCAT17(bStack_129,
                                                              CONCAT16(bStack_12a,
                                                                       CONCAT15(bStack_12b,
                                                                                CONCAT14(bStack_12c,
                                                                                         fVar83))))
                                                    >> 0x20) < 0.0) & bVar109 |
                                          -((float)CONCAT13(bStack_125,
                                                            CONCAT12(bStack_126,
                                                                     CONCAT11(bStack_127,bStack_128)
                                                                    )) < 0.0) & bVar111 |
                                          -(fVar83 < 0.0) & bVar106) & 0xf) * 4) | 0xc3f) &
                         puVar29[1];
          }
          puVar13 = puVar29 + 1;
          uVar53 = FUN_10026c98();
          fVar83 = (float)(CONCAT17(bStack_109,
                                    CONCAT16(bStack_10a,
                                             CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar104)))) >>
                          0x20);
          uVar45 = *(uint *)(&DAT_10186280 +
                            ((byte)(-(fVar83 * (float)(in_register_00005008 >> 0x20) + fVar110 < 0.0
                                     ) & bVar112 |
                                    -(fVar104 * (float)((ulonglong)uVar53 >> 0x20) + fVar110 < 0.0)
                                    & bVar109 |
                                   -(fVar83 * (float)in_register_00005008 + fVar110 < 0.0) & bVar111
                                   | -(fVar104 * (float)uVar53 + fVar110 < 0.0) & bVar106) & 0xf) *
                            4);
          *puVar13 = (uVar45 | 0x30) & *puVar13;
          uVar53 = FUN_10026c98();
          uVar51 = in_register_00005008;
          uVar54 = FUN_10026cd0();
          local_f0._2_1_ = (byte)((uint)fVar110 >> 0x10);
          local_f0._3_1_ = (byte)((uint)fVar110 >> 0x18);
          local_f0._4_1_ = SUB41(fVar110,0);
          local_f0._5_1_ = (byte)((uint)fVar110 >> 8);
          fVar83 = (float)CONCAT13(local_f0._3_1_ & (byte)((ulonglong)uVar54 >> 0x18),
                                   CONCAT12(local_f0._2_1_ & (byte)((ulonglong)uVar54 >> 0x10),
                                            CONCAT11(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 8)
                                                     ,local_f0._4_1_ & (byte)uVar54)));
          auVar87._0_8_ =
               CONCAT17(local_f0._3_1_ & (byte)((ulonglong)uVar54 >> 0x38),
                        CONCAT16(local_f0._2_1_ & (byte)((ulonglong)uVar54 >> 0x30),
                                 CONCAT15(local_f0._5_1_ & (byte)((ulonglong)uVar54 >> 0x28),
                                          CONCAT14(local_f0._4_1_ &
                                                   (byte)((ulonglong)uVar54 >> 0x20),fVar83))));
          auVar87[8] = local_f0._4_1_ & (byte)uVar51;
          auVar87[9] = local_f0._5_1_ & (byte)(uVar51 >> 8);
          auVar87[10] = local_f0._2_1_ & (byte)(uVar51 >> 0x10);
          auVar87[0xb] = local_f0._3_1_ & (byte)(uVar51 >> 0x18);
          auVar94[0xc] = local_f0._4_1_ & (byte)(uVar51 >> 0x20);
          auVar94._0_12_ = auVar87;
          auVar94[0xd] = local_f0._5_1_ & (byte)(uVar51 >> 0x28);
          auVar94[0xe] = local_f0._2_1_ & (byte)(uVar51 >> 0x30);
          auVar94[0xf] = local_f0._3_1_ & (byte)(uVar51 >> 0x38);
          uVar46 = *(uint *)(&DAT_10186270 +
                            ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                      auVar94._12_4_ < 0.0) & bVar112 |
                                    -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                      (float)((ulonglong)auVar87._0_8_ >> 0x20) < 0.0) & bVar109 |
                                   -(fVar81 * (float)in_register_00005008 + auVar87._8_4_ < 0.0) &
                                   bVar111 | -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3
                            ) * 4) | uVar45 | uVar46;
          *puVar13 = (*(uint *)(&DAT_10186270 +
                               ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                         auVar94._12_4_ < 0.0) & bVar112 |
                                       -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                         (float)((ulonglong)auVar87._0_8_ >> 0x20) < 0.0) & bVar109
                                      | -(fVar81 * (float)in_register_00005008 + auVar87._8_4_ < 0.0
                                         ) & bVar111 |
                                        -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3) * 4
                               ) | 0xf) & *puVar13;
          *puVar29 = *puVar29 | uVar46;
        }
        if (*(char *)((int)param_2 + 0x3e) == '\0') {
          uVar54 = FUN_10026cb0();
          fStack_108._0_1_ = SUB41(fVar81,0);
          uVar53 = CONCAT17(bStack_109,
                            CONCAT16(bStack_10a,CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar104))));
          auVar63[8] = fStack_108._0_1_;
          auVar63._0_8_ = uVar53;
          auVar63[9] = (undefined1)((uint)fVar81 >> 8);
          auVar63[10] = (undefined1)((uint)fVar81 >> 0x10);
          auVar63[0xb] = (undefined1)((uint)fVar81 >> 0x18);
          auVar70._0_8_ =
               CONCAT44((((float)((ulonglong)uVar53 >> 0x20) + (float)((ulonglong)uVar54 >> 0x20)) /
                        fVar110) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                        ((fVar104 + (float)uVar54) / fVar110) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar4);
          auVar70._8_4_ =
               ((auVar63._8_4_ + (float)in_register_00005008) / fVar110) *
               (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
          auVar70._12_4_ =
               (((float)(in_register_00005008 >> 0x20) + 0.0) / fVar110) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
          if (local_f8 == 0) {
            *(longlong *)(param_2 + 0x26) = auVar70._8_8_;
            *(undefined8 *)*pauVar5 = auVar70._0_8_;
            *(longlong *)(param_2 + 0x22) = auVar70._8_8_;
            *(undefined8 *)*pauVar6 = auVar70._0_8_;
          }
          else {
            auVar92 = NEON_fmin(*pauVar6,auVar70,4);
            *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
            *(longlong *)*pauVar6 = auVar92._0_8_;
            auVar92 = NEON_fmax(*pauVar5,auVar70,4);
            *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
            *(longlong *)*pauVar5 = auVar92._0_8_;
          }
        }
        else {
          auVar70[4] = bStack_10c;
          auVar70._0_4_ = fVar104;
          auVar70[5] = bStack_10b;
          auVar70[6] = bStack_10a;
          auVar70[7] = bStack_109;
          auVar70._8_4_ = fVar81;
          auVar70._12_4_ = fVar110;
        }
        puVar30 = (undefined8 *)*piVar12;
        if (puVar30 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar46 == 0)) {
            puVar30[1] = auVar70._8_8_;
            *puVar30 = auVar70._0_8_;
          }
          else {
            *(int *)((int)puVar30 + 0xc) = auVar70._12_4_;
          }
          *piVar12 = param_2[0x15] + *piVar12;
        }
        local_f8 = local_f8 + 1;
      } while (local_f8 < param_4);
      goto LAB_10039568;
    }
    if (uVar45 == 0x10) {
      if (param_4 == 0) goto LAB_100395b4;
      piVar12 = param_2 + 0x14;
      uVar46 = 0;
      do {
        puVar30 = (undefined8 *)(*param_2 + param_2[6] * uVar46);
        if ((char)param_2[0xd] == '\x02') {
          uVar53 = *puVar30;
          in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
        }
        else {
          uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
        }
        if (*pcVar11 != '\0') {
          puVar30 = (undefined8 *)(*piVar10 + param_2[7] * uVar46);
          if (*(char *)((int)param_2 + 0x35) == '\x02') {
            local_140 = *puVar30;
            uStack_138 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uStack_138 = in_register_00005008;
            local_140 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
          }
        }
        puVar29 = (uint *)(param_2[5] + param_2[10] * uVar46);
        if (*(char *)((int)param_2 + 0x39) == '\x05') {
          uVar45 = *puVar29;
        }
        else {
          uVar45 = FUN_1003a0c8(puVar29,*(char *)((int)param_2 + 0x39));
        }
        auVar93 = ZEXT516(0) << 8;
        fStack_108 = 0.0;
        fStack_104 = 0.0;
        local_110 = 0;
        bStack_10e = 0;
        bStack_10d = 0;
        bStack_10c = 0;
        bStack_10b = 0;
        bStack_10a = 0;
        bStack_109 = 0;
        fVar83 = (float)uVar53;
        fVar84 = (float)((ulonglong)uVar53 >> 0x20);
        fVar104 = (float)in_register_00005008;
        fVar105 = (float)(in_register_00005008 >> 0x20);
        if (*pcVar9 != '\0') {
          puVar30 = (undefined8 *)(*(int *)(param_1 + 0xd80) + ((uVar45 & 0xff) + 10) * 0x40);
          fVar81 = fVar104 * (float)puVar30[1] + fVar105 * (float)((ulonglong)puVar30[1] >> 0x20) +
                   fVar83 * (float)*puVar30 + fVar84 * (float)((ulonglong)*puVar30 >> 0x20);
          fVar110 = fVar104 * (float)puVar30[3] + fVar105 * (float)((ulonglong)puVar30[3] >> 0x20) +
                    fVar83 * (float)puVar30[2] + fVar84 * (float)((ulonglong)puVar30[2] >> 0x20);
          fStack_108 = fVar104 * (float)puVar30[5] +
                       fVar105 * (float)((ulonglong)puVar30[5] >> 0x20) +
                       fVar83 * (float)puVar30[4] + fVar84 * (float)((ulonglong)puVar30[4] >> 0x20);
          fStack_104 = fVar104 * (float)puVar30[7] +
                       fVar105 * (float)((ulonglong)puVar30[7] >> 0x20) +
                       fVar83 * (float)puVar30[6] + fVar84 * (float)((ulonglong)puVar30[6] >> 0x20);
          local_110 = SUB42(fVar81,0);
          bStack_10e = (byte)((uint)fVar81 >> 0x10);
          bStack_10d = (byte)((uint)fVar81 >> 0x18);
          bStack_10c = SUB41(fVar110,0);
          bStack_10b = (byte)((uint)fVar110 >> 8);
          bStack_10a = (byte)((uint)fVar110 >> 0x10);
          bStack_109 = (byte)((uint)fVar110 >> 0x18);
        }
        if (*pcVar11 != '\0') {
          FUN_1002c4d0(param_1,(uVar45 & 0xff) + 10);
          puVar30 = (undefined8 *)(*(int *)(param_1 + 0xd80) + ((uVar45 & 0xff) + 0x114) * 0x40);
          fVar81 = (float)local_140;
          fVar110 = (float)((ulonglong)local_140 >> 0x20);
          fVar82 = (float)uStack_138;
          fVar58 = (float)(uStack_138 >> 0x20);
          auVar93._0_4_ =
               fVar82 * (float)puVar30[1] + fVar58 * (float)((ulonglong)puVar30[1] >> 0x20) +
               fVar81 * (float)*puVar30 + fVar110 * (float)((ulonglong)*puVar30 >> 0x20);
          auVar93._4_4_ =
               fVar82 * (float)puVar30[3] + fVar58 * (float)((ulonglong)puVar30[3] >> 0x20) +
               fVar81 * (float)puVar30[2] + fVar110 * (float)((ulonglong)puVar30[2] >> 0x20);
          auVar93._8_4_ =
               fVar82 * (float)puVar30[5] + fVar58 * (float)((ulonglong)puVar30[5] >> 0x20) +
               fVar81 * (float)puVar30[4] + fVar110 * (float)((ulonglong)puVar30[4] >> 0x20);
          auVar93._12_4_ =
               fVar82 * (float)puVar30[7] + fVar58 * (float)((ulonglong)puVar30[7] >> 0x20) +
               fVar81 * (float)puVar30[6] + fVar110 * (float)((ulonglong)puVar30[6] >> 0x20);
        }
        puVar30 = (undefined8 *)param_2[0x11];
        fVar81 = fVar104 * (float)puVar30[1] + fVar105 * (float)((ulonglong)puVar30[1] >> 0x20) +
                 fVar83 * (float)*puVar30 + fVar84 * (float)((ulonglong)*puVar30 >> 0x20);
        fVar110 = fVar104 * (float)puVar30[3] + fVar105 * (float)((ulonglong)puVar30[3] >> 0x20) +
                  fVar83 * (float)puVar30[2] + fVar84 * (float)((ulonglong)puVar30[2] >> 0x20);
        fVar82 = fVar104 * (float)puVar30[5] + fVar105 * (float)((ulonglong)puVar30[5] >> 0x20) +
                 fVar83 * (float)puVar30[4] + fVar84 * (float)((ulonglong)puVar30[4] >> 0x20);
        fVar83 = fVar104 * (float)puVar30[7] + fVar105 * (float)((ulonglong)puVar30[7] >> 0x20) +
                 fVar83 * (float)puVar30[6] + fVar84 * (float)((ulonglong)puVar30[6] >> 0x20);
        bStack_158 = SUB41(fVar82,0);
        bStack_157 = (byte)((uint)fVar82 >> 8);
        bStack_156 = (byte)((uint)fVar82 >> 0x10);
        bStack_155 = (byte)((uint)fVar82 >> 0x18);
        bStack_154 = SUB41(fVar83,0);
        bStack_153 = (byte)((uint)fVar83 >> 8);
        bStack_152 = (byte)((uint)fVar83 >> 0x10);
        bStack_151 = (byte)((uint)fVar83 >> 0x18);
        bStack_15c = SUB41(fVar110,0);
        bStack_15b = (byte)((uint)fVar110 >> 8);
        bStack_15a = (byte)((uint)fVar110 >> 0x10);
        bStack_159 = (byte)((uint)fVar110 >> 0x18);
        if (*piVar8 != 0) {
          puVar30 = (undefined8 *)(uVar46 * 0x20 + *piVar8);
          puVar30[1] = CONCAT44(fStack_104,fStack_108);
          *puVar30 = CONCAT17(bStack_109,
                              CONCAT16(bStack_10a,
                                       CONCAT15(bStack_10b,
                                                CONCAT14(bStack_10c,
                                                         CONCAT13(bStack_10d,
                                                                  CONCAT12(bStack_10e,local_110)))))
                             );
          puVar30 = (undefined8 *)((uVar46 * 0x20 | 0x10) + *piVar8);
          puVar30[1] = auVar93._8_8_;
          *puVar30 = auVar93._0_8_;
        }
        uVar45 = 0;
        if (*pcVar3 != '\0') {
          puVar29 = (uint *)*piVar1;
          cVar47 = (char)*piVar7;
          piVar21 = param_2 + 0x28;
          if (cVar47 == '\0') {
            piVar21 = (int *)0x0;
          }
          if (piVar21 == (int *)0x0) {
            uVar45 = 0;
            puVar29[1] = puVar29[1] & 0xfffff03f;
          }
          else {
            bStack_12f = 0;
            local_130 = 0;
            bStack_12e = 0;
            bStack_12d = 0;
            bStack_12c = 0;
            bStack_12b = 0;
            bStack_12a = 0;
            bStack_129 = 0;
            bStack_128 = 0;
            bStack_127 = 0;
            bStack_126 = 0;
            bStack_125 = 0;
            bStack_124 = 0;
            bStack_123 = 0;
            bStack_122 = 0;
            bStack_121 = 0;
            uStack_c8 = 0;
            local_d0 = 0;
            if ((*puVar52 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bStack_124 = SUB41(fVar84,0);
              local_130 = bStack_124 & (byte)uVar53;
              bStack_123 = (byte)((uint)fVar84 >> 8);
              bStack_12f = bStack_123 & (byte)((ulonglong)uVar53 >> 8);
              bStack_122 = (byte)((uint)fVar84 >> 0x10);
              bStack_12e = bStack_122 & (byte)((ulonglong)uVar53 >> 0x10);
              bStack_121 = (byte)((uint)fVar84 >> 0x18);
              bStack_12d = bStack_121 & (byte)((ulonglong)uVar53 >> 0x18);
              bStack_12c = bStack_124 & (byte)((ulonglong)uVar53 >> 0x20);
              bStack_12b = bStack_123 & (byte)((ulonglong)uVar53 >> 0x28);
              bStack_12a = bStack_122 & (byte)((ulonglong)uVar53 >> 0x30);
              bStack_129 = bStack_121 & (byte)((ulonglong)uVar53 >> 0x38);
              bStack_128 = bStack_124 & (byte)in_register_00005008;
              bStack_127 = bStack_123 & (byte)(in_register_00005008 >> 8);
              bStack_126 = bStack_122 & (byte)(in_register_00005008 >> 0x10);
              bStack_125 = bStack_121 & (byte)(in_register_00005008 >> 0x18);
              bStack_124 = bStack_124 & (byte)(in_register_00005008 >> 0x20);
              bStack_123 = bStack_123 & (byte)(in_register_00005008 >> 0x28);
              bStack_122 = bStack_122 & (byte)(in_register_00005008 >> 0x30);
              bStack_121 = bStack_121 & (byte)(in_register_00005008 >> 0x38);
            }
            if ((*puVar52 >> 1 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0x40;
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000060;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bVar56 = SUB41(fVar84,0);
              bVar78 = (byte)((uint)fVar84 >> 8);
              bVar57 = (byte)((uint)fVar84 >> 0x10);
              bVar79 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 2 & 1) != 0) {
              uVar53 = FUN_10026ce0();
              piVar21 = param_2 + 0x58;
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000000c0;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bVar56 = SUB41(fVar84,0);
              bVar78 = (byte)((uint)fVar84 >> 8);
              bVar57 = (byte)((uint)fVar84 >> 0x10);
              bVar79 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 3 & 1) != 0) {
              uVar53 = FUN_10026cf0();
              piVar21 = param_2 + 0x70;
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000120;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bVar56 = SUB41(fVar84,0);
              bVar78 = (byte)((uint)fVar84 >> 8);
              bVar57 = (byte)((uint)fVar84 >> 0x10);
              bVar79 = (byte)((uint)fVar84 >> 0x18);
              local_130 = bVar56 & (byte)uVar53 | local_130;
              bStack_12f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_12f;
              bStack_12e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_12e;
              bStack_12d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_12d;
              bStack_12c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_12c;
              bStack_12b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_12b;
              bStack_12a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_12a;
              bStack_129 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_129;
              bStack_128 = bVar56 & (byte)in_register_00005008 | bStack_128;
              bStack_127 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_127;
              bStack_126 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_126;
              bStack_125 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_125;
              bStack_124 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_124;
              bStack_123 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_123;
              bStack_122 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_122;
              bStack_121 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_121;
            }
            if ((*puVar52 >> 4 & 1) != 0) {
              uVar53 = FUN_10026cd0();
              piVar21 = param_2 + 0x88;
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_00000180;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bVar56 = SUB41(fVar84,0);
              bVar78 = (byte)((uint)fVar84 >> 8);
              bVar57 = (byte)((uint)fVar84 >> 0x10);
              bVar79 = (byte)((uint)fVar84 >> 0x18);
              uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38),
                                   CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30),
                                            CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28),
                                                     CONCAT14(bVar56 & (byte)(in_register_00005008
                                                                             >> 0x20),
                                                              CONCAT13(bVar79 & (byte)(
                                                  in_register_00005008 >> 0x18),
                                                  CONCAT12(bVar57 & (byte)(in_register_00005008 >>
                                                                          0x10),
                                                           CONCAT11(bVar78 & (byte)(
                                                  in_register_00005008 >> 8),
                                                  bVar56 & (byte)in_register_00005008)))))));
              local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38),
                                  CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30),
                                           CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28),
                                                    CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >>
                                                                            0x20),
                                                             CONCAT13(bVar79 & (byte)((ulonglong)
                                                                                      uVar53 >> 0x18
                                                                                     ),
                                                                      CONCAT12(bVar57 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar56 & (byte)uVar53)))))));
            }
            if ((*puVar52 >> 5 & 1) != 0) {
              uVar53 = FUN_10026cc0();
              piVar21 = param_2 + 0xa0;
              fVar84 = (float)CONCAT13(bStack_10d,CONCAT12(bStack_10e,local_110));
              if (cVar47 == '\0') {
                piVar21 = (int *)&DAT_000001e0;
              }
              fVar84 = (float)((ulonglong)*(undefined8 *)(piVar21 + 2) >> 0x20) * fStack_104 +
                       (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20) *
                       (float)(CONCAT17(bStack_109,
                                        CONCAT16(bStack_10a,
                                                 CONCAT15(bStack_10b,CONCAT14(bStack_10c,fVar84))))
                              >> 0x20) +
                       (float)*(undefined8 *)(piVar21 + 2) * fStack_108 +
                       (float)*(undefined8 *)piVar21 * fVar84;
              bVar56 = SUB41(fVar84,0);
              bVar78 = (byte)((uint)fVar84 >> 8);
              bVar57 = (byte)((uint)fVar84 >> 0x10);
              bVar79 = (byte)((uint)fVar84 >> 0x18);
              uVar51 = (ulonglong)uStack_c8 >> 0x10;
              uVar38 = (ulonglong)uStack_c8 >> 0x18;
              uVar39 = (ulonglong)uStack_c8 >> 0x20;
              uVar40 = (ulonglong)uStack_c8 >> 0x28;
              uVar41 = (ulonglong)uStack_c8 >> 0x30;
              uVar42 = (ulonglong)uStack_c8 >> 0x38;
              uStack_c8._0_2_ =
                   CONCAT11(bVar78 & (byte)(in_register_00005008 >> 8) |
                            (byte)((ulonglong)uStack_c8 >> 8),
                            bVar56 & (byte)in_register_00005008 | (byte)uStack_c8);
              uStack_c8._0_3_ =
                   CONCAT12(bVar57 & (byte)(in_register_00005008 >> 0x10) | (byte)uVar51,
                            (undefined2)uStack_c8);
              uStack_c8._0_4_ =
                   CONCAT13(bVar79 & (byte)(in_register_00005008 >> 0x18) | (byte)uVar38,
                            (undefined3)uStack_c8);
              uStack_c8._0_5_ =
                   CONCAT14(bVar56 & (byte)(in_register_00005008 >> 0x20) | (byte)uVar39,
                            (undefined4)uStack_c8);
              uStack_c8._0_6_ =
                   CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28) | (byte)uVar40,
                            (undefined5)uStack_c8);
              uStack_c8._0_7_ =
                   CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30) | (byte)uVar41,
                            (undefined6)uStack_c8);
              uStack_c8 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar42,
                                   (undefined7)uStack_c8);
              local_d0._0_2_ =
                   CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8) |
                            (byte)((ulonglong)local_d0 >> 8),bVar56 & (byte)uVar53 | (byte)local_d0)
              ;
              local_d0._0_3_ =
                   CONCAT12(bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | local_d0._2_1_,
                            (undefined2)local_d0);
              local_d0._0_4_ =
                   CONCAT13(bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | local_d0._3_1_,
                            (undefined3)local_d0);
              local_d0._0_5_ =
                   CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | local_d0._4_1_,
                            (undefined4)local_d0);
              local_d0._0_6_ =
                   CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | local_d0._5_1_,
                            (undefined5)local_d0);
              local_d0._0_7_ =
                   CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | local_d0._6_1_,
                            (undefined6)local_d0);
              local_d0 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | local_d0._7_1_,
                                  (undefined7)local_d0);
            }
            fVar84 = (float)CONCAT13(bStack_12d,CONCAT12(bStack_12e,CONCAT11(bStack_12f,local_130)))
            ;
            uVar45 = *(uint *)(&DAT_101862c0 +
                              ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112 |
                                      -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109 |
                                     -((float)uStack_c8 < 0.0) & bVar111 |
                                     -((float)local_d0 < 0.0) & bVar106) & 3) * 4) |
                     *(uint *)(&DAT_101862d0 +
                              ((byte)(-((float)CONCAT13(bStack_121,
                                                        CONCAT12(bStack_122,
                                                                 CONCAT11(bStack_123,bStack_124))) <
                                       0.0) & bVar112 |
                                      -((float)(CONCAT17(bStack_129,
                                                         CONCAT16(bStack_12a,
                                                                  CONCAT15(bStack_12b,
                                                                           CONCAT14(bStack_12c,
                                                                                    fVar84)))) >>
                                               0x20) < 0.0) & bVar109 |
                                     -((float)CONCAT13(bStack_125,
                                                       CONCAT12(bStack_126,
                                                                CONCAT11(bStack_127,bStack_128))) <
                                      0.0) & bVar111 | -(fVar84 < 0.0) & bVar106) & 0xf) * 4);
            puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                   ((byte)(-((float)((ulonglong)uStack_c8 >> 0x20) < 0.0) & bVar112
                                           | -((float)((ulonglong)local_d0 >> 0x20) < 0.0) & bVar109
                                          | -((float)uStack_c8 < 0.0) & bVar111 |
                                            -((float)local_d0 < 0.0) & bVar106) & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_101862d0 +
                                   ((byte)(-((float)CONCAT13(bStack_121,
                                                             CONCAT12(bStack_122,
                                                                      CONCAT11(bStack_123,bStack_124
                                                                              ))) < 0.0) & bVar112 |
                                           -((float)(CONCAT17(bStack_129,
                                                              CONCAT16(bStack_12a,
                                                                       CONCAT15(bStack_12b,
                                                                                CONCAT14(bStack_12c,
                                                                                         fVar84))))
                                                    >> 0x20) < 0.0) & bVar109 |
                                          -((float)CONCAT13(bStack_125,
                                                            CONCAT12(bStack_126,
                                                                     CONCAT11(bStack_127,bStack_128)
                                                                    )) < 0.0) & bVar111 |
                                          -(fVar84 < 0.0) & bVar106) & 0xf) * 4) | 0xc3f) &
                         puVar29[1];
          }
          puVar13 = puVar29 + 1;
          uVar53 = FUN_10026c98();
          fVar84 = (float)(CONCAT17(bStack_159,
                                    CONCAT16(bStack_15a,
                                             CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar81)))) >>
                          0x20);
          uVar27 = *(uint *)(&DAT_10186280 +
                            ((byte)(-(fVar84 * (float)(in_register_00005008 >> 0x20) + fVar83 < 0.0)
                                    & bVar112 |
                                    -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) + fVar83 < 0.0) &
                                    bVar109 |
                                   -(fVar84 * (float)in_register_00005008 + fVar83 < 0.0) & bVar111
                                   | -(fVar81 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 0xf) * 4)
          ;
          *puVar13 = (uVar27 | 0x30) & *puVar13;
          uVar53 = FUN_10026c98();
          uVar45 = *(uint *)(&DAT_10186270 +
                            ((byte)(-(fVar82 * (float)(in_register_00005008 >> 0x20) + 0.0 < 0.0) &
                                    bVar112 | -(fVar82 * (float)((ulonglong)uVar53 >> 0x20) + 0.0 <
                                               0.0) & bVar109 |
                                   -(fVar82 * (float)in_register_00005008 + 0.0 < 0.0) & bVar111 |
                                   -(fVar82 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3) * 4) |
                   uVar27 | uVar45;
          *puVar13 = (*(uint *)(&DAT_10186270 +
                               ((byte)(-(fVar82 * (float)(in_register_00005008 >> 0x20) + 0.0 < 0.0)
                                       & bVar112 |
                                       -(fVar82 * (float)((ulonglong)uVar53 >> 0x20) + 0.0 < 0.0) &
                                       bVar109 |
                                      -(fVar82 * (float)in_register_00005008 + 0.0 < 0.0) & bVar111
                                      | -(fVar82 * (float)uVar53 + fVar83 < 0.0) & bVar106) & 3) * 4
                               ) | 0xf) & *puVar13;
          *puVar29 = uVar45 | *puVar29;
        }
        if (*(char *)((int)param_2 + 0x3e) == '\0') {
          uVar54 = FUN_10026cb0();
          uVar53 = CONCAT17(bStack_159,
                            CONCAT16(bStack_15a,CONCAT15(bStack_15b,CONCAT14(bStack_15c,fVar81))));
          auVar62[8] = bStack_158;
          auVar62._0_8_ = uVar53;
          auVar62[9] = bStack_157;
          auVar62[10] = bStack_156;
          auVar62[0xb] = bStack_155;
          auVar69._0_8_ =
               CONCAT44((((float)((ulonglong)uVar53 >> 0x20) + (float)((ulonglong)uVar54 >> 0x20)) /
                        fVar83) * (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                        (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                        ((fVar81 + (float)uVar54) / fVar83) * (float)*(undefined8 *)pfVar2 +
                        (float)*(undefined8 *)pfVar4);
          auVar69._8_4_ =
               ((auVar62._8_4_ + (float)in_register_00005008) / fVar83) *
               (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
          auVar69._12_4_ =
               (((float)(in_register_00005008 >> 0x20) + 0.0) / fVar83) *
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
          if (uVar46 == 0) {
            *(longlong *)(param_2 + 0x26) = auVar69._8_8_;
            *(undefined8 *)*pauVar5 = auVar69._0_8_;
            *(longlong *)(param_2 + 0x22) = auVar69._8_8_;
            *(undefined8 *)*pauVar6 = auVar69._0_8_;
          }
          else {
            auVar92 = NEON_fmin(*pauVar6,auVar69,4);
            *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
            *(longlong *)*pauVar6 = auVar92._0_8_;
            auVar92 = NEON_fmax(*pauVar5,auVar69,4);
            *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
            *(longlong *)*pauVar5 = auVar92._0_8_;
          }
        }
        else {
          auVar69[4] = bStack_15c;
          auVar69._0_4_ = fVar81;
          auVar69[5] = bStack_15b;
          auVar69[6] = bStack_15a;
          auVar69[7] = bStack_159;
          auVar69[8] = bStack_158;
          auVar69[9] = bStack_157;
          auVar69[10] = bStack_156;
          auVar69[0xb] = bStack_155;
          auVar69[0xc] = bStack_154;
          auVar69[0xd] = bStack_153;
          auVar69[0xe] = bStack_152;
          auVar69[0xf] = bStack_151;
        }
        puVar30 = (undefined8 *)*piVar12;
        if (puVar30 != (undefined8 *)0x0) {
          if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar45 == 0)) {
            puVar30[1] = auVar69._8_8_;
            *puVar30 = auVar69._0_8_;
          }
          else {
            *(int *)((int)puVar30 + 0xc) = auVar69._12_4_;
          }
          *piVar12 = param_2[0x15] + *piVar12;
        }
        uVar46 = uVar46 + 1;
      } while (uVar46 < param_4);
      goto LAB_10039568;
    }
    if (param_4 != 0) {
      if (uVar45 == 0x20) {
        piVar12 = param_2 + 0x14;
        piVar21 = param_2 + 0x40;
        uVar46 = 0;
        local_e0 = uVar60;
        do {
          puVar30 = (undefined8 *)(*param_2 + param_2[6] * uVar46);
          if ((char)param_2[0xd] == '\x02') {
            uVar53 = *puVar30;
            in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uVar53 = FUN_100397a0(puVar30,(char)param_2[0xd]);
          }
          uVar51 = in_register_00005008;
          if (*pcVar11 != '\0') {
            puVar30 = (undefined8 *)(*piVar10 + param_2[7] * uVar46);
            if (*(char *)((int)param_2 + 0x35) == '\x02') {
              local_e0 = *puVar30;
              uVar51 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
              uStack_d8 = uVar51;
            }
            else {
              local_e0 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x35));
              uStack_d8 = uVar51;
            }
          }
          if (*(char *)((int)param_2 + 0x39) != '\x05') {
            FUN_1003a0c8(param_2[5] + param_2[10] * uVar46,*(char *)((int)param_2 + 0x39));
          }
          uStack_e8 = 0;
          local_f0 = 0;
          fStack_108 = 0.0;
          fStack_104 = 0.0;
          local_110 = 0;
          bStack_10e = 0;
          bStack_10d = 0;
          bStack_10c = 0;
          bStack_10b = 0;
          bStack_10a = 0;
          bStack_109 = 0;
          puVar30 = (undefined8 *)(param_2[3] + param_2[8] * uVar46);
          if (*(char *)((int)param_2 + 0x37) == '\x02') {
            uVar54 = *puVar30;
            uVar51 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
          }
          else {
            uVar54 = FUN_100397a0(puVar30,*(char *)((int)param_2 + 0x37));
          }
          uVar59 = *(undefined8 *)(param_2 + 0x44);
          fVar83 = (float)uVar53 * (float)uVar59 + (float)uVar54 * (float)*(undefined8 *)piVar21;
          fVar84 = (float)((ulonglong)uVar53 >> 0x20) * (float)((ulonglong)uVar59 >> 0x20) +
                   (float)((ulonglong)uVar54 >> 0x20) *
                   (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20);
          fVar104 = (float)in_register_00005008 * (float)param_2[0x46] +
                    (float)uVar51 * (float)*(undefined8 *)(param_2 + 0x42);
          fVar105 = (float)(in_register_00005008 >> 0x20) *
                    (float)((ulonglong)*(undefined8 *)(param_2 + 0x46) >> 0x20) +
                    (float)(uVar51 >> 0x20) *
                    (float)((ulonglong)*(undefined8 *)(param_2 + 0x42) >> 0x20);
          bStack_124 = SUB41(fVar105,0);
          bStack_123 = (byte)((uint)fVar105 >> 8);
          bStack_122 = (byte)((uint)fVar105 >> 0x10);
          bStack_121 = (byte)((uint)fVar105 >> 0x18);
          bStack_12c = SUB41(fVar84,0);
          bStack_12b = (byte)((uint)fVar84 >> 8);
          bStack_12a = (byte)((uint)fVar84 >> 0x10);
          bStack_129 = (byte)((uint)fVar84 >> 0x18);
          if (*pcVar11 == '\0') {
            cVar47 = '\0';
          }
          else {
            puVar30 = (undefined8 *)(param_2[4] + param_2[9] * uVar46);
            if ((char)param_2[0xe] == '\x02') {
              uVar53 = *puVar30;
              in_register_00005008 = (ulonglong)*(uint *)(puVar30 + 1) | 0x3f80000000000000;
            }
            else {
              uVar53 = FUN_100397a0(puVar30,(char)param_2[0xe]);
            }
            uVar54 = *(undefined8 *)(param_2 + 0x44);
            cVar47 = *pcVar11;
            uStack_d8 = CONCAT44((float)(uStack_d8 >> 0x20) *
                                 (float)((ulonglong)*(undefined8 *)(param_2 + 0x46) >> 0x20) +
                                 (float)(in_register_00005008 >> 0x20) *
                                 (float)((ulonglong)*(undefined8 *)(param_2 + 0x42) >> 0x20),
                                 (float)uStack_d8 * (float)*(undefined8 *)(param_2 + 0x46) +
                                 (float)in_register_00005008 *
                                 (float)*(undefined8 *)(param_2 + 0x42));
            local_e0 = CONCAT44((float)((ulonglong)local_e0 >> 0x20) *
                                (float)((ulonglong)uVar54 >> 0x20) +
                                (float)((ulonglong)uVar53 >> 0x20) *
                                (float)((ulonglong)*(undefined8 *)piVar21 >> 0x20),
                                (float)local_e0 * (float)uVar54 +
                                (float)uVar53 * (float)*(undefined8 *)piVar21);
          }
          if (*pcVar9 != '\0') {
            iVar24 = *(int *)(param_1 + 0xd80);
            fVar84 = (float)(CONCAT17(bStack_129,
                                      CONCAT16(bStack_12a,
                                               CONCAT15(bStack_12b,CONCAT14(bStack_12c,fVar83)))) >>
                            0x20);
            fVar105 = (float)(CONCAT17(bStack_121,
                                       CONCAT16(bStack_122,
                                                CONCAT15(bStack_123,CONCAT14(bStack_124,fVar104))))
                             >> 0x20);
            uStack_e8 = CONCAT44(fVar104 * (float)*(undefined8 *)(iVar24 + 0x2b8) +
                                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2b8) >>
                                                  0x20) +
                                 fVar83 * (float)*(undefined8 *)(iVar24 + 0x2b0) +
                                 fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2b0) >> 0x20
                                                 ),
                                 fVar104 * (float)*(undefined8 *)(iVar24 + 0x2a8) +
                                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2a8) >>
                                                  0x20) +
                                 fVar83 * (float)*(undefined8 *)(iVar24 + 0x2a0) +
                                 fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x2a0) >> 0x20
                                                 ));
            local_f0 = CONCAT44(fVar104 * (float)*(undefined8 *)(iVar24 + 0x298) +
                                fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x298) >> 0x20
                                                 ) +
                                fVar83 * (float)*(undefined8 *)(iVar24 + 0x290) +
                                fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x290) >> 0x20)
                                ,fVar104 * (float)*(undefined8 *)(iVar24 + 0x288) +
                                 fVar105 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x288) >>
                                                  0x20) +
                                 fVar83 * (float)*(undefined8 *)(iVar24 + 0x280) +
                                 fVar84 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x280) >> 0x20
                                                 ));
          }
          if (cVar47 != '\0') {
            FUN_1002c4d0(param_1,10);
            iVar24 = *(int *)(param_1 + 0xd80);
            fVar81 = (float)local_e0;
            fVar110 = (float)((ulonglong)local_e0 >> 0x20);
            fVar82 = (float)uStack_d8;
            fVar58 = (float)(uStack_d8 >> 0x20);
            fVar84 = fVar82 * (float)*(undefined8 *)(iVar24 + 0x4508) +
                     fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4508) >> 0x20) +
                     fVar81 * (float)*(undefined8 *)(iVar24 + 0x4500) +
                     fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4500) >> 0x20);
            fVar105 = fVar82 * (float)*(undefined8 *)(iVar24 + 0x4518) +
                      fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4518) >> 0x20) +
                      fVar81 * (float)*(undefined8 *)(iVar24 + 0x4510) +
                      fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4510) >> 0x20);
            fStack_108 = fVar82 * (float)*(undefined8 *)(iVar24 + 0x4528) +
                         fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4528) >> 0x20) +
                         fVar81 * (float)*(undefined8 *)(iVar24 + 0x4520) +
                         fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4520) >> 0x20);
            fStack_104 = fVar82 * (float)*(undefined8 *)(iVar24 + 0x4538) +
                         fVar58 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4538) >> 0x20) +
                         fVar81 * (float)*(undefined8 *)(iVar24 + 0x4530) +
                         fVar110 * (float)((ulonglong)*(undefined8 *)(iVar24 + 0x4530) >> 0x20);
            local_110 = SUB42(fVar84,0);
            bStack_10e = (byte)((uint)fVar84 >> 0x10);
            bStack_10d = (byte)((uint)fVar84 >> 0x18);
            bStack_10c = SUB41(fVar105,0);
            bStack_10b = (byte)((uint)fVar105 >> 8);
            bStack_10a = (byte)((uint)fVar105 >> 0x10);
            bStack_109 = (byte)((uint)fVar105 >> 0x18);
          }
          puVar30 = (undefined8 *)param_2[0x11];
          fVar110 = (float)(CONCAT17(bStack_129,
                                     CONCAT16(bStack_12a,
                                              CONCAT15(bStack_12b,CONCAT14(bStack_12c,fVar83)))) >>
                           0x20);
          fVar82 = (float)(CONCAT17(bStack_121,
                                    CONCAT16(bStack_122,
                                             CONCAT15(bStack_123,CONCAT14(bStack_124,fVar104)))) >>
                          0x20);
          fVar84 = fVar104 * (float)puVar30[1] + fVar82 * (float)((ulonglong)puVar30[1] >> 0x20) +
                   fVar83 * (float)*puVar30 + fVar110 * (float)((ulonglong)*puVar30 >> 0x20);
          fVar105 = fVar104 * (float)puVar30[3] + fVar82 * (float)((ulonglong)puVar30[3] >> 0x20) +
                    fVar83 * (float)puVar30[2] + fVar110 * (float)((ulonglong)puVar30[2] >> 0x20);
          fVar81 = fVar104 * (float)puVar30[5] + fVar82 * (float)((ulonglong)puVar30[5] >> 0x20) +
                   fVar83 * (float)puVar30[4] + fVar110 * (float)((ulonglong)puVar30[4] >> 0x20);
          fVar83 = fVar104 * (float)puVar30[7] + fVar82 * (float)((ulonglong)puVar30[7] >> 0x20) +
                   fVar83 * (float)puVar30[6] + fVar110 * (float)((ulonglong)puVar30[6] >> 0x20);
          bStack_128 = SUB41(fVar81,0);
          bStack_127 = (byte)((uint)fVar81 >> 8);
          bStack_126 = (byte)((uint)fVar81 >> 0x10);
          bStack_125 = (byte)((uint)fVar81 >> 0x18);
          bStack_124 = SUB41(fVar83,0);
          bStack_123 = (byte)((uint)fVar83 >> 8);
          bStack_122 = (byte)((uint)fVar83 >> 0x10);
          bStack_121 = (byte)((uint)fVar83 >> 0x18);
          bStack_12e = (byte)((uint)fVar84 >> 0x10);
          bStack_12d = (byte)((uint)fVar84 >> 0x18);
          bStack_12c = SUB41(fVar105,0);
          bStack_12b = (byte)((uint)fVar105 >> 8);
          bStack_12a = (byte)((uint)fVar105 >> 0x10);
          bStack_129 = (byte)((uint)fVar105 >> 0x18);
          if (*piVar8 != 0) {
            puVar30 = (undefined8 *)(uVar46 * 0x20 + *piVar8);
            puVar30[1] = uStack_e8;
            *puVar30 = local_f0;
            puVar30 = (undefined8 *)(*piVar8 + (uVar46 * 0x20 | 0x10));
            puVar30[1] = CONCAT44(fStack_104,fStack_108);
            *puVar30 = CONCAT17(bStack_109,
                                CONCAT16(bStack_10a,
                                         CONCAT15(bStack_10b,
                                                  CONCAT14(bStack_10c,
                                                           CONCAT13(bStack_10d,
                                                                    CONCAT12(bStack_10e,local_110)))
                                                 )));
          }
          uVar45 = 0;
          if (*pcVar3 != '\0') {
            puVar29 = (uint *)*piVar1;
            cVar47 = (char)*piVar7;
            piVar20 = param_2 + 0x28;
            if (cVar47 == '\0') {
              piVar20 = (int *)0x0;
            }
            if (piVar20 == (int *)0x0) {
              uVar45 = 0;
              puVar29[1] = puVar29[1] & 0xfffff03f;
            }
            else {
              bStack_15f = 0;
              local_160 = 0;
              bStack_15e = 0;
              bStack_15d = 0;
              bStack_15c = 0;
              bStack_15b = 0;
              bStack_15a = 0;
              bStack_159 = 0;
              bStack_158 = 0;
              bStack_157 = 0;
              bStack_156 = 0;
              bStack_155 = 0;
              bStack_154 = 0;
              bStack_153 = 0;
              bStack_152 = 0;
              bStack_151 = 0;
              uStack_138 = 0;
              local_140 = 0;
              fVar104 = (float)local_f0;
              fVar105 = (float)((ulonglong)local_f0 >> 0x20);
              fVar110 = (float)uStack_e8;
              fVar82 = (float)((ulonglong)uStack_e8 >> 0x20);
              if ((*puVar52 & 1) != 0) {
                uVar53 = FUN_10026cd0();
                fVar58 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                         (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                         (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bStack_154 = SUB41(fVar58,0);
                local_160 = bStack_154 & (byte)uVar53;
                bStack_153 = (byte)((uint)fVar58 >> 8);
                bStack_15f = bStack_153 & (byte)((ulonglong)uVar53 >> 8);
                bStack_152 = (byte)((uint)fVar58 >> 0x10);
                bStack_15e = bStack_152 & (byte)((ulonglong)uVar53 >> 0x10);
                bStack_151 = (byte)((uint)fVar58 >> 0x18);
                bStack_15d = bStack_151 & (byte)((ulonglong)uVar53 >> 0x18);
                bStack_15c = bStack_154 & (byte)((ulonglong)uVar53 >> 0x20);
                bStack_15b = bStack_153 & (byte)((ulonglong)uVar53 >> 0x28);
                bStack_15a = bStack_152 & (byte)((ulonglong)uVar53 >> 0x30);
                bStack_159 = bStack_151 & (byte)((ulonglong)uVar53 >> 0x38);
                bStack_158 = bStack_154 & (byte)in_register_00005008;
                bStack_157 = bStack_153 & (byte)(in_register_00005008 >> 8);
                bStack_156 = bStack_152 & (byte)(in_register_00005008 >> 0x10);
                bStack_155 = bStack_151 & (byte)(in_register_00005008 >> 0x18);
                bStack_154 = bStack_154 & (byte)(in_register_00005008 >> 0x20);
                bStack_153 = bStack_153 & (byte)(in_register_00005008 >> 0x28);
                bStack_152 = bStack_152 & (byte)(in_register_00005008 >> 0x30);
                bStack_151 = bStack_151 & (byte)(in_register_00005008 >> 0x38);
              }
              if ((*puVar52 >> 1 & 1) != 0) {
                uVar53 = FUN_10026cc0();
                piVar20 = piVar21;
                if (cVar47 == '\0') {
                  piVar20 = (int *)&DAT_00000060;
                }
                fVar58 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                         (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                         (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bVar56 = SUB41(fVar58,0);
                bVar78 = (byte)((uint)fVar58 >> 8);
                bVar57 = (byte)((uint)fVar58 >> 0x10);
                bVar79 = (byte)((uint)fVar58 >> 0x18);
                local_160 = bVar56 & (byte)uVar53 | local_160;
                bStack_15f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_15f;
                bStack_15e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_15e;
                bStack_15d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_15d;
                bStack_15c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_15c;
                bStack_15b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_15b;
                bStack_15a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_15a;
                bStack_159 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_159;
                bStack_158 = bVar56 & (byte)in_register_00005008 | bStack_158;
                bStack_157 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_157;
                bStack_156 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_156;
                bStack_155 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_155;
                bStack_154 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_154;
                bStack_153 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_153;
                bStack_152 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_152;
                bStack_151 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_151;
              }
              if ((*puVar52 >> 2 & 1) != 0) {
                uVar53 = FUN_10026ce0();
                piVar20 = param_2 + 0x58;
                if (cVar47 == '\0') {
                  piVar20 = (int *)&DAT_000000c0;
                }
                fVar58 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                         (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                         (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bVar56 = SUB41(fVar58,0);
                bVar78 = (byte)((uint)fVar58 >> 8);
                bVar57 = (byte)((uint)fVar58 >> 0x10);
                bVar79 = (byte)((uint)fVar58 >> 0x18);
                local_160 = bVar56 & (byte)uVar53 | local_160;
                bStack_15f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_15f;
                bStack_15e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_15e;
                bStack_15d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_15d;
                bStack_15c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_15c;
                bStack_15b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_15b;
                bStack_15a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_15a;
                bStack_159 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_159;
                bStack_158 = bVar56 & (byte)in_register_00005008 | bStack_158;
                bStack_157 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_157;
                bStack_156 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_156;
                bStack_155 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_155;
                bStack_154 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_154;
                bStack_153 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_153;
                bStack_152 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_152;
                bStack_151 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_151;
              }
              if ((*puVar52 >> 3 & 1) != 0) {
                uVar53 = FUN_10026cf0();
                piVar20 = param_2 + 0x70;
                if (cVar47 == '\0') {
                  piVar20 = (int *)&DAT_00000120;
                }
                fVar58 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                         (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                         (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bVar56 = SUB41(fVar58,0);
                bVar78 = (byte)((uint)fVar58 >> 8);
                bVar57 = (byte)((uint)fVar58 >> 0x10);
                bVar79 = (byte)((uint)fVar58 >> 0x18);
                local_160 = bVar56 & (byte)uVar53 | local_160;
                bStack_15f = bVar78 & (byte)((ulonglong)uVar53 >> 8) | bStack_15f;
                bStack_15e = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | bStack_15e;
                bStack_15d = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | bStack_15d;
                bStack_15c = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | bStack_15c;
                bStack_15b = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | bStack_15b;
                bStack_15a = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | bStack_15a;
                bStack_159 = bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | bStack_159;
                bStack_158 = bVar56 & (byte)in_register_00005008 | bStack_158;
                bStack_157 = bVar78 & (byte)(in_register_00005008 >> 8) | bStack_157;
                bStack_156 = bVar57 & (byte)(in_register_00005008 >> 0x10) | bStack_156;
                bStack_155 = bVar79 & (byte)(in_register_00005008 >> 0x18) | bStack_155;
                bStack_154 = bVar56 & (byte)(in_register_00005008 >> 0x20) | bStack_154;
                bStack_153 = bVar78 & (byte)(in_register_00005008 >> 0x28) | bStack_153;
                bStack_152 = bVar57 & (byte)(in_register_00005008 >> 0x30) | bStack_152;
                bStack_151 = bVar79 & (byte)(in_register_00005008 >> 0x38) | bStack_151;
              }
              if ((*puVar52 >> 4 & 1) != 0) {
                uVar53 = FUN_10026cd0();
                piVar20 = param_2 + 0x88;
                if (cVar47 == '\0') {
                  piVar20 = (int *)&DAT_00000180;
                }
                fVar58 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                         (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                         (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bVar56 = SUB41(fVar58,0);
                bVar78 = (byte)((uint)fVar58 >> 8);
                bVar57 = (byte)((uint)fVar58 >> 0x10);
                bVar79 = (byte)((uint)fVar58 >> 0x18);
                uStack_138 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38),
                                      CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30),
                                               CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28
                                                                       ),
                                                        CONCAT14(bVar56 & (byte)(
                                                  in_register_00005008 >> 0x20),
                                                  CONCAT13(bVar79 & (byte)(in_register_00005008 >>
                                                                          0x18),
                                                           CONCAT12(bVar57 & (byte)(
                                                  in_register_00005008 >> 0x10),
                                                  CONCAT11(bVar78 & (byte)(in_register_00005008 >> 8
                                                                          ),
                                                           bVar56 & (byte)in_register_00005008))))))
                                     );
                local_140 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38),
                                     CONCAT16(bVar57 & (byte)((ulonglong)uVar53 >> 0x30),
                                              CONCAT15(bVar78 & (byte)((ulonglong)uVar53 >> 0x28),
                                                       CONCAT14(bVar56 & (byte)((ulonglong)uVar53 >>
                                                                               0x20),
                                                                CONCAT13(bVar79 & (byte)((ulonglong)
                                                                                         uVar53 >>
                                                                                        0x18),
                                                                         CONCAT12(bVar57 & (byte)((
                                                  ulonglong)uVar53 >> 0x10),
                                                  CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8),
                                                           bVar56 & (byte)uVar53)))))));
              }
              if ((*puVar52 >> 5 & 1) != 0) {
                uVar53 = FUN_10026cc0();
                piVar20 = param_2 + 0xa0;
                if (cVar47 == '\0') {
                  piVar20 = (int *)&DAT_000001e0;
                }
                fVar104 = (float)((ulonglong)*(undefined8 *)(piVar20 + 2) >> 0x20) * fVar82 +
                          (float)((ulonglong)*(undefined8 *)piVar20 >> 0x20) * fVar105 +
                          (float)piVar20[2] * fVar110 + (float)*(undefined8 *)piVar20 * fVar104;
                bVar56 = SUB41(fVar104,0);
                bVar78 = (byte)((uint)fVar104 >> 8);
                bVar57 = (byte)((uint)fVar104 >> 0x10);
                bVar79 = (byte)((uint)fVar104 >> 0x18);
                bVar80 = (byte)local_140;
                uVar51 = (ulonglong)local_140 >> 8;
                local_140._2_1_ = bVar57 & (byte)((ulonglong)uVar53 >> 0x10) | local_140._2_1_;
                local_140._3_1_ = bVar79 & (byte)((ulonglong)uVar53 >> 0x18) | local_140._3_1_;
                local_140._4_1_ = bVar56 & (byte)((ulonglong)uVar53 >> 0x20) | local_140._4_1_;
                local_140._5_1_ = bVar78 & (byte)((ulonglong)uVar53 >> 0x28) | local_140._5_1_;
                local_140._6_1_ = bVar57 & (byte)((ulonglong)uVar53 >> 0x30) | local_140._6_1_;
                bVar103 = bVar56 & (byte)in_register_00005008 | (byte)uStack_138;
                uVar38 = uStack_138 >> 8;
                uVar39 = uStack_138 >> 0x10;
                uVar40 = uStack_138 >> 0x18;
                uVar41 = uStack_138 >> 0x20;
                uVar42 = uStack_138 >> 0x28;
                uVar43 = uStack_138 >> 0x30;
                uVar44 = uStack_138 >> 0x38;
                uStack_138 = CONCAT17(bVar79 & (byte)(in_register_00005008 >> 0x38) | (byte)uVar44,
                                      CONCAT16(bVar57 & (byte)(in_register_00005008 >> 0x30) |
                                               (byte)uVar43,
                                               CONCAT15(bVar78 & (byte)(in_register_00005008 >> 0x28
                                                                       ) | (byte)uVar42,
                                                        CONCAT14(bVar56 & (byte)(
                                                  in_register_00005008 >> 0x20) | (byte)uVar41,
                                                  CONCAT13(bVar79 & (byte)(in_register_00005008 >>
                                                                          0x18) | (byte)uVar40,
                                                           CONCAT12(bVar57 & (byte)(
                                                  in_register_00005008 >> 0x10) | (byte)uVar39,
                                                  CONCAT11(bVar78 & (byte)(in_register_00005008 >> 8
                                                                          ) | (byte)uVar38,bVar103))
                                                  )))));
                local_140._0_2_ =
                     CONCAT11(bVar78 & (byte)((ulonglong)uVar53 >> 8) | (byte)uVar51,
                              bVar56 & (byte)uVar53 | bVar80);
                local_140 = CONCAT17(bVar79 & (byte)((ulonglong)uVar53 >> 0x38) | local_140._7_1_,
                                     CONCAT16(local_140._6_1_,(undefined6)local_140));
              }
              fVar104 = (float)CONCAT13(bStack_15d,
                                        CONCAT12(bStack_15e,CONCAT11(bStack_15f,local_160)));
              uVar45 = *(uint *)(&DAT_101862c0 +
                                ((byte)(-((float)(uStack_138 >> 0x20) < 0.0) & bVar112 |
                                        -((float)((ulonglong)local_140 >> 0x20) < 0.0) & bVar109 |
                                       -((float)uStack_138 < 0.0) & bVar111 |
                                       -((float)local_140 < 0.0) & bVar106) & 3) * 4) |
                       *(uint *)(&DAT_101862d0 +
                                ((byte)(-((float)CONCAT13(bStack_151,
                                                          CONCAT12(bStack_152,
                                                                   CONCAT11(bStack_153,bStack_154)))
                                         < 0.0) & bVar112 |
                                        -((float)(CONCAT17(bStack_159,
                                                           CONCAT16(bStack_15a,
                                                                    CONCAT15(bStack_15b,
                                                                             CONCAT14(bStack_15c,
                                                                                      fVar104)))) >>
                                                 0x20) < 0.0) & bVar109 |
                                       -((float)CONCAT13(bStack_155,
                                                         CONCAT12(bStack_156,
                                                                  CONCAT11(bStack_157,bStack_158)))
                                        < 0.0) & bVar111 | -(fVar104 < 0.0) & bVar106) & 0xf) * 4);
              puVar29[1] = (*(uint *)(&DAT_101862c0 +
                                     ((byte)(-((float)(uStack_138 >> 0x20) < 0.0) & bVar112 |
                                             -((float)((ulonglong)local_140 >> 0x20) < 0.0) &
                                             bVar109 |
                                            -((float)uStack_138 < 0.0) & bVar111 |
                                            -((float)local_140 < 0.0) & bVar106) & 3) * 4) | 0x3ff)
                           & (*(uint *)(&DAT_101862d0 +
                                       ((byte)(-((float)CONCAT13(bStack_151,
                                                                 CONCAT12(bStack_152,
                                                                          CONCAT11(bStack_153,
                                                                                   bStack_154))) <
                                                0.0) & bVar112 |
                                               -((float)(CONCAT17(bStack_159,
                                                                  CONCAT16(bStack_15a,
                                                                           CONCAT15(bStack_15b,
                                                                                    CONCAT14(
                                                  bStack_15c,fVar104)))) >> 0x20) < 0.0) & bVar109 |
                                              -((float)CONCAT13(bStack_155,
                                                                CONCAT12(bStack_156,
                                                                         CONCAT11(bStack_157,
                                                                                  bStack_158))) <
                                               0.0) & bVar111 | -(fVar104 < 0.0) & bVar106) & 0xf) *
                                       4) | 0xc3f) & puVar29[1];
            }
            puVar13 = puVar29 + 1;
            uVar53 = FUN_10026c98();
            fVar104 = (float)(CONCAT17(bStack_129,
                                       CONCAT16(bStack_12a,
                                                CONCAT15(bStack_12b,CONCAT14(bStack_12c,fVar84))))
                             >> 0x20);
            uVar27 = *(uint *)(&DAT_10186280 +
                              ((byte)(-(fVar104 * (float)(in_register_00005008 >> 0x20) + fVar83 <
                                       0.0) & bVar112 |
                                      -(fVar84 * (float)((ulonglong)uVar53 >> 0x20) +
                                        (float)(CONCAT17(bStack_121,
                                                         CONCAT16(bStack_122,
                                                                  CONCAT15(bStack_123,
                                                                           CONCAT14(bStack_124,
                                                                                    fVar83)))) >>
                                               0x20) < 0.0) & bVar109 |
                                     -(fVar104 * (float)in_register_00005008 + fVar83 < 0.0) &
                                     bVar111 | -(fVar84 * (float)uVar53 + fVar83 < 0.0) & bVar106) &
                              0xf) * 4);
            *puVar13 = (uVar27 | 0x30) & *puVar13;
            uVar53 = FUN_10026c98();
            uVar51 = in_register_00005008;
            uVar54 = FUN_10026cd0();
            fVar104 = (float)CONCAT13(bStack_121 & (byte)((ulonglong)uVar54 >> 0x18),
                                      CONCAT12(bStack_122 & (byte)((ulonglong)uVar54 >> 0x10),
                                               CONCAT11(bStack_123 & (byte)((ulonglong)uVar54 >> 8),
                                                        bStack_124 & (byte)uVar54)));
            auVar86._0_8_ =
                 CONCAT17(bStack_121 & (byte)((ulonglong)uVar54 >> 0x38),
                          CONCAT16(bStack_122 & (byte)((ulonglong)uVar54 >> 0x30),
                                   CONCAT15(bStack_123 & (byte)((ulonglong)uVar54 >> 0x28),
                                            CONCAT14(bStack_124 & (byte)((ulonglong)uVar54 >> 0x20),
                                                     fVar104))));
            auVar86[8] = bStack_124 & (byte)uVar51;
            auVar86[9] = bStack_123 & (byte)(uVar51 >> 8);
            auVar86[10] = bStack_122 & (byte)(uVar51 >> 0x10);
            auVar86[0xb] = bStack_121 & (byte)(uVar51 >> 0x18);
            auVar91[0xc] = bStack_124 & (byte)(uVar51 >> 0x20);
            auVar91._0_12_ = auVar86;
            auVar91[0xd] = bStack_123 & (byte)(uVar51 >> 0x28);
            auVar91[0xe] = bStack_122 & (byte)(uVar51 >> 0x30);
            auVar91[0xf] = bStack_121 & (byte)(uVar51 >> 0x38);
            uVar45 = *(uint *)(&DAT_10186270 +
                              ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                        auVar91._12_4_ < 0.0) & bVar112 |
                                      -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                        (float)((ulonglong)auVar86._0_8_ >> 0x20) < 0.0) & bVar109 |
                                     -(fVar81 * (float)in_register_00005008 + auVar86._8_4_ < 0.0) &
                                     bVar111 | -(fVar81 * (float)uVar53 + fVar104 < 0.0) & bVar106)
                              & 3) * 4) | uVar27 | uVar45;
            *puVar13 = (*(uint *)(&DAT_10186270 +
                                 ((byte)(-(fVar81 * (float)(in_register_00005008 >> 0x20) +
                                           auVar91._12_4_ < 0.0) & bVar112 |
                                         -(fVar81 * (float)((ulonglong)uVar53 >> 0x20) +
                                           (float)((ulonglong)auVar86._0_8_ >> 0x20) < 0.0) &
                                         bVar109 |
                                        -(fVar81 * (float)in_register_00005008 + auVar86._8_4_ < 0.0
                                         ) & bVar111 |
                                        -(fVar81 * (float)uVar53 + fVar104 < 0.0) & bVar106) & 3) *
                                 4) | 0xf) & *puVar13;
            *puVar29 = *puVar29 | uVar45;
          }
          if (*(char *)((int)param_2 + 0x3e) == '\0') {
            uVar53 = FUN_10026cb0();
            uVar51 = in_register_00005008;
            uVar54 = FUN_10026d00();
            fVar84 = (float)CONCAT13(bStack_12d & (byte)((ulonglong)uVar54 >> 0x18),
                                     CONCAT12(bStack_12e & (byte)((ulonglong)uVar54 >> 0x10),
                                              CONCAT11((byte)((uint)fVar84 >> 8) &
                                                       (byte)((ulonglong)uVar54 >> 8),
                                                       SUB41(fVar84,0) & (byte)uVar54)));
            auVar61._0_8_ =
                 CONCAT17(bStack_129 & (byte)((ulonglong)uVar54 >> 0x38),
                          CONCAT16(bStack_12a & (byte)((ulonglong)uVar54 >> 0x30),
                                   CONCAT15(bStack_12b & (byte)((ulonglong)uVar54 >> 0x28),
                                            CONCAT14(bStack_12c & (byte)((ulonglong)uVar54 >> 0x20),
                                                     fVar84))));
            auVar61[8] = bStack_128 & (byte)uVar51;
            auVar61[9] = bStack_127 & (byte)(uVar51 >> 8);
            auVar61[10] = bStack_126 & (byte)(uVar51 >> 0x10);
            auVar61[0xb] = bStack_125 & (byte)(uVar51 >> 0x18);
            auVar67[0xc] = bStack_124 & (byte)(uVar51 >> 0x20);
            auVar67._0_12_ = auVar61;
            auVar67[0xd] = bStack_123 & (byte)(uVar51 >> 0x28);
            auVar67[0xe] = bStack_122 & (byte)(uVar51 >> 0x30);
            auVar67[0xf] = bStack_121 & (byte)(uVar51 >> 0x38);
            auVar68._0_8_ =
                 CONCAT44((((float)((ulonglong)auVar61._0_8_ >> 0x20) +
                           (float)((ulonglong)uVar53 >> 0x20)) /
                          (float)(CONCAT17(bStack_121,
                                           CONCAT16(bStack_122,
                                                    CONCAT15(bStack_123,CONCAT14(bStack_124,fVar83))
                                                   )) >> 0x20)) *
                          (float)((ulonglong)*(undefined8 *)pfVar2 >> 0x20) +
                          (float)((ulonglong)*(undefined8 *)pfVar4 >> 0x20),
                          ((fVar84 + (float)uVar53) / fVar83) * (float)*(undefined8 *)pfVar2 +
                          (float)*(undefined8 *)pfVar4);
            auVar68._8_4_ =
                 ((auVar61._8_4_ + (float)in_register_00005008) / fVar83) *
                 (float)*(undefined8 *)(param_2 + 0x1a) + (float)param_2[0x1e];
            auVar68._12_4_ =
                 ((auVar67._12_4_ + (float)(in_register_00005008 >> 0x20)) / fVar83) *
                 (float)((ulonglong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) +
                 (float)((ulonglong)*(undefined8 *)(param_2 + 0x1e) >> 0x20);
            if (uVar46 == 0) {
              *(longlong *)(param_2 + 0x26) = auVar68._8_8_;
              *(undefined8 *)*pauVar5 = auVar68._0_8_;
              *(longlong *)(param_2 + 0x22) = auVar68._8_8_;
              *(undefined8 *)*pauVar6 = auVar68._0_8_;
            }
            else {
              auVar92 = NEON_fmin(*pauVar6,auVar68,4);
              *(longlong *)(param_2 + 0x22) = auVar92._8_8_;
              *(longlong *)*pauVar6 = auVar92._0_8_;
              auVar92 = NEON_fmax(*pauVar5,auVar68,4);
              *(longlong *)(param_2 + 0x26) = auVar92._8_8_;
              *(longlong *)*pauVar5 = auVar92._0_8_;
            }
          }
          else {
            auVar68[4] = bStack_12c;
            auVar68._0_4_ = fVar84;
            auVar68[5] = bStack_12b;
            auVar68[6] = bStack_12a;
            auVar68[7] = bStack_129;
            auVar68[8] = bStack_128;
            auVar68[9] = bStack_127;
            auVar68[10] = bStack_126;
            auVar68[0xb] = bStack_125;
            auVar68[0xc] = bStack_124;
            auVar68[0xd] = bStack_123;
            auVar68[0xe] = bStack_122;
            auVar68[0xf] = bStack_121;
          }
          puVar30 = (undefined8 *)*piVar12;
          if (puVar30 != (undefined8 *)0x0) {
            if ((*(char *)((int)param_2 + 0x3d) == '\0') || (uVar45 == 0)) {
              puVar30[1] = auVar68._8_8_;
              *puVar30 = auVar68._0_8_;
            }
            else {
              *(int *)((int)puVar30 + 0xc) = auVar68._12_4_;
            }
            *piVar12 = param_2[0x15] + *piVar12;
          }
          uVar46 = uVar46 + 1;
        } while (uVar46 < param_4);
      }
      goto LAB_10039568;
    }
LAB_100395b4:
    auVar108._8_4_ = uVar26;
    auVar108._0_8_ = uVar60;
    auVar108._12_4_ = 0;
    auVar100._8_4_ = uVar25;
    auVar100._0_8_ = uVar85;
    auVar100._12_4_ = 0;
  }
  auVar101._8_4_ = fVar22;
  auVar101._12_4_ = 0;
  auVar101 = NEON_fmax(auVar100,auVar101,4);
  uVar85 = auVar101._0_8_;
  auVar77._8_4_ = fVar23;
  auVar77._12_4_ = 0;
  auVar101 = NEON_fmin(auVar108,auVar77,4);
  uVar60 = auVar101._0_8_;
LAB_1003973c:
  if ((char)param_2[0xf] != '\0') {
    *(int *)(*piVar1 + 8) = (int)uVar85;
    *(int *)(*piVar1 + 0x10) = (int)((ulonglong)uVar85 >> 0x20);
    *(int *)(*piVar1 + 0xc) = (int)uVar60;
    *(int *)(*piVar1 + 0x14) = (int)((ulonglong)uVar60 >> 0x20);
  }
  return;
}

