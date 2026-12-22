/*
 * FUN_180020bf0 at 180020bf0
 * undefined __fastcall FUN_180020bf0(longlong param_1, longlong param_2, undefined8 param_3, undefined8 param_4, undefined1[16] * param_5, uint * param_6, undefined1[16] * param_7, undefined1[16] * param_8, uint * param_9, uint param_10, uint param_11, uint param_12, uint param_13, uint param_14, byte param_15, byte param_16, byte param_17, byte param_18, uint * param_19, uint * param_20, uint param_21, uint param_22, uint param_23)
 * Address ranges: 180020bf0-1800216dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180020bf0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 (*param_5) [16],uint *param_6,undefined1 (*param_7) [16],
                  undefined1 (*param_8) [16],uint *param_9,uint param_10,uint param_11,uint param_12
                  ,uint param_13,uint param_14,byte param_15,byte param_16,byte param_17,
                  byte param_18,uint *param_19,uint *param_20,uint param_21,uint param_22,
                  uint param_23)

{
  float *pfVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [14];
  unkbyte10 Var18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [14];
  undefined1 auVar21 [12];
  undefined1 auVar22 [14];
  undefined1 auVar23 [12];
  undefined1 auVar24 [14];
  undefined1 auVar25 [12];
  undefined1 auVar26 [14];
  undefined1 auVar27 [12];
  undefined1 auVar28 [16];
  uint uVar29;
  uint uVar30;
  int iVar31;
  longlong lVar32;
  float *pfVar33;
  longlong lVar34;
  uint uVar35;
  longlong lVar37;
  ulonglong uVar38;
  uint uVar39;
  ulonglong uVar40;
  uint uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  double dVar44;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined2 uVar150;
  undefined2 uVar151;
  undefined2 uVar152;
  undefined2 uVar153;
  undefined2 uVar154;
  float fVar57;
  float fVar58;
  float fVar118;
  undefined1 auVar65 [16];
  undefined1 auVar68 [16];
  undefined1 auVar78 [16];
  undefined1 auVar90 [16];
  undefined1 auVar93 [16];
  undefined1 auVar103 [16];
  undefined1 auVar115 [16];
  float fVar119;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [12];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  float fVar130;
  float fVar133;
  float fVar134;
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar135 [16];
  float fVar137;
  float fVar138;
  float fVar139;
  undefined1 auVar136 [16];
  undefined1 unaff_XMM13_Ba;
  undefined1 uVar140;
  undefined1 unaff_XMM13_Bb;
  undefined1 uVar141;
  undefined1 unaff_XMM13_Bc;
  undefined1 uVar142;
  undefined1 unaff_XMM13_Bd;
  undefined1 uVar143;
  undefined1 unaff_XMM13_Be;
  undefined1 uVar144;
  undefined1 unaff_XMM13_Bf;
  undefined1 uVar145;
  undefined1 unaff_XMM13_Bg;
  undefined1 uVar146;
  undefined1 unaff_XMM13_Bh;
  undefined1 uVar147;
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  uint local_res20;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [16];
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  ulonglong local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [8];
  float fStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  ulonglong uVar36;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar66 [16];
  undefined1 auVar79 [16];
  undefined1 auVar91 [16];
  undefined1 auVar104 [16];
  undefined1 auVar116 [16];
  undefined1 auVar64 [16];
  undefined1 auVar67 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar80 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar92 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar105 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar117 [16];
  undefined1 auVar59 [16];
  undefined1 auVar69 [16];
  undefined1 auVar81 [16];
  undefined1 auVar94 [16];
  undefined1 auVar106 [16];
  
  auVar28 = _DAT_180105fd0;
  FUN_18001e9b8(param_1);
  lVar32 = *(longlong *)(param_1 + 0xe10);
  uVar30 = CONCAT13(unaff_XMM13_Bd,CONCAT12(unaff_XMM13_Bc,CONCAT11(unaff_XMM13_Bb,unaff_XMM13_Ba)))
           ^ CONCAT13(unaff_XMM13_Bd,
                      CONCAT12(unaff_XMM13_Bc,CONCAT11(unaff_XMM13_Bb,unaff_XMM13_Ba)));
  uVar140 = (undefined1)uVar30;
  uVar141 = (undefined1)(uVar30 >> 8);
  uVar142 = (undefined1)(uVar30 >> 0x10);
  uVar143 = (undefined1)(uVar30 >> 0x18);
  uVar35 = CONCAT13(unaff_XMM13_Bh,CONCAT12(unaff_XMM13_Bg,CONCAT11(unaff_XMM13_Bf,unaff_XMM13_Be)))
           ^ CONCAT13(unaff_XMM13_Bh,
                      CONCAT12(unaff_XMM13_Bg,CONCAT11(unaff_XMM13_Bf,unaff_XMM13_Be)));
  uVar144 = (undefined1)uVar35;
  uVar145 = (undefined1)(uVar35 >> 8);
  uVar146 = (undefined1)(uVar35 >> 0x10);
  uVar147 = (undefined1)(uVar35 >> 0x18);
  uVar41 = *(uint *)(param_1 + 0x360);
  local_f8._4_4_ = *(float *)(lVar32 + 0x865c);
  local_f8._0_4_ = *(undefined4 *)(lVar32 + 0x864c);
  fVar57 = *(float *)(lVar32 + 0x865c) - *(float *)(lVar32 + 0x8658);
  register0x000012cc = 0x3f800000;
  fStack_f0 = *(float *)(lVar32 + 0x866c);
  local_108 = CONCAT44(fVar57,fVar57) ^ 0x8000000080000000;
  uStack_100 = CONCAT44(0x3f800000,-(*(float *)(lVar32 + 0x866c) - *(float *)(lVar32 + 0x8668)));
  uVar39 = *(uint *)(param_1 + 0x6a4);
  auVar12._4_8_ = 0;
  auVar12._0_4_ = uVar39;
  auVar124._12_3_ = 0;
  auVar124._0_12_ = auVar12;
  auVar124[0xf] = uVar147;
  auVar132._14_2_ = auVar124._14_2_;
  auVar132[0xc] = 0;
  auVar132._0_12_ = auVar12;
  auVar132[0xd] = uVar146;
  auVar64._13_3_ = auVar132._13_3_;
  auVar64[0xc] = 0;
  auVar64._0_12_ = auVar12;
  auVar47._12_4_ = auVar64._12_4_;
  auVar47._4_7_ = 0;
  auVar47._0_4_ = uVar39;
  auVar47[0xb] = uVar145;
  auVar63._11_5_ = auVar47._11_5_;
  auVar63._4_7_ = 0;
  auVar63._0_4_ = uVar39;
  auVar62._10_6_ = auVar63._10_6_;
  auVar62._4_5_ = 0;
  auVar62._0_4_ = uVar39;
  auVar62[9] = uVar144;
  auVar61._9_7_ = auVar62._9_7_;
  auVar61._4_5_ = 0;
  auVar61._0_4_ = uVar39;
  Var18 = CONCAT91(CONCAT81(auVar61._8_8_,uVar143),(char)(uVar39 >> 0x18));
  auVar60._6_10_ = Var18;
  auVar60[5] = uVar142;
  auVar60[4] = (char)(uVar39 >> 0x10);
  auVar60._0_4_ = uVar39;
  auVar17._2_12_ = auVar60._4_12_;
  auVar17[1] = uVar141;
  auVar17[0] = (char)(uVar39 >> 8);
  uVar150 = CONCAT11(uVar140,(char)uVar39);
  auVar59._2_14_ = auVar17;
  uVar11 = (undefined2)(uVar35 >> 0x10);
  auVar67._0_12_ = auVar59._0_12_;
  auVar67._12_2_ = (short)Var18;
  auVar67._14_2_ = uVar11;
  auVar66._12_4_ = auVar67._12_4_;
  auVar66._0_10_ = auVar59._0_10_;
  uVar10 = (undefined2)uVar35;
  auVar66._10_2_ = uVar10;
  auVar65._10_6_ = auVar66._10_6_;
  auVar65._0_8_ = auVar59._0_8_;
  auVar65._8_2_ = auVar60._4_2_;
  uVar9 = (undefined2)(uVar30 >> 0x10);
  auVar19._4_8_ = auVar65._8_8_;
  auVar19._2_2_ = uVar9;
  auVar19._0_2_ = auVar17._0_2_;
  uVar8 = (undefined2)uVar30;
  fVar57 = (float)CONCAT22(uVar8,uVar150);
  fVar137 = (float)auVar19._0_4_;
  fVar138 = (float)auVar65._8_4_;
  fVar139 = (float)auVar66._12_4_;
  local_e8 = fVar57;
  fStack_e4 = fVar137;
  fStack_e0 = fVar138;
  fStack_dc = fVar139;
  if (*(uint *)(param_1 + 0xde4) < uVar41) {
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xdd8));
    *(undefined4 *)(param_1 + 0xde4) = 0;
    lVar32 = thunk_FUN_1800f9ccc((ulonglong)uVar41 * 0x10);
    *(longlong *)(param_1 + 0xdd8) = lVar32;
    *(uint *)(param_1 + 0xde4) = -(uint)(lVar32 != 0) & uVar41;
  }
  lVar32 = *(longlong *)(param_1 + 0xdd8);
  uVar41 = 0;
  if ((lVar32 != 0) && (uVar40 = 0, uVar42 = 0, *(int *)(param_1 + 0x360) != 0)) {
    do {
      uVar43 = uVar42;
      if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar40 * 4) != -1) {
        uVar41 = *(uint *)(param_1 + 0x340);
        uVar39 = 0;
        uVar38 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x358) + uVar40 * 4);
        if (uVar41 == 0) {
LAB_180020dda:
          lVar37 = 0;
        }
        else {
          lVar37 = *(longlong *)(param_1 + 0x338);
          uVar30 = uVar41;
          do {
            uVar35 = uVar30 + uVar39 >> 1;
            uVar36 = (ulonglong)uVar35;
            uVar2 = *(ulonglong *)(lVar37 + uVar36 * 0xa0);
            if (uVar2 <= uVar38) {
              if (uVar38 <= uVar2) break;
              uVar39 = uVar35 + 1;
              uVar36 = (ulonglong)uVar39;
              uVar35 = uVar30;
            }
            uVar30 = uVar35;
          } while (uVar30 != uVar39);
          if (((uint)uVar36 == uVar41) || (*(ulonglong *)(uVar36 * 0xa0 + lVar37) != uVar38))
          goto LAB_180020dda;
          lVar37 = lVar37 + 0x20 + uVar36 * 0xa0;
        }
        uVar41 = *(uint *)(param_1 + 0x328);
        uVar39 = 0;
        if (uVar41 == 0) {
LAB_180020e33:
          lVar34 = 0;
        }
        else {
          lVar34 = *(longlong *)(param_1 + 800);
          uVar30 = uVar41;
          do {
            uVar35 = uVar30 + uVar39 >> 1;
            uVar2 = *(ulonglong *)(lVar34 + (ulonglong)uVar35 * 0x78);
            uVar29 = uVar35;
            if (uVar2 <= uVar38) {
              if (uVar38 <= uVar2) break;
              uVar35 = uVar35 + 1;
              uVar29 = uVar30;
              uVar39 = uVar35;
            }
            uVar30 = uVar29;
          } while (uVar30 != uVar39);
          if ((uVar35 == uVar41) || (*(ulonglong *)((ulonglong)uVar35 * 0x78 + lVar34) != uVar38))
          goto LAB_180020e33;
          lVar34 = (ulonglong)uVar35 * 0x78 + 0xc + lVar34;
        }
        if ((lVar37 != 0) && (lVar34 != 0)) {
          uVar43 = (ulonglong)((int)uVar42 + 1);
          *(longlong *)(lVar32 + uVar42 * 0x10) = lVar37;
          *(longlong *)(lVar32 + 8 + uVar42 * 0x10) = lVar34;
        }
      }
      uVar41 = (uint)uVar43;
      uVar39 = (int)uVar40 + 1;
      uVar40 = (ulonglong)uVar39;
      uVar42 = uVar43;
    } while (uVar39 < *(uint *)(param_1 + 0x360));
  }
  if (*(int *)(param_1 + 0x6b4) == 0) {
    local_128._8_8_ = 0x7f7fffff7f7fffff;
    local_128._0_8_ = 0x7f7fffff7f7fffff;
  }
  else {
    local_128 = auVar28;
  }
  local_res20 = 0;
  auVar124 = _DAT_180106020;
  fVar130 = local_e8;
  fVar133 = fStack_e4;
  fVar134 = fStack_e0;
  if (param_23 != 0) {
    do {
      if (uVar41 != 0) {
        pfVar33 = (float *)(param_2 + (ulonglong)(local_res20 * 2) * 0x10);
        pfVar1 = (float *)(param_2 + (ulonglong)(local_res20 * 2 + 1) * 0x10);
        fVar130 = *pfVar1;
        fVar133 = pfVar1[1];
        fVar134 = pfVar1[2];
        local_118 = *pfVar33;
        fStack_114 = pfVar33[1];
        fStack_110 = pfVar33[2];
        fStack_10c = pfVar33[3];
        if (*(int *)(param_1 + 0x6b4) != 0) {
          fVar58 = fVar130 * fVar130 + fVar134 * fVar134 + fVar133 * fVar133;
          auVar68._0_8_ = CONCAT44(fVar58,fVar58);
          auVar68._8_4_ = fVar58;
          auVar68._12_4_ = fVar58;
          auVar131._8_4_ = fVar58;
          auVar131._0_8_ = auVar68._0_8_;
          auVar131._12_4_ = fVar58;
          auVar132 = rsqrtss(auVar131,auVar68);
          uVar39 = auVar132._0_4_;
          fVar130 = (float)(uVar39 & -(uint)(0.0 < fVar58)) * fVar130;
          fVar133 = (float)(uVar39 & -(uint)(0.0 < fVar58)) * fVar133;
          fVar134 = (float)(uVar39 & -(uint)(0.0 < fVar58)) * fVar134;
        }
      }
      fVar119 = fStack_110;
      fVar118 = fStack_114;
      fVar58 = local_118;
      if (param_15 == 4) {
        uVar39 = *(uint *)*param_5;
        auVar13._4_8_ = 0;
        auVar13._0_4_ = uVar39;
        auVar77._12_3_ = 0;
        auVar77._0_12_ = auVar13;
        auVar77[0xf] = uVar147;
        auVar76._14_2_ = auVar77._14_2_;
        auVar76[0xc] = 0;
        auVar76._0_12_ = auVar13;
        auVar76[0xd] = uVar146;
        auVar75._13_3_ = auVar76._13_3_;
        auVar75[0xc] = 0;
        auVar75._0_12_ = auVar13;
        auVar74._12_4_ = auVar75._12_4_;
        auVar74._4_7_ = 0;
        auVar74._0_4_ = uVar39;
        auVar74[0xb] = uVar145;
        auVar73._11_5_ = auVar74._11_5_;
        auVar73._4_7_ = 0;
        auVar73._0_4_ = uVar39;
        auVar72._10_6_ = auVar73._10_6_;
        auVar72._4_5_ = 0;
        auVar72._0_4_ = uVar39;
        auVar72[9] = uVar144;
        auVar71._9_7_ = auVar72._9_7_;
        auVar71._4_5_ = 0;
        auVar71._0_4_ = uVar39;
        Var18 = CONCAT91(CONCAT81(auVar71._8_8_,uVar143),(char)(uVar39 >> 0x18));
        auVar70._6_10_ = Var18;
        auVar70[5] = uVar142;
        auVar70[4] = (char)(uVar39 >> 0x10);
        auVar70._0_4_ = uVar39;
        auVar20._2_12_ = auVar70._4_12_;
        auVar20[1] = uVar141;
        auVar20[0] = (char)(uVar39 >> 8);
        uVar151 = CONCAT11(uVar140,(char)uVar39);
        auVar69._2_14_ = auVar20;
        auVar80._0_12_ = auVar69._0_12_;
        auVar80._12_2_ = (short)Var18;
        auVar80._14_2_ = uVar11;
        auVar79._12_4_ = auVar80._12_4_;
        auVar79._0_10_ = auVar69._0_10_;
        auVar79._10_2_ = uVar10;
        auVar78._10_6_ = auVar79._10_6_;
        auVar78._0_8_ = auVar69._0_8_;
        auVar78._8_2_ = auVar70._4_2_;
        auVar21._4_8_ = auVar78._8_8_;
        auVar21._2_2_ = uVar9;
        auVar21._0_2_ = auVar20._0_2_;
        auVar148._0_4_ = (float)CONCAT22(uVar8,uVar151);
        auVar148._4_4_ = (float)auVar21._0_4_;
        auVar148._8_4_ = (float)auVar78._8_4_;
        auVar148._12_4_ = (float)auVar79._12_4_;
        auVar149 = divps(auVar148,auVar124);
      }
      else {
        lVar37 = FUN_18002beac(param_5,(uint)param_15);
        auVar149._8_4_ = (int)extraout_XMM0_Qb;
        auVar149._0_8_ = lVar37;
        auVar149._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
      }
      if (param_19 == (uint *)0x0) {
        auVar132 = ZEXT816(0);
      }
      else {
        if (param_16 == 4) {
          uVar39 = *param_6;
          auVar14._4_8_ = 0;
          auVar14._0_4_ = uVar39;
          auVar89._12_3_ = 0;
          auVar89._0_12_ = auVar14;
          auVar89[0xf] = uVar147;
          auVar88._14_2_ = auVar89._14_2_;
          auVar88[0xc] = 0;
          auVar88._0_12_ = auVar14;
          auVar88[0xd] = uVar146;
          auVar87._13_3_ = auVar88._13_3_;
          auVar87[0xc] = 0;
          auVar87._0_12_ = auVar14;
          auVar86._12_4_ = auVar87._12_4_;
          auVar86._4_7_ = 0;
          auVar86._0_4_ = uVar39;
          auVar86[0xb] = uVar145;
          auVar85._11_5_ = auVar86._11_5_;
          auVar85._4_7_ = 0;
          auVar85._0_4_ = uVar39;
          auVar84._10_6_ = auVar85._10_6_;
          auVar84._4_5_ = 0;
          auVar84._0_4_ = uVar39;
          auVar84[9] = uVar144;
          auVar83._9_7_ = auVar84._9_7_;
          auVar83._4_5_ = 0;
          auVar83._0_4_ = uVar39;
          Var18 = CONCAT91(CONCAT81(auVar83._8_8_,uVar143),(char)(uVar39 >> 0x18));
          auVar82._6_10_ = Var18;
          auVar82[5] = uVar142;
          auVar82[4] = (char)(uVar39 >> 0x10);
          auVar82._0_4_ = uVar39;
          auVar22._2_12_ = auVar82._4_12_;
          auVar22[1] = uVar141;
          auVar22[0] = (char)(uVar39 >> 8);
          uVar152 = CONCAT11(uVar140,(char)uVar39);
          auVar81._2_14_ = auVar22;
          auVar92._0_12_ = auVar81._0_12_;
          auVar92._12_2_ = (short)Var18;
          auVar92._14_2_ = uVar11;
          auVar91._12_4_ = auVar92._12_4_;
          auVar91._0_10_ = auVar81._0_10_;
          auVar91._10_2_ = uVar10;
          auVar90._10_6_ = auVar91._10_6_;
          auVar90._0_8_ = auVar81._0_8_;
          auVar90._8_2_ = auVar82._4_2_;
          auVar23._4_8_ = auVar90._8_8_;
          auVar23._2_2_ = uVar9;
          auVar23._0_2_ = auVar22._0_2_;
          auVar45._0_4_ = (float)CONCAT22(uVar8,uVar152);
          auVar45._4_4_ = (float)auVar23._0_4_;
          auVar45._8_4_ = (float)auVar90._8_4_;
          auVar45._12_4_ = (float)auVar91._12_4_;
        }
        else {
          auVar45._0_8_ = FUN_18002c26c((int *)param_6,(uint)param_16);
          auVar45._8_8_ = extraout_XMM0_Qb_00;
        }
        auVar128._0_4_ = auVar149._0_4_ * fVar57 + auVar45._0_4_;
        auVar128._4_4_ = auVar149._4_4_ * fVar137 + auVar45._4_4_;
        auVar128._8_4_ = auVar149._8_4_ * fVar138 + auVar45._8_4_;
        auVar128._12_4_ = auVar149._12_4_ * fVar139 + auVar45._12_4_;
        auVar132 = divps(auVar128,auVar124);
      }
      uVar39 = 0;
      auVar64 = ZEXT816(0);
      auVar136 = auVar64;
      if (uVar41 != 0) {
        do {
          fVar57 = 0.0;
          piVar3 = *(int **)(lVar32 + 8 + (ulonglong)uVar39 * 0x10);
          pauVar4 = *(undefined1 (**) [16])(lVar32 + (ulonglong)uVar39 * 0x10);
          auVar124 = *pauVar4;
          auVar122 = auVar124._0_12_;
          if (*piVar3 == 3) {
            fVar137 = 0.0;
            _local_138 = auVar28;
          }
          else {
            fVar57 = (float)piVar3[0x13];
            auVar122._0_4_ = fVar58 - (float)*(undefined8 *)(piVar3 + 0xd);
            auVar122._4_4_ = fVar118 - (float)((ulonglong)*(undefined8 *)(piVar3 + 0xd) >> 0x20);
            auVar122._8_4_ = fVar119 - (float)piVar3[0xf];
            fVar137 = SQRT(auVar122._0_4_ * auVar122._0_4_ + auVar122._8_4_ * auVar122._8_4_ +
                           auVar122._4_4_ * auVar122._4_4_);
            fVar138 = (fVar137 * 0.0 + 1.0) * *(float *)(pauVar4[1] + 8);
            auVar46._4_4_ = fVar138;
            auVar46._0_4_ = fVar138;
            auVar46._8_4_ = fVar138;
            auVar46._12_4_ = fVar138;
            auVar93._0_4_ =
                 (fVar137 * fVar137 + 0.0) * *(float *)pauVar4[1] + fVar138 +
                 (fVar137 * 1.0 + 0.0) * *(float *)(pauVar4[1] + 4);
            auVar93._4_4_ = auVar93._0_4_;
            auVar93._8_4_ = auVar93._0_4_;
            auVar93._12_4_ = auVar93._0_4_;
            auVar47 = rcpps(auVar46,auVar93);
            local_138._0_4_ = ~-(uint)(auVar93._0_4_ == 0.0) & auVar47._0_4_;
            local_138._4_4_ = ~-(uint)(auVar93._0_4_ == 0.0) & auVar47._4_4_;
            fStack_130 = (float)(~-(uint)(auVar93._0_4_ == 0.0) & auVar47._8_4_);
            fStack_12c = (float)(~-(uint)(auVar93._0_4_ == 0.0) & auVar47._12_4_);
          }
          auVar136 = auVar64;
          if (fVar137 <= fVar57) {
            fVar57 = auVar122._0_4_;
            fVar137 = auVar122._4_4_;
            fVar138 = auVar122._8_4_;
            auVar126._0_4_ = fVar57 * fVar57 + fVar138 * fVar138 + fVar137 * fVar137;
            auVar126._4_4_ = auVar126._0_4_;
            auVar126._8_4_ = auVar126._0_4_;
            auVar126._12_4_ = auVar126._0_4_;
            auVar47 = rsqrtss(auVar126,auVar126);
            fVar139 = auVar47._0_4_;
            fVar57 = fVar139 * fVar57;
            fVar137 = fVar139 * fVar137;
            fVar139 = fVar139 * fVar138;
            auVar135._0_4_ = -fVar57 * fVar130 + -fVar139 * fVar134 + -fVar137 * fVar133;
            auVar135._4_4_ = auVar135._0_4_;
            auVar135._8_4_ = auVar135._0_4_;
            auVar135._12_4_ = auVar135._0_4_;
            auVar47 = minps(auVar135,local_128);
            auVar47 = maxps(auVar47,ZEXT816(0));
            auVar125 = auVar28;
            if (*piVar3 == 2) {
              fVar138 = auVar124._0_4_ * fVar57 + auVar124._8_4_ * fVar139 +
                        auVar124._4_4_ * fVar137;
              auVar48._4_4_ = fVar138;
              auVar48._0_4_ = fVar138;
              auVar48._8_4_ = fVar138;
              auVar48._12_4_ = fVar138;
              auVar49._4_12_ = auVar48._4_12_;
              auVar49._0_4_ = -(uint)(fVar138 <= *(float *)pauVar4[7]);
              uVar30 = movmskps(uVar39 * 2,auVar49);
              if ((uVar30 & 1) != 0) {
                auVar123._0_4_ = fVar138 - *(float *)pauVar4[6];
                auVar123._4_4_ = fVar138 - *(float *)(pauVar4[6] + 4);
                auVar123._8_4_ = fVar138 - *(float *)(pauVar4[6] + 8);
                auVar123._12_4_ = fVar138 - *(float *)(pauVar4[6] + 0xc);
                auVar124 = divps(auVar123,pauVar4[5]);
                auVar124 = maxps(auVar124,_DAT_180105e00);
                auVar125 = minps(auVar124,auVar28);
                fVar138 = auVar125._0_4_;
                auVar50._4_4_ = -(uint)(auVar125._4_4_ == 0.0);
                auVar50._0_4_ = -(uint)(fVar138 == 1.0);
                auVar50._8_4_ = -(uint)(auVar125._8_4_ == 0.0);
                auVar50._12_4_ = -(uint)(auVar125._12_4_ == 0.0);
                iVar31 = movmskps(uVar30,auVar50);
                if (iVar31 == 0) {
                  uVar30 = (uint)(fVar138 * 1024.0);
                  auVar125 = auVar28;
                  if ((float)piVar3[0x14] != 0.0) {
                    auVar125 = ZEXT816(0);
                  }
                  if (uVar30 != 0) {
                    if ((0x3ff < uVar30) ||
                       (fVar58 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar30 * 4)
                                 * (float)piVar3[0x14], (float)DAT_180106040 <= ABS(fVar58))) {
                      dVar44 = FUN_1800f7c00((double)fVar138,(double)(float)piVar3[0x14]);
                      fVar138 = (float)dVar44;
                    }
                    else {
                      iVar31 = (int)fVar58;
                      uVar42 = (ulonglong)(uint)(int)((fVar58 - (float)iVar31) * 1024.0);
                      if (iVar31 < 0) {
                        fVar138 = *(float *)(*(longlong *)(param_1 + 0xd68) + uVar42 * 4) /
                                  *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar31 * 4)
                        ;
                      }
                      else {
                        fVar138 = *(float *)(*(longlong *)(param_1 + 0xd68) + uVar42 * 4) *
                                  *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar31 * 4);
                      }
                    }
                    auVar125._4_4_ = fVar138;
                    auVar125._0_4_ = fVar138;
                    auVar125._8_4_ = fVar138;
                    auVar125._12_4_ = fVar138;
                  }
                }
              }
            }
            if (param_19 != (uint *)0x0) {
              if (param_17 == 4) {
                uVar30 = *(uint *)*param_7;
                auVar15._4_8_ = 0;
                auVar15._0_4_ = uVar30;
                auVar102._12_3_ = 0;
                auVar102._0_12_ = auVar15;
                auVar102[0xf] = uVar147;
                auVar101._14_2_ = auVar102._14_2_;
                auVar101[0xc] = 0;
                auVar101._0_12_ = auVar15;
                auVar101[0xd] = uVar146;
                auVar100._13_3_ = auVar101._13_3_;
                auVar100[0xc] = 0;
                auVar100._0_12_ = auVar15;
                auVar99._12_4_ = auVar100._12_4_;
                auVar99._4_7_ = 0;
                auVar99._0_4_ = uVar30;
                auVar99[0xb] = uVar145;
                auVar98._11_5_ = auVar99._11_5_;
                auVar98._4_7_ = 0;
                auVar98._0_4_ = uVar30;
                auVar97._10_6_ = auVar98._10_6_;
                auVar97._4_5_ = 0;
                auVar97._0_4_ = uVar30;
                auVar97[9] = uVar144;
                auVar96._9_7_ = auVar97._9_7_;
                auVar96._4_5_ = 0;
                auVar96._0_4_ = uVar30;
                Var18 = CONCAT91(CONCAT81(auVar96._8_8_,uVar143),(char)(uVar30 >> 0x18));
                auVar95._6_10_ = Var18;
                auVar95[5] = uVar142;
                auVar95[4] = (char)(uVar30 >> 0x10);
                auVar95._0_4_ = uVar30;
                auVar24._2_12_ = auVar95._4_12_;
                auVar24[1] = uVar141;
                auVar24[0] = (char)(uVar30 >> 8);
                uVar153 = CONCAT11(uVar140,(char)uVar30);
                auVar94._2_14_ = auVar24;
                auVar105._0_12_ = auVar94._0_12_;
                auVar105._12_2_ = (short)Var18;
                auVar105._14_2_ = uVar11;
                auVar104._12_4_ = auVar105._12_4_;
                auVar104._0_10_ = auVar94._0_10_;
                auVar104._10_2_ = uVar10;
                auVar103._10_6_ = auVar104._10_6_;
                auVar103._0_8_ = auVar94._0_8_;
                auVar103._8_2_ = auVar95._4_2_;
                auVar25._4_8_ = auVar103._8_8_;
                auVar25._2_2_ = uVar9;
                auVar25._0_2_ = auVar24._0_2_;
                auVar51._0_4_ = (float)CONCAT22(uVar8,uVar153);
                auVar51._4_4_ = (float)auVar25._0_4_;
                auVar51._8_4_ = (float)auVar103._8_4_;
                auVar51._12_4_ = (float)auVar104._12_4_;
                auVar52 = divps(auVar51,_DAT_180106020);
              }
              else {
                auVar52._0_8_ = FUN_18002beac(param_7,(uint)param_17);
                auVar52._8_8_ = extraout_XMM0_Qb_01;
              }
              auVar129._0_4_ =
                   auVar132._0_4_ +
                   (*(float *)pauVar4[2] * auVar52._0_4_ * auVar47._0_4_ +
                   *(float *)pauVar4[3] * auVar149._0_4_) * (float)local_138._0_4_ * auVar125._0_4_;
              auVar129._4_4_ =
                   auVar132._4_4_ +
                   (*(float *)(pauVar4[2] + 4) * auVar52._4_4_ * auVar47._4_4_ +
                   *(float *)(pauVar4[3] + 4) * auVar149._4_4_) * (float)local_138._4_4_ *
                   auVar125._4_4_;
              auVar129._8_4_ =
                   auVar132._8_4_ +
                   (*(float *)(pauVar4[2] + 8) * auVar52._8_4_ * auVar47._8_4_ +
                   *(float *)(pauVar4[3] + 8) * auVar149._8_4_) * fStack_130 * auVar125._8_4_;
              auVar129._12_4_ =
                   auVar132._12_4_ +
                   (*(float *)(pauVar4[2] + 0xc) * auVar52._12_4_ * auVar47._12_4_ +
                   *(float *)(pauVar4[3] + 0xc) * auVar149._12_4_) * fStack_12c * auVar125._12_4_;
              auVar132 = auVar129;
            }
            if ((param_20 != (uint *)0x0) && (*(int *)(param_1 + 0x4ec) != 0)) {
              pfVar33 = &local_118;
              if (*(int *)(param_1 + 0x6b0) == 0) {
                pfVar33 = (float *)&local_108;
              }
              fVar138 = (float)local_f8._0_4_ - *pfVar33;
              fVar58 = (float)local_f8._4_4_ - pfVar33[1];
              fVar118 = fStack_f0 - pfVar33[2];
              auVar120._0_4_ = fVar138 * fVar138 + fVar118 * fVar118 + fVar58 * fVar58;
              auVar120._4_4_ = auVar120._0_4_;
              auVar120._8_4_ = auVar120._0_4_;
              auVar120._12_4_ = auVar120._0_4_;
              auVar124 = rsqrtss(auVar120,auVar120);
              fVar119 = auVar124._0_4_;
              auVar121._0_4_ =
                   (fVar119 * fVar138 - fVar57) * fVar130 + (fVar119 * fVar118 - fVar139) * fVar134
                   + (fVar119 * fVar58 - fVar137) * fVar133;
              auVar121._4_4_ = auVar121._0_4_;
              auVar121._8_4_ = auVar121._0_4_;
              auVar121._12_4_ = auVar121._0_4_;
              auVar124 = minps(auVar121,local_128);
              auVar124 = maxps(auVar124,ZEXT816(0));
              uVar30 = (uint)(auVar124._0_4_ * 1024.0);
              auVar127 = auVar28;
              if (*(float *)(param_1 + 0x314) != 0.0) {
                auVar127 = ZEXT816(0);
              }
              if (uVar30 != 0) {
                if ((0x3ff < uVar30) ||
                   (fVar57 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar30 * 4) *
                             *(float *)(param_1 + 0x314), 1024.0 <= ABS(fVar57))) {
                  dVar44 = FUN_1800f7c00((double)auVar124._0_4_,(double)*(float *)(param_1 + 0x314))
                  ;
                  fVar57 = (float)dVar44;
                }
                else {
                  iVar31 = (int)fVar57;
                  uVar42 = (ulonglong)(uint)(int)((fVar57 - (float)iVar31) * 1024.0);
                  if (iVar31 < 0) {
                    fVar57 = *(float *)(*(longlong *)(param_1 + 0xd68) + uVar42 * 4) /
                             *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar31 * 4);
                  }
                  else {
                    fVar57 = *(float *)(*(longlong *)(param_1 + 0xd68) + uVar42 * 4) *
                             *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar31 * 4);
                  }
                }
                auVar127._4_4_ = fVar57;
                auVar127._0_4_ = fVar57;
                auVar127._8_4_ = fVar57;
                auVar127._12_4_ = fVar57;
              }
              if (param_18 == 4) {
                uVar30 = *(uint *)*param_8;
                auVar16._4_8_ = 0;
                auVar16._0_4_ = uVar30;
                auVar114._12_3_ = 0;
                auVar114._0_12_ = auVar16;
                auVar114[0xf] = uVar147;
                auVar113._14_2_ = auVar114._14_2_;
                auVar113[0xc] = 0;
                auVar113._0_12_ = auVar16;
                auVar113[0xd] = uVar146;
                auVar112._13_3_ = auVar113._13_3_;
                auVar112[0xc] = 0;
                auVar112._0_12_ = auVar16;
                auVar111._12_4_ = auVar112._12_4_;
                auVar111._4_7_ = 0;
                auVar111._0_4_ = uVar30;
                auVar111[0xb] = uVar145;
                auVar110._11_5_ = auVar111._11_5_;
                auVar110._4_7_ = 0;
                auVar110._0_4_ = uVar30;
                auVar109._10_6_ = auVar110._10_6_;
                auVar109._4_5_ = 0;
                auVar109._0_4_ = uVar30;
                auVar109[9] = uVar144;
                auVar108._9_7_ = auVar109._9_7_;
                auVar108._4_5_ = 0;
                auVar108._0_4_ = uVar30;
                Var18 = CONCAT91(CONCAT81(auVar108._8_8_,uVar143),(char)(uVar30 >> 0x18));
                auVar107._6_10_ = Var18;
                auVar107[5] = uVar142;
                auVar107[4] = (char)(uVar30 >> 0x10);
                auVar107._0_4_ = uVar30;
                auVar26._2_12_ = auVar107._4_12_;
                auVar26[1] = uVar141;
                auVar26[0] = (char)(uVar30 >> 8);
                uVar154 = CONCAT11(uVar140,(char)uVar30);
                auVar106._2_14_ = auVar26;
                auVar117._0_12_ = auVar106._0_12_;
                auVar117._12_2_ = (short)Var18;
                auVar117._14_2_ = uVar11;
                auVar116._12_4_ = auVar117._12_4_;
                auVar116._0_10_ = auVar106._0_10_;
                auVar116._10_2_ = uVar10;
                auVar115._10_6_ = auVar116._10_6_;
                auVar115._0_8_ = auVar106._0_8_;
                auVar115._8_2_ = auVar107._4_2_;
                auVar27._4_8_ = auVar115._8_8_;
                auVar27._2_2_ = uVar9;
                auVar27._0_2_ = auVar26._0_2_;
                auVar55._0_4_ = (float)CONCAT22(uVar8,uVar154);
                auVar55._4_4_ = (float)auVar27._0_4_;
                auVar55._8_4_ = (float)auVar115._8_4_;
                auVar55._12_4_ = (float)auVar116._12_4_;
                auVar56 = divps(auVar55,_DAT_180106020);
              }
              else {
                lVar37 = FUN_18002beac(param_8,(uint)param_18);
                auVar56._8_4_ = (int)extraout_XMM0_Qb_02;
                auVar56._0_8_ = lVar37;
                auVar56._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
              }
              auVar136._0_4_ =
                   auVar64._0_4_ +
                   *(float *)pauVar4[4] * auVar125._0_4_ * auVar56._0_4_ * (float)local_138._0_4_ *
                   auVar127._0_4_;
              auVar136._4_4_ =
                   auVar64._4_4_ +
                   *(float *)(pauVar4[4] + 4) * auVar125._4_4_ * auVar56._4_4_ *
                   (float)local_138._4_4_ * auVar127._4_4_;
              auVar136._8_4_ =
                   auVar64._8_4_ +
                   *(float *)(pauVar4[4] + 8) * auVar125._8_4_ * auVar56._8_4_ * fStack_130 *
                   auVar127._8_4_;
              auVar136._12_4_ =
                   auVar64._12_4_ +
                   *(float *)(pauVar4[4] + 0xc) * auVar125._12_4_ * auVar56._12_4_ * fStack_12c *
                   auVar127._12_4_;
            }
          }
          uVar39 = uVar39 + 1;
          auVar124 = _DAT_180106020;
          auVar64 = auVar136;
          fVar58 = local_118;
          fVar118 = fStack_114;
          fVar119 = fStack_110;
        } while (uVar39 < uVar41);
      }
      if (param_19 != (uint *)0x0) {
        auVar132 = minps(auVar132,auVar28);
        auVar132 = maxps(auVar132,ZEXT816(0));
        auVar53._0_4_ = (int)(auVar132._0_4_ * auVar124._0_4_);
        auVar53._4_4_ = (int)(auVar132._4_4_ * auVar124._4_4_);
        auVar53._8_4_ = (int)(auVar132._8_4_ * auVar124._8_4_);
        auVar53._12_4_ = (int)(auVar132._12_4_ * auVar124._12_4_);
        auVar132 = packssdw(auVar53,auVar53);
        sVar5 = auVar132._0_2_;
        sVar6 = auVar132._2_2_;
        sVar7 = auVar132._4_2_;
        if (param_17 == 4) {
          uVar39 = *(uint *)*param_7;
        }
        else {
          uVar39 = FUN_18002c660(param_7,(uint)param_17);
        }
        *param_19 = (uVar39 ^ CONCAT12((0 < sVar7) * (sVar7 < 0x100) * auVar132[4] - (0xff < sVar7),
                                       CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar132[2] -
                                                (0xff < sVar6),
                                                (0 < sVar5) * (sVar5 < 0x100) * auVar132[0] -
                                                (0xff < sVar5)))) & 0xffffff ^ uVar39;
        param_19 = (uint *)((longlong)param_19 + (ulonglong)param_21);
      }
      if (param_20 != (uint *)0x0) {
        if (*(int *)(param_1 + 0x4ec) == 0) {
          uVar39 = *param_9 & 0xff000000;
        }
        else {
          auVar132 = minps(auVar136,auVar28);
          auVar132 = maxps(auVar132,ZEXT816(0));
          auVar54._0_4_ = (int)(auVar132._0_4_ * auVar124._0_4_);
          auVar54._4_4_ = (int)(auVar132._4_4_ * auVar124._4_4_);
          auVar54._8_4_ = (int)(auVar132._8_4_ * auVar124._8_4_);
          auVar54._12_4_ = (int)(auVar132._12_4_ * auVar124._12_4_);
          auVar132 = packssdw(auVar54,auVar54);
          sVar5 = auVar132._0_2_;
          sVar6 = auVar132._2_2_;
          sVar7 = auVar132._4_2_;
          uVar39 = (uint)CONCAT12((0 < sVar7) * (sVar7 < 0x100) * auVar132[4] - (0xff < sVar7),
                                  CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar132[2] -
                                           (0xff < sVar6),
                                           (0 < sVar5) * (sVar5 < 0x100) * auVar132[0] -
                                           (0xff < sVar5))) | *param_9 & 0xff000000;
        }
        *param_20 = uVar39;
        param_20 = (uint *)((longlong)param_20 + (ulonglong)param_22);
        param_9 = (uint *)((longlong)param_9 + (ulonglong)param_14);
      }
      local_res20 = local_res20 + 1;
      param_5 = (undefined1 (*) [16])(*param_5 + param_10);
      param_6 = (uint *)((longlong)param_6 + (ulonglong)param_11);
      param_7 = (undefined1 (*) [16])(*param_7 + param_12);
      param_8 = (undefined1 (*) [16])(*param_8 + param_13);
      fVar57 = local_e8;
      fVar137 = fStack_e4;
      fVar138 = fStack_e0;
      fVar139 = fStack_dc;
    } while (local_res20 < param_23);
  }
  return;
}

