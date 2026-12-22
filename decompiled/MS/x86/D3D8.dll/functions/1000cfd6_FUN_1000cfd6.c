/*
 * FUN_1000cfd6 at 1000cfd6
 * char __thiscall FUN_1000cfd6(void * this, byte * param_1, undefined * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8, uint param_9, int param_10, char param_11, char param_12)
 * Address ranges: 1000cfd6-1000dad0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
FUN_1000cfd6(void *this,byte *param_1,undefined *param_2,int param_3,int param_4,int param_5,
            int param_6,int param_7,undefined4 param_8,uint param_9,int param_10,char param_11,
            char param_12)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [14];
  unkbyte10 Var14;
  undefined1 auVar15 [14];
  undefined1 auVar16 [12];
  uint uVar17;
  undefined4 uVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  bool bVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined2 uVar88;
  undefined2 uVar89;
  float fVar34;
  byte bVar68;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar48 [16];
  undefined1 auVar60 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar81;
  undefined1 in_XMM6_Ba;
  undefined1 in_XMM6_Bb;
  undefined1 uVar82;
  undefined1 in_XMM6_Bc;
  undefined1 uVar83;
  undefined1 in_XMM6_Bd;
  undefined1 uVar84;
  undefined1 in_XMM6_Be;
  undefined1 in_XMM6_Bf;
  undefined1 uVar85;
  undefined1 in_XMM6_Bg;
  undefined1 uVar86;
  undefined1 in_XMM6_Bh;
  undefined1 uVar87;
  int aiStack_150 [16];
  float local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 local_b0 [16];
  float local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  float local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  void *local_20;
  uint local_1c;
  char local_15;
  uint local_14;
  undefined1 auVar40 [16];
  undefined1 auVar52 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar49 [16];
  undefined1 auVar61 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar50 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar62 [16];
  undefined1 auVar39 [16];
  undefined1 auVar51 [16];
  
  local_15 = '\x01';
  uVar17 = 0;
  local_20 = this;
  local_1c = 0;
  do {
    if (*(char *)(param_3 + 0x10 + uVar17) != '\0') {
      pbVar6 = (byte *)((int)&local_1c + ((int)uVar17 >> 3));
      *pbVar6 = *pbVar6 | '\x01' << (uVar17 & 7);
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 0x10);
  uVar17 = *(uint *)((int)this + 0x4ec);
  local_28 = uVar17 & 0x3f;
  local_30 = *(uint *)(&DAT_100b0710 + (uVar17 >> 4 & 3) * 4) |
             *(uint *)(&DAT_100b0720 + (uVar17 & 0xf) * 4) | 0x3f;
  if ((param_11 != '\0') && ((uVar17 & 0x3f) != 0)) {
    local_110 = *(float *)((int)this + 0x22c);
    uStack_10c = *(undefined4 *)((int)this + 0x230);
    uStack_108 = *(undefined4 *)((int)this + 0x234);
    uStack_104 = *(undefined4 *)((int)this + 0x238);
    local_100 = *(undefined4 *)((int)this + 0x23c);
    uStack_fc = *(undefined4 *)((int)this + 0x240);
    uStack_f8 = *(undefined4 *)((int)this + 0x244);
    uStack_f4 = *(undefined4 *)((int)this + 0x248);
    local_f0 = *(undefined4 *)((int)this + 0x24c);
    uStack_ec = *(undefined4 *)((int)this + 0x250);
    uStack_e8 = *(undefined4 *)((int)this + 0x254);
    uStack_e4 = *(undefined4 *)((int)this + 600);
    local_e0 = *(undefined4 *)((int)this + 0x25c);
    uStack_dc = *(undefined4 *)((int)this + 0x260);
    uStack_d8 = *(undefined4 *)((int)this + 0x264);
    uStack_d4 = *(undefined4 *)((int)this + 0x268);
    local_d0 = *(undefined4 *)((int)this + 0x26c);
    uStack_cc = *(undefined4 *)((int)this + 0x270);
    uStack_c8 = *(undefined4 *)((int)this + 0x274);
    uStack_c4 = *(undefined4 *)((int)this + 0x278);
    local_c0 = *(undefined4 *)((int)this + 0x27c);
    uStack_bc = *(undefined4 *)((int)this + 0x280);
    uStack_b8 = *(undefined4 *)((int)this + 0x284);
    uStack_b4 = *(undefined4 *)((int)this + 0x288);
  }
  uVar17 = 0;
  bVar26 = local_1c != 0;
  if (bVar26) {
    for (; (local_1c >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
    }
  }
  local_14 = local_1c;
  while (bVar26) {
    pbVar6 = (byte *)((int)&local_14 + ((int)uVar17 >> 3));
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar17 & 7));
    iVar21 = (uVar17 & 0xff) * 0xc;
    aiStack_150[uVar17 & 0xff] =
         *(int *)(param_4 + 4 + iVar21) * param_10 + *(int *)(param_4 + iVar21);
    uVar17 = 0;
    bVar26 = local_14 != 0;
    if (bVar26) {
      for (; (local_14 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
      }
    }
  }
  uVar18 = *(undefined4 *)((int)this + 0xac0);
  uVar17 = CONCAT13(in_XMM6_Bd,CONCAT12(in_XMM6_Bc,CONCAT11(in_XMM6_Bb,in_XMM6_Ba))) ^
           CONCAT13(in_XMM6_Bd,CONCAT12(in_XMM6_Bc,CONCAT11(in_XMM6_Bb,in_XMM6_Ba)));
  uVar82 = (undefined1)(uVar17 >> 8);
  uVar83 = (undefined1)(uVar17 >> 0x10);
  uVar84 = (undefined1)(uVar17 >> 0x18);
  uVar23 = CONCAT13(in_XMM6_Bh,CONCAT12(in_XMM6_Bg,CONCAT11(in_XMM6_Bf,in_XMM6_Be))) ^
           CONCAT13(in_XMM6_Bh,CONCAT12(in_XMM6_Bg,CONCAT11(in_XMM6_Bf,in_XMM6_Be)));
  uVar85 = (undefined1)(uVar23 >> 8);
  uVar86 = (undefined1)(uVar23 >> 0x10);
  uVar87 = (undefined1)(uVar23 >> 0x18);
  auVar10 = ZEXT812(0);
  auVar47._12_3_ = 0;
  auVar47._0_12_ = auVar10;
  auVar47[0xf] = uVar87;
  auVar46._14_2_ = auVar47._14_2_;
  auVar46[0xc] = 0;
  auVar46._0_12_ = auVar10;
  auVar46[0xd] = uVar86;
  auVar45._13_3_ = auVar46._13_3_;
  auVar45[0xc] = 0;
  auVar45._0_12_ = auVar10;
  auVar44._12_4_ = auVar45._12_4_;
  auVar44._0_11_ = ZEXT811(0);
  auVar44[0xb] = uVar85;
  auVar43._11_5_ = auVar44._11_5_;
  auVar43._0_11_ = ZEXT811(0);
  auVar42._10_6_ = auVar43._10_6_;
  auVar42._0_9_ = (unkuint9)0;
  auVar42[9] = (char)uVar23;
  auVar41._9_7_ = auVar42._9_7_;
  auVar41._0_9_ = (unkuint9)0;
  Var14 = CONCAT91(CONCAT81(auVar41._8_8_,uVar84),(char)((uint)uVar18 >> 0x18));
  auVar40._6_10_ = Var14;
  auVar40[5] = uVar83;
  auVar40[4] = (char)((uint)uVar18 >> 0x10);
  auVar40._0_4_ = uVar18;
  auVar13._2_12_ = auVar40._4_12_;
  auVar13[1] = uVar82;
  auVar13[0] = (char)((uint)uVar18 >> 8);
  uVar88 = CONCAT11((char)uVar17,(char)uVar18);
  auVar39._2_14_ = auVar13;
  uVar9 = (undefined2)(uVar23 >> 0x10);
  auVar50._0_12_ = auVar39._0_12_;
  auVar50._12_2_ = (short)Var14;
  auVar50._14_2_ = uVar9;
  auVar49._12_4_ = auVar50._12_4_;
  auVar49._0_10_ = auVar39._0_10_;
  auVar49._10_2_ = (short)uVar23;
  auVar48._10_6_ = auVar49._10_6_;
  auVar48._0_8_ = auVar39._0_8_;
  auVar48._8_2_ = auVar40._4_2_;
  uVar8 = (undefined2)(uVar17 >> 0x10);
  auVar10._4_8_ = auVar48._8_8_;
  auVar10._2_2_ = uVar8;
  auVar10._0_2_ = auVar13._0_2_;
  auVar70._0_4_ = (float)CONCAT22((short)uVar17,uVar88);
  auVar70._4_4_ = (float)auVar10._0_4_;
  auVar70._8_4_ = (float)auVar48._8_4_;
  auVar70._12_4_ = (float)auVar49._12_4_;
  uVar18 = *(undefined4 *)((int)this + 0xac4);
  local_80 = divps(auVar70,_DAT_100b71c0);
  auVar10 = ZEXT812(0);
  auVar59._12_3_ = 0;
  auVar59._0_12_ = auVar10;
  auVar59[0xf] = uVar87;
  auVar58._14_2_ = auVar59._14_2_;
  auVar58[0xc] = 0;
  auVar58._0_12_ = auVar10;
  auVar58[0xd] = uVar86;
  auVar57._13_3_ = auVar58._13_3_;
  auVar57[0xc] = 0;
  auVar57._0_12_ = auVar10;
  auVar56._12_4_ = auVar57._12_4_;
  auVar56._0_11_ = ZEXT811(0);
  auVar56[0xb] = uVar85;
  auVar55._11_5_ = auVar56._11_5_;
  auVar55._0_11_ = ZEXT811(0);
  auVar54._10_6_ = auVar55._10_6_;
  auVar54._0_9_ = (unkuint9)0;
  auVar54[9] = (char)uVar23;
  auVar53._9_7_ = auVar54._9_7_;
  auVar53._0_9_ = (unkuint9)0;
  Var14 = CONCAT91(CONCAT81(auVar53._8_8_,uVar84),(char)((uint)uVar18 >> 0x18));
  auVar52._6_10_ = Var14;
  auVar52[5] = uVar83;
  auVar52[4] = (char)((uint)uVar18 >> 0x10);
  auVar52._0_4_ = uVar18;
  auVar15._2_12_ = auVar52._4_12_;
  auVar15[1] = uVar82;
  auVar15[0] = (char)((uint)uVar18 >> 8);
  uVar89 = CONCAT11((char)uVar17,(char)uVar18);
  auVar51._2_14_ = auVar15;
  auVar62._0_12_ = auVar51._0_12_;
  auVar62._12_2_ = (short)Var14;
  auVar62._14_2_ = uVar9;
  auVar61._12_4_ = auVar62._12_4_;
  auVar61._0_10_ = auVar51._0_10_;
  auVar61._10_2_ = (short)uVar23;
  auVar60._10_6_ = auVar61._10_6_;
  auVar60._0_8_ = auVar51._0_8_;
  auVar60._8_2_ = auVar52._4_2_;
  auVar16._4_8_ = auVar60._8_8_;
  auVar16._2_2_ = uVar8;
  auVar16._0_2_ = auVar15._0_2_;
  auVar64._0_4_ = (float)CONCAT22((short)uVar17,uVar89);
  auVar64._4_4_ = (float)auVar16._0_4_;
  auVar64._8_4_ = (float)auVar60._8_4_;
  auVar64._12_4_ = (float)auVar61._12_4_;
  local_90 = divps(auVar64,_DAT_100b71c0);
  fVar34 = *(float *)((int)this + 0x40) - *(float *)((int)this + 0x3c);
  fVar81 = (float)((double)*(int *)((int)this + 0x38) +
                  (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x38) >> 0x1f)]);
  local_50._0_4_ =
       (float)((double)*(int *)((int)this + 0x34) +
              (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x34) >> 0x1f)]) * 0.5;
  local_50._4_4_ =
       (undefined4)
       (CONCAT17((char)((uint)fVar34 >> 0x18),
                 CONCAT16((char)((uint)fVar34 >> 0x10),
                          CONCAT15((char)((uint)fVar34 >> 8),
                                   CONCAT14(SUB41(fVar34,0),local_50._0_4_)))) >> 0x20);
  fStack_48 = (float)local_50._4_4_;
  local_50._4_4_ = fVar81 * -0.5;
  fStack_44 = 1.0;
  local_70 = *(float *)((int)this + 0x324);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  local_a0 = *(float *)((int)this + 800);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_60 = (float)((double)*(int *)((int)this + 0x2c) +
                    (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x2c) >> 0x1f)]) +
             (float)local_50._0_4_;
  fStack_5c = fVar81 * 0.5 +
              (float)((double)*(int *)((int)this + 0x30) +
                     (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x30) >> 0x1f)]);
  fStack_58 = *(float *)((int)this + 0x3c);
  fStack_54 = 0.0;
  local_b0 = ZEXT416((uint)(*(float *)((int)this + 800) - *(float *)((int)this + 0x31c)));
  local_2c = 0;
  if (param_9 != 0) {
    do {
      if (((param_6 == 0) && ((*(uint *)((int)this + 0x1ec) & local_30) == local_30)) &&
         ((*(uint *)((int)this + 0x1f0) & local_30) == 0)) {
        return local_15;
      }
      uVar17 = 0;
      bVar26 = local_1c != 0;
      if (bVar26) {
        for (; (local_1c >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
        }
      }
      local_14 = local_1c;
      while (bVar26) {
        fVar27 = 1.0;
        fVar34 = 0.0;
        fVar81 = 0.0;
        fVar73 = 0.0;
        uVar23 = uVar17 & 0xff;
        pbVar6 = (byte *)((int)&local_14 + ((int)uVar17 >> 3));
        *pbVar6 = *pbVar6 & ~('\x01' << (uVar17 & 7));
        iVar21 = uVar23 * 0xc;
        if (*(int *)(param_4 + iVar21) != 0) {
          cVar1 = *(char *)(param_4 + 8 + iVar21);
          pfVar19 = (float *)aiStack_150[uVar23];
          if (cVar1 == '\0') {
            fVar73 = *pfVar19;
            fVar81 = 0.0;
            fVar27 = 1.0;
            fVar34 = 0.0;
          }
          else if (cVar1 == '\x01') {
            fVar73 = *pfVar19;
            fVar34 = 0.0;
LAB_1000d2fa:
            fVar81 = pfVar19[1];
LAB_1000d2ff:
            fVar27 = 1.0;
          }
          else if (cVar1 == '\x03') {
            fVar73 = *pfVar19;
            fVar81 = pfVar19[1];
            fVar34 = pfVar19[2];
            fVar27 = pfVar19[3];
          }
          else if (cVar1 == '\x04') {
            fVar34 = *pfVar19;
            bVar68 = (byte)((uint)fVar34 >> 0x18);
            auVar12[0xc] = bVar68;
            auVar12._0_12_ = ZEXT712(0);
            auVar75._0_4_ = (float)((uint)fVar34 & 0xff);
            auVar75._4_4_ = (float)((uint)fVar34 >> 8 & 0xff);
            auVar75._8_4_ =
                 (float)(int)CONCAT32(auVar12._10_3_,(ushort)(byte)((uint)fVar34 >> 0x10));
            auVar75._12_4_ = (float)bVar68;
            auVar70 = divps(auVar75,_DAT_100b71c0);
            fVar34 = auVar70._0_4_;
            fVar81 = auVar70._4_4_;
            fVar73 = auVar70._8_4_;
            fVar27 = auVar70._12_4_;
          }
          else if (cVar1 == '\x05') {
            fVar34 = *pfVar19;
            bVar68 = (byte)((uint)fVar34 >> 0x18);
            auVar11[0xc] = bVar68;
            auVar11._0_12_ = ZEXT712(0);
            fVar73 = (float)((uint)fVar34 & 0xff);
            fVar81 = (float)((uint)fVar34 >> 8 & 0xff);
            fVar34 = (float)(int)CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)fVar34 >> 0x10));
            fVar27 = (float)bVar68;
          }
          else {
            if (cVar1 == '\x06') {
              fVar73 = (float)(int)*(short *)pfVar19;
              fVar34 = 0.0;
              fVar81 = (float)(int)*(short *)((int)pfVar19 + 2);
              goto LAB_1000d2ff;
            }
            if (cVar1 != '\a') {
              fVar73 = *pfVar19;
              fVar34 = pfVar19[2];
              goto LAB_1000d2fa;
            }
            fVar73 = (float)(int)*(short *)pfVar19;
            fVar81 = (float)(int)*(short *)((int)pfVar19 + 2);
            fVar34 = (float)(int)*(short *)(pfVar19 + 1);
            fVar27 = (float)(int)*(short *)((int)pfVar19 + 6);
          }
          aiStack_150[uVar23] = *(int *)(param_4 + 4 + iVar21) + (int)pfVar19;
        }
        uVar17 = 0;
        bVar26 = local_14 != 0;
        if (bVar26) {
          for (; (local_14 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
          }
        }
        pfVar19 = (float *)(param_5 + uVar23 * 0x10);
        *pfVar19 = fVar73;
        pfVar19[1] = fVar81;
        pfVar19[2] = fVar34;
        pfVar19[3] = fVar27;
        this = local_20;
      }
      iVar21 = 0;
      iVar22 = 8;
      *(undefined4 *)(param_5 + 0x4350) = local_80._0_4_;
      *(undefined4 *)(param_5 + 0x4354) = local_80._4_4_;
      *(undefined4 *)(param_5 + 0x4358) = local_80._8_4_;
      *(undefined4 *)(param_5 + 0x435c) = local_80._12_4_;
      local_24 = param_5 + 0x42a0;
      *(undefined4 *)(param_5 + 0x4320) = 0;
      *(undefined4 *)(param_5 + 0x4324) = 0;
      *(undefined4 *)(param_5 + 0x4328) = 0;
      *(undefined4 *)(param_5 + 0x432c) = 0x3f800000;
      *(undefined4 *)(param_5 + 0x4330) = 0x3f800000;
      *(undefined4 *)(param_5 + 0x4334) = 0;
      *(undefined4 *)(param_5 + 0x4338) = 0;
      *(undefined4 *)(param_5 + 0x433c) = 0;
      *(undefined4 *)(param_5 + 0x4340) = 0x3f800000;
      *(undefined4 *)(param_5 + 0x4344) = 0;
      *(undefined4 *)(param_5 + 0x4348) = 0;
      *(undefined4 *)(param_5 + 0x434c) = 0;
      *(undefined1 (*) [16])(param_5 + 0x4360) = local_90;
      do {
        puVar24 = (undefined4 *)(iVar21 + local_24);
        *puVar24 = 0;
        puVar24[1] = 0;
        puVar24[2] = 0;
        puVar24[3] = 0x3f800000;
        iVar21 = iVar21 + 0x10;
        iVar22 = iVar22 + -1;
      } while (iVar22 != 0);
      if (param_2 == (undefined *)0x0) {
        uVar18 = FUN_1000953b(this,param_5,param_1);
        local_15 = (char)uVar18;
        if ((char)uVar18 == '\0') {
          return '\0';
        }
      }
      else {
        (*(code *)param_2)(param_5,&DAT_100bb220,*(int *)((int)this + 0xacc) + 0xc);
      }
      auVar71 = *(undefined1 (*) [16])(param_5 + 0x4320);
      fVar34 = auVar71._0_4_;
      fVar81 = auVar71._4_4_;
      fVar73 = auVar71._12_4_;
      fVar27 = auVar71._8_4_;
      if (param_6 == 0) {
        pfVar19 = &local_110;
        local_14 = 0;
        if (local_28 == 0) {
          pfVar19 = (float *)0x0;
        }
        if (pfVar19 == (float *)0x0) {
          uVar17 = *(uint *)((int)this + 0x1f0) & 0xfffff03f;
          *(uint *)((int)this + 0x1f0) = uVar17;
          local_24 = 0;
        }
        else {
          uVar17 = *(uint *)((int)this + 0x4ec);
          fVar74 = 0.0;
          fVar78 = 0.0;
          if ((uVar17 & 1) != 0) {
            fVar74 = pfVar19[2] * fVar27 + *pfVar19 * fVar34 +
                     pfVar19[3] * fVar73 + pfVar19[1] * fVar81;
          }
          fVar35 = 0.0;
          if ((uVar17 & 2) != 0) {
            fVar35 = pfVar19[0x1a] * fVar27 + pfVar19[0x18] * fVar34 +
                     pfVar19[0x1b] * fVar73 + pfVar19[0x19] * fVar81;
          }
          fVar36 = 0.0;
          if ((uVar17 & 4) != 0) {
            fVar36 = pfVar19[0x32] * fVar27 + pfVar19[0x30] * fVar34 +
                     pfVar19[0x33] * fVar73 + pfVar19[0x31] * fVar81;
          }
          fVar37 = 0.0;
          if ((uVar17 & 8) != 0) {
            fVar37 = pfVar19[0x4a] * fVar27 + pfVar19[0x48] * fVar34 +
                     pfVar19[0x4b] * fVar73 + pfVar19[0x49] * fVar81;
          }
          if ((uVar17 & 0x10) != 0) {
            fVar78 = pfVar19[0x62] * fVar27 + pfVar19[0x60] * fVar34 +
                     pfVar19[99] * fVar73 + pfVar19[0x61] * fVar81;
          }
          fVar38 = 0.0;
          if ((uVar17 & 0x20) != 0) {
            fVar38 = pfVar19[0x7a] * fVar27 + pfVar19[0x78] * fVar34 +
                     pfVar19[0x7b] * fVar73 + pfVar19[0x79] * fVar81;
          }
          auVar77._4_4_ = -(uint)(fVar35 < 0.0);
          auVar77._0_4_ = -(uint)(fVar74 < 0.0);
          auVar77._8_4_ = -(uint)(fVar36 < 0.0);
          auVar77._12_4_ = -(uint)(fVar37 < 0.0);
          auVar80._4_4_ = -(uint)(fVar38 < 0.0);
          auVar80._0_4_ = -(uint)(fVar78 < 0.0);
          auVar80._8_8_ = 0;
          uVar17 = movmskps(pfVar19,auVar77);
          uVar23 = movmskps(uVar17 & 0xf,auVar80);
          local_14 = *(uint *)(&DAT_100b0710 + (uVar23 & 3) * 4) |
                     *(uint *)(&DAT_100b0720 + (uVar17 & 0xf) * 4);
          local_24 = (*(uint *)(&DAT_100b0710 + (uVar23 & 3) * 4) | 0x3ff) &
                     (*(uint *)(&DAT_100b0720 + (uVar17 & 0xf) * 4) | 0xc3f) &
                     *(uint *)((int)this + 0x1f0);
          *(uint *)((int)this + 0x1f0) = local_24;
          uVar17 = local_24;
        }
        auVar33._4_4_ = -(uint)(fVar34 * 1.0 + fVar73 < 0.0);
        auVar33._0_4_ = -(uint)(fVar34 * -1.0 + fVar73 < 0.0);
        auVar33._8_4_ = -(uint)(fVar81 * -1.0 + fVar73 < 0.0);
        auVar33._12_4_ = -(uint)(fVar81 * 1.0 + fVar73 < 0.0);
        auVar72._4_4_ = -(uint)(fVar27 * 1.0 < 0.0);
        auVar72._0_4_ = -(uint)(fVar27 * -1.0 + fVar73 < 0.0);
        auVar72._8_4_ = -(uint)(fVar27 * -1.0 < 0.0);
        auVar72._12_4_ = -(uint)(fVar27 * 1.0 < 0.0);
        uVar20 = movmskps(local_24,auVar33);
        uVar23 = *(uint *)(&DAT_100b06d0 + (uVar20 & 0xf) * 4);
        uVar20 = movmskps(uVar20 & 0xf,auVar72);
        uVar20 = *(uint *)(&DAT_100b06bc + (uVar20 & 3) * 4);
        *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | uVar20 | uVar23 | local_14;
        *(uint *)((int)this + 0x1f0) = (uVar20 | 0xf) & (uVar23 | 0x30) & uVar17;
      }
      else {
        if (*(int *)(param_7 + 4) == 0) {
          if (param_11 != '\0') {
            pfVar19 = &local_110;
            if (local_28 == 0) {
              pfVar19 = (float *)0x0;
            }
            local_14 = 0;
            if (pfVar19 == (float *)0x0) {
              uVar23 = *(uint *)((int)this + 0x1f0) & 0xfffff03f;
              *(uint *)((int)this + 0x1f0) = uVar23;
              uVar17 = 0;
            }
            else {
              uVar17 = *(uint *)((int)this + 0x4ec);
              fVar74 = 0.0;
              fVar78 = 0.0;
              if ((uVar17 & 1) != 0) {
                fVar74 = pfVar19[2] * fVar27 + *pfVar19 * fVar34 +
                         pfVar19[3] * fVar73 + pfVar19[1] * fVar81;
              }
              fVar35 = 0.0;
              if ((uVar17 & 2) != 0) {
                fVar35 = pfVar19[0x1a] * fVar27 + pfVar19[0x18] * fVar34 +
                         pfVar19[0x1b] * fVar73 + pfVar19[0x19] * fVar81;
              }
              fVar36 = 0.0;
              if ((uVar17 & 4) != 0) {
                fVar36 = pfVar19[0x32] * fVar27 + pfVar19[0x30] * fVar34 +
                         pfVar19[0x33] * fVar73 + pfVar19[0x31] * fVar81;
              }
              fVar37 = 0.0;
              if ((uVar17 & 8) != 0) {
                fVar37 = pfVar19[0x4a] * fVar27 + pfVar19[0x48] * fVar34 +
                         pfVar19[0x4b] * fVar73 + pfVar19[0x49] * fVar81;
              }
              if ((uVar17 & 0x10) != 0) {
                fVar78 = pfVar19[0x62] * fVar27 + pfVar19[0x60] * fVar34 +
                         pfVar19[99] * fVar73 + pfVar19[0x61] * fVar81;
              }
              fVar38 = 0.0;
              if ((uVar17 & 0x20) != 0) {
                fVar38 = pfVar19[0x7a] * fVar27 + pfVar19[0x78] * fVar34 +
                         pfVar19[0x7b] * fVar73 + pfVar19[0x79] * fVar81;
              }
              auVar76._4_4_ = -(uint)(fVar35 < 0.0);
              auVar76._0_4_ = -(uint)(fVar74 < 0.0);
              auVar76._8_4_ = -(uint)(fVar36 < 0.0);
              auVar76._12_4_ = -(uint)(fVar37 < 0.0);
              auVar79._4_4_ = -(uint)(fVar38 < 0.0);
              auVar79._0_4_ = -(uint)(fVar78 < 0.0);
              auVar79._8_8_ = 0;
              uVar17 = movmskps(pfVar19,auVar76);
              uVar23 = movmskps(uVar17 & 0xf,auVar79);
              local_14 = *(uint *)(&DAT_100b0710 + (uVar23 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar17 & 0xf) * 4);
              uVar17 = (*(uint *)(&DAT_100b0710 + (uVar23 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar17 & 0xf) * 4) | 0xc3f) &
                       *(uint *)((int)this + 0x1f0);
              local_34 = uVar17;
              *(uint *)((int)this + 0x1f0) = uVar17;
              uVar23 = uVar17;
            }
            auVar28._4_4_ = -(uint)(fVar34 * 1.0 + fVar73 < 0.0);
            auVar28._0_4_ = -(uint)(fVar34 * -1.0 + fVar73 < 0.0);
            auVar28._8_4_ = -(uint)(fVar81 * -1.0 + fVar73 < 0.0);
            auVar28._12_4_ = -(uint)(fVar81 * 1.0 + fVar73 < 0.0);
            uVar17 = movmskps(uVar17,auVar28);
            auVar29._4_4_ = -(uint)(fVar27 * 1.0 < 0.0);
            auVar29._0_4_ = -(uint)(fVar27 * -1.0 + fVar73 < 0.0);
            auVar29._8_4_ = -(uint)(fVar27 * -1.0 < 0.0);
            auVar29._12_4_ = -(uint)(fVar27 * 1.0 < 0.0);
            uVar20 = movmskps(uVar17 & 0xf,auVar29);
            local_14 = local_14 |
                       *(uint *)(&DAT_100b06bc + (uVar20 & 3) * 4) |
                       *(uint *)(&DAT_100b06d0 + (uVar17 & 0xf) * 4);
            *(uint *)((int)this + 0x1f0) =
                 (*(uint *)(&DAT_100b06bc + (uVar20 & 3) * 4) | 0xf) &
                 (*(uint *)(&DAT_100b06d0 + (uVar17 & 0xf) * 4) | 0x30) & uVar23;
            *(uint *)((int)this + 0x1ec) = *(uint *)((int)this + 0x1ec) | local_14;
            if ((local_14 & 0x3f) != 0) goto LAB_1000d6c5;
          }
          auVar69._0_4_ = fVar34 + 0.0;
          auVar69._4_4_ = fVar81 + 0.0;
          auVar69._8_4_ = fVar27 + 0.0;
          auVar69._12_4_ = 0x3f800000;
          auVar7[4] = auVar71[0xc];
          auVar7._0_4_ = fVar73;
          auVar7[5] = auVar71[0xd];
          auVar7[6] = auVar71[0xe];
          auVar7[7] = auVar71[0xf];
          auVar7._8_4_ = fVar73;
          auVar7._12_4_ = fVar73;
          auVar70 = divps(auVar69,auVar7);
          auVar71._0_4_ = auVar70._0_4_ * (float)local_50._0_4_ + local_60;
          auVar71._4_4_ = auVar70._4_4_ * (float)local_50._4_4_ + fStack_5c;
          auVar71._8_4_ = auVar70._8_4_ * fStack_48 + fStack_58;
          auVar71._12_4_ = auVar70._12_4_ * fStack_44 + fStack_54;
        }
LAB_1000d6c5:
        auVar70 = _DAT_100b7160;
        *(undefined1 (*) [16])(param_6 + (uint)*(byte *)(param_7 + 0x17) * 4) = auVar71;
        if (*(char *)(param_7 + 0x3c) != -1) {
          auVar63._4_4_ = *(undefined4 *)(param_5 + 0x4354);
          auVar63._0_4_ = *(undefined4 *)(param_5 + 0x4358);
          auVar63._8_4_ = *(undefined4 *)(param_5 + 0x4350);
          auVar63._12_4_ = *(undefined4 *)(param_5 + 0x435c);
          auVar64 = minps(auVar63,auVar70);
          auVar64 = maxps(auVar64,ZEXT816(0));
          auVar65._0_8_ = CONCAT44((int)(auVar64._4_4_ * 255.0),(int)(auVar64._0_4_ * 255.0));
          auVar65._8_4_ = (int)(auVar64._8_4_ * 255.0);
          auVar65._12_4_ = (int)(auVar64._12_4_ * 255.0);
          auVar30._8_4_ = auVar65._8_4_;
          auVar30._0_8_ = auVar65._0_8_;
          auVar30._12_4_ = auVar65._12_4_;
          auVar64 = packssdw(auVar30,auVar65);
          sVar2 = auVar64._0_2_;
          sVar3 = auVar64._2_2_;
          sVar4 = auVar64._4_2_;
          sVar5 = auVar64._6_2_;
          *(uint *)(param_6 + (uint)*(byte *)(param_7 + 0x3f) * 4) =
               CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar64[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar64[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar64[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar64[0] -
                                          (0xff < sVar2))));
          this = local_20;
        }
        if (*(char *)(param_7 + 0x44) != -1) {
          if (*(char *)(param_3 + 0x442) != '\0') {
            fVar34 = SUB164(*(undefined1 (*) [16])(param_5 + 0x4330),0);
            if (param_12 != '\0') {
              iVar21 = *(int *)((int)this + 0x4bc);
              if (iVar21 == 1) {
                fVar34 = fVar34 * local_70;
              }
              else {
                if (iVar21 != 2) {
                  if (iVar21 == 3) {
                    fVar34 = (local_a0 - fVar34) / (float)local_b0._0_4_;
                  }
                  goto LAB_1000d7e7;
                }
                fVar34 = fVar34 * local_70 * fVar34 * local_70;
              }
              iVar21 = (int)fVar34;
              iVar22 = (int)((fVar34 - (float)iVar21) * 1024.0);
              if (iVar21 < 0) {
                fVar34 = *(float *)(*(int *)((int)this + 0xa4c) + iVar22 * 4) /
                         *(float *)(*(int *)((int)this + 0xa50) + iVar21 * -4);
              }
              else {
                fVar34 = *(float *)(*(int *)((int)this + 0xa4c) + iVar22 * 4) *
                         *(float *)(*(int *)((int)this + 0xa50) + iVar21 * 4);
              }
            }
LAB_1000d7e7:
            auVar31 = auVar70;
            if (fVar34 <= auVar70._0_4_) {
              auVar31._4_12_ = auVar70._4_12_;
              auVar31._0_4_ = fVar34;
            }
            fVar34 = 0.0;
            if (0.0 <= auVar31._0_4_) {
              fVar34 = auVar31._0_4_;
            }
            *(float *)(param_5 + 0x436c) = fVar34;
          }
          auVar66._4_4_ = *(undefined4 *)(param_5 + 0x4364);
          auVar66._0_4_ = *(undefined4 *)(param_5 + 0x4368);
          auVar66._8_4_ = *(undefined4 *)(param_5 + 0x4360);
          auVar66._12_4_ = *(undefined4 *)(param_5 + 0x436c);
          auVar70 = minps(auVar66,auVar70);
          auVar70 = maxps(auVar70,ZEXT816(0));
          auVar67._0_8_ = CONCAT44((int)(auVar70._4_4_ * 255.0),(int)(auVar70._0_4_ * 255.0));
          auVar67._8_4_ = (int)(auVar70._8_4_ * 255.0);
          auVar67._12_4_ = (int)(auVar70._12_4_ * 255.0);
          auVar32._8_4_ = auVar67._8_4_;
          auVar32._0_8_ = auVar67._0_8_;
          auVar32._12_4_ = auVar67._12_4_;
          auVar70 = packssdw(auVar32,auVar67);
          sVar2 = auVar70._0_2_;
          sVar3 = auVar70._2_2_;
          sVar4 = auVar70._4_2_;
          sVar5 = auVar70._6_2_;
          *(uint *)(param_6 + (uint)*(byte *)(param_7 + 0x47) * 4) =
               CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar70[6] - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar70[4] - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar70[2] -
                                          (0xff < sVar3),
                                          (0 < sVar2) * (sVar2 < 0x100) * auVar70[0] -
                                          (0xff < sVar2))));
        }
        if (*(char *)(param_7 + 0x34) != -1) {
          *(undefined4 *)(param_6 + (uint)*(byte *)(param_7 + 0x3f) * 4) =
               *(undefined4 *)(param_5 + 0x4340);
        }
        uVar17 = 0;
        do {
          if (*(char *)(param_7 + 0x4c + uVar17 * 8) != -1) {
            puVar24 = (undefined4 *)(uVar17 * 0x10 + local_24);
            puVar25 = (undefined4 *)(param_6 + (uint)*(byte *)(param_7 + 0x4f + uVar17 * 8) * 4);
            for (uVar23 = (uint)*(byte *)(param_7 + 0x4d + uVar17 * 8); uVar23 != 0;
                uVar23 = uVar23 - 1) {
              *puVar25 = *puVar24;
              puVar24 = puVar24 + 1;
              puVar25 = puVar25 + 1;
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < 8);
        param_6 = param_6 + *(int *)(param_7 + 0xc);
        this = local_20;
      }
      local_2c = local_2c + 1;
    } while (local_2c < param_9);
  }
                    /* WARNING: Read-only address (ram,0x100b7160) is written */
                    /* WARNING: Read-only address (ram,0x100b71c0) is written */
  return local_15;
}

