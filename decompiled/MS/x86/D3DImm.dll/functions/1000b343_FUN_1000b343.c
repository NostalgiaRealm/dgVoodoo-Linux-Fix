/*
 * FUN_1000b343 at 1000b343
 * undefined __thiscall FUN_1000b343(void * this, int param_1, float * param_2, int param_3, undefined4 * param_4, undefined4 * param_5, uint * param_6, uint * param_7, uint * param_8, int param_9, int param_10, int param_11, int param_12, int param_13, uint * param_14, uint * param_15, int param_16, int param_17, uint param_18)
 * Address ranges: 1000b343-1000be97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000b343(void *this,int param_1,float *param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6,uint *param_7,uint *param_8,int param_9,int param_10,
            int param_11,int param_12,int param_13,uint *param_14,uint *param_15,int param_16,
            int param_17,uint param_18)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [16];
  undefined1 auVar17 [14];
  unkbyte10 Var18;
  undefined1 auVar19 [14];
  undefined1 auVar20 [12];
  SIZE_T SVar21;
  int iVar22;
  void *pvVar23;
  float *pfVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined4 in_XMM0_Da;
  double dVar28;
  undefined4 in_XMM0_Db;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined2 uVar96;
  undefined2 uVar97;
  float in_XMM1_Da;
  float in_XMM1_Db;
  float in_XMM1_Dc;
  float in_XMM1_Dd;
  undefined1 auVar46 [16];
  undefined1 auVar58 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar73;
  undefined1 auVar74 [16];
  float fVar75;
  undefined1 auVar76 [12];
  undefined1 auVar77 [16];
  float fVar84;
  undefined1 auVar78 [12];
  float fVar83;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar85 [12];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar88;
  undefined4 uVar89;
  float fVar90;
  undefined4 uVar91;
  float fVar92;
  undefined4 uVar93;
  float fVar94;
  undefined4 uVar95;
  ulonglong local_130;
  float fStack_128;
  undefined4 uStack_124;
  undefined1 local_120 [8];
  float fStack_118;
  float fStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 local_b0 [16];
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  undefined1 local_80 [8];
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [8];
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [8];
  float fStack_38;
  float fStack_34;
  uint local_28;
  int local_24;
  uint local_20;
  float *local_1c;
  int *local_18;
  void *local_14;
  undefined1 auVar38 [16];
  undefined1 auVar50 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar47 [16];
  undefined1 auVar59 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar48 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar60 [16];
  undefined1 auVar37 [16];
  undefined1 auVar49 [16];
  
  local_110 = in_XMM0_Da;
  uStack_10c = in_XMM0_Db;
  uStack_108 = in_XMM0_Dc;
  uStack_104 = in_XMM0_Dd;
  local_e0 = in_XMM1_Da;
  fStack_dc = in_XMM1_Db;
  fStack_d8 = in_XMM1_Dc;
  fStack_d4 = in_XMM1_Dd;
  local_14 = this;
  FUN_10008d99((int)this);
  iVar22 = *(int *)((int)this + 0x9cc);
  uVar26 = *(uint *)((int)this + 0x17c);
  fVar3 = *(float *)(iVar22 + 0x85c);
  fVar4 = *(float *)(iVar22 + 0x86c);
  fVar75 = fVar3 - *(float *)(iVar22 + 0x858);
  fVar5 = *(float *)(iVar22 + 0x84c);
  auVar81._0_12_ = ZEXT812(0);
  auVar81._12_4_ = 0;
  uVar27 = *(uint *)((int)this + 0x4bc);
  auVar13[0xc] = (char)(uVar27 >> 0x18);
  auVar13._0_12_ = ZEXT712(0);
  local_130 = CONCAT44(fVar75,fVar75) ^ 0x8000000080000000;
  fStack_128 = -(fVar4 - *(float *)(iVar22 + 0x868));
  uStack_124 = 0x3f800000;
  local_d0 = (float)(uVar27 & 0xff);
  fStack_cc = (float)(uVar27 >> 8 & 0xff);
  fStack_c8 = (float)(int)CONCAT32(auVar13._10_3_,(ushort)(byte)(uVar27 >> 0x10));
  fStack_c4 = (float)(uint3)(auVar13._10_3_ >> 0x10);
  if (*(uint *)((int)this + 0x9b4) < uVar26) {
    thunk_FUN_1005cb9c(*(LPVOID *)((int)this + 0x9ac));
    *(undefined4 *)((int)this + 0x9b4) = 0;
    SVar21 = (SIZE_T)((ulonglong)uVar26 * 8);
    if ((int)((ulonglong)uVar26 * 8 >> 0x20) != 0) {
      SVar21 = 0xffffffff;
    }
    iVar22 = FUN_1005cbb9(SVar21);
    auVar81 = ZEXT816(0);
    *(int *)((int)this + 0x9ac) = iVar22;
    uVar27 = 0;
    if (iVar22 != 0) {
      uVar27 = uVar26;
    }
    *(uint *)((int)this + 0x9b4) = uVar27;
  }
  local_24 = *(int *)((int)this + 0x9ac);
  uVar26 = 0;
  local_20 = 0;
  fVar75 = local_d0;
  fVar94 = fStack_cc;
  fVar83 = fStack_c8;
  fVar88 = fStack_c4;
  if ((local_24 != 0) && (uVar27 = 0, *(int *)((int)this + 0x17c) != 0)) {
    pvVar23 = (void *)((int)this + 0x15c);
    do {
      local_1c = (float *)(*(int *)((int)this + 0x178) + uVar27 * 4);
      if (*local_1c != -NAN) {
        uVar26 = FUN_1000863d(pvVar23,(uint)*local_1c,0);
        if (uVar26 == *(uint *)((int)this + 0x164)) {
LAB_1000b4e2:
          local_18 = (int *)0x0;
        }
        else {
          iVar22 = *(int *)((int)this + 0x160);
          iVar25 = uVar26 * 0xa0;
          this = local_14;
          if (((float)*(uint *)(iVar22 + iVar25) != *local_1c) ||
             (*(int *)(iVar22 + 4 + iVar25) != 0)) goto LAB_1000b4e2;
          local_18 = (int *)(iVar25 + 0x20 + iVar22);
        }
        iVar22 = FUN_10008332((void *)((int)this + 0x14c),(uint *)local_1c);
        if ((local_18 != (int *)0x0) && (iVar22 != 0)) {
          *(int **)(local_24 + local_20 * 8) = local_18;
          *(int *)(local_24 + 4 + local_20 * 8) = iVar22;
          local_20 = local_20 + 1;
          this = local_14;
        }
        pvVar23 = (void *)((int)this + 0x15c);
        uVar26 = local_20;
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < *(uint *)((int)this + 0x17c));
  }
  if (*(int *)((int)this + 0x4cc) == 0) {
    local_b0._8_4_ = 0x7f7fffff;
    local_b0._0_8_ = 0x7f7fffff7f7fffff;
    local_b0._12_4_ = 0x7f7fffff;
  }
  else {
    local_b0 = _DAT_100611a0;
  }
  local_28 = 0;
  if (param_18 != 0) {
    local_a0 = local_c0;
    fStack_9c = fStack_bc;
    fStack_98 = fStack_b8;
    fStack_94 = fStack_b4;
    local_50 = local_e0;
    fStack_4c = fStack_dc;
    fStack_48 = fStack_d8;
    fStack_44 = fStack_d4;
    _local_60 = _DAT_100611a0;
    auVar79 = _DAT_10061200;
    do {
      if (uVar26 != 0) {
        pfVar24 = (float *)(local_28 * 0x20 + param_1);
        local_a0 = *pfVar24;
        fStack_9c = pfVar24[1];
        fStack_98 = pfVar24[2];
        fStack_94 = pfVar24[3];
        local_c0 = local_a0;
        fStack_bc = fStack_9c;
        fStack_b8 = fStack_98;
        fStack_b4 = fStack_94;
        if (param_2 == (float *)0x0) {
          pfVar24 = (float *)(local_28 * 0x20 + 0x10 + param_1);
          local_50 = *pfVar24;
          fStack_4c = pfVar24[1];
          fStack_48 = pfVar24[2];
          fStack_44 = pfVar24[3];
          if (*(int *)((int)this + 0x4cc) != 0) {
            fVar90 = local_50 * local_50 + fStack_48 * fStack_48 + fStack_4c * fStack_4c;
            auVar34._4_4_ = fVar90;
            auVar34._0_4_ = fVar90;
            auVar34._8_4_ = fVar90;
            auVar34._12_4_ = fVar90;
            auVar34 = rsqrtss(auVar34,auVar34);
            uVar27 = auVar34._0_4_;
            local_50 = (float)(-(uint)(0.0 < fVar90) & uVar27) * local_50;
            fStack_4c = (float)(-(uint)(0.0 < fVar90) & uVar27) * fStack_4c;
            fStack_48 = (float)(-(uint)(0.0 < fVar90) & uVar27) * fStack_48;
            fStack_44 = (float)(-(uint)(0.0 < fVar90) & uVar27) * 0.0;
          }
        }
        else {
          local_50 = *param_2;
          fStack_4c = param_2[1];
          fStack_48 = param_2[2];
          param_2 = (float *)((int)param_2 + param_3);
          fStack_44 = 0.0;
        }
      }
      uVar89 = *param_4;
      auVar12 = ZEXT812(0);
      auVar45._12_3_ = 0;
      auVar45._0_12_ = auVar12;
      auVar45[0xf] = auVar81[7];
      auVar44._14_2_ = auVar45._14_2_;
      auVar44[0xc] = 0;
      auVar44._0_12_ = auVar12;
      auVar44[0xd] = auVar81[6];
      auVar43._13_3_ = auVar44._13_3_;
      auVar43[0xc] = 0;
      auVar43._0_12_ = auVar12;
      auVar42._12_4_ = auVar43._12_4_;
      auVar42._0_11_ = ZEXT811(0);
      auVar42[0xb] = auVar81[5];
      auVar41._11_5_ = auVar42._11_5_;
      auVar41._0_11_ = ZEXT811(0);
      auVar40._10_6_ = auVar41._10_6_;
      auVar40._0_9_ = (unkuint9)0;
      auVar40[9] = auVar81[4];
      auVar39._9_7_ = auVar40._9_7_;
      auVar39._0_9_ = (unkuint9)0;
      Var18 = CONCAT91(CONCAT81(auVar39._8_8_,auVar81[3]),(char)((uint)uVar89 >> 0x18));
      auVar38._6_10_ = Var18;
      auVar38[5] = auVar81[2];
      auVar38[4] = (char)((uint)uVar89 >> 0x10);
      auVar38._0_4_ = uVar89;
      auVar17._2_12_ = auVar38._4_12_;
      auVar17[1] = auVar81[1];
      auVar17[0] = (char)((uint)uVar89 >> 8);
      uVar96 = CONCAT11(auVar81[0],(char)uVar89);
      auVar37._2_14_ = auVar17;
      auVar48._0_12_ = auVar37._0_12_;
      auVar48._12_2_ = (short)Var18;
      auVar48._14_2_ = auVar81._6_2_;
      auVar47._12_4_ = auVar48._12_4_;
      auVar47._0_10_ = auVar37._0_10_;
      auVar47._10_2_ = auVar81._4_2_;
      auVar46._10_6_ = auVar47._10_6_;
      auVar46._0_8_ = auVar37._0_8_;
      auVar46._8_2_ = auVar38._4_2_;
      auVar12._4_8_ = auVar46._8_8_;
      auVar12._2_2_ = auVar81._2_2_;
      auVar12._0_2_ = auVar17._0_2_;
      auVar29._0_4_ = (float)CONCAT22(auVar81._0_2_,uVar96);
      auVar29._4_4_ = (float)auVar12._0_4_;
      auVar29._8_4_ = (float)auVar46._8_4_;
      auVar29._12_4_ = (float)auVar47._12_4_;
      _local_120 = divps(auVar29,auVar79);
      if (param_14 == (uint *)0x0) {
        _local_80 = ZEXT816(0);
      }
      else {
        uVar89 = *param_5;
        auVar12 = ZEXT812(0);
        auVar57._12_3_ = 0;
        auVar57._0_12_ = auVar12;
        auVar57[0xf] = auVar81[7];
        auVar56._14_2_ = auVar57._14_2_;
        auVar56[0xc] = 0;
        auVar56._0_12_ = auVar12;
        auVar56[0xd] = auVar81[6];
        auVar55._13_3_ = auVar56._13_3_;
        auVar55[0xc] = 0;
        auVar55._0_12_ = auVar12;
        auVar54._12_4_ = auVar55._12_4_;
        auVar54._0_11_ = ZEXT811(0);
        auVar54[0xb] = auVar81[5];
        auVar53._11_5_ = auVar54._11_5_;
        auVar53._0_11_ = ZEXT811(0);
        auVar52._10_6_ = auVar53._10_6_;
        auVar52._0_9_ = (unkuint9)0;
        auVar52[9] = auVar81[4];
        auVar51._9_7_ = auVar52._9_7_;
        auVar51._0_9_ = (unkuint9)0;
        Var18 = CONCAT91(CONCAT81(auVar51._8_8_,auVar81[3]),(char)((uint)uVar89 >> 0x18));
        auVar50._6_10_ = Var18;
        auVar50[5] = auVar81[2];
        auVar50[4] = (char)((uint)uVar89 >> 0x10);
        auVar50._0_4_ = uVar89;
        auVar19._2_12_ = auVar50._4_12_;
        auVar19[1] = auVar81[1];
        auVar19[0] = (char)((uint)uVar89 >> 8);
        uVar97 = CONCAT11(auVar81[0],(char)uVar89);
        auVar49._2_14_ = auVar19;
        auVar60._0_12_ = auVar49._0_12_;
        auVar60._12_2_ = (short)Var18;
        auVar60._14_2_ = auVar81._6_2_;
        auVar59._12_4_ = auVar60._12_4_;
        auVar59._0_10_ = auVar49._0_10_;
        auVar59._10_2_ = auVar81._4_2_;
        auVar58._10_6_ = auVar59._10_6_;
        auVar58._0_8_ = auVar49._0_8_;
        auVar58._8_2_ = auVar50._4_2_;
        auVar20._4_8_ = auVar58._8_8_;
        auVar20._2_2_ = auVar81._2_2_;
        auVar20._0_2_ = auVar19._0_2_;
        auVar30._0_4_ = (float)CONCAT22(auVar81._0_2_,uVar97) + local_120._0_4_ * fVar75;
        auVar30._4_4_ = (float)auVar20._0_4_ + local_120._4_4_ * fVar94;
        auVar30._8_4_ = (float)auVar58._8_4_ + local_120._8_4_ * fVar83;
        auVar30._12_4_ = (float)auVar59._12_4_ + local_120._12_4_ * fVar88;
        _local_80 = divps(auVar30,auVar79);
      }
      local_14 = (void *)0x0;
      _local_40 = ZEXT816(0);
      if (uVar26 != 0) {
        do {
          fVar83 = 0.0;
          fVar75 = 0.0;
          local_1c = *(float **)(local_24 + (int)local_14 * 8);
          piVar7 = *(int **)(local_24 + 4 + (int)local_14 * 8);
          fVar94 = local_1c[3];
          if ((*piVar7 == 3) || (*piVar7 == 4)) {
            fStack_64 = 0.0;
            fVar88 = *local_1c;
            fVar90 = local_1c[1];
            fVar92 = local_1c[2];
          }
          else {
            fVar88 = local_a0 - (float)*(undefined8 *)(piVar7 + 0xd);
            fVar90 = fStack_9c - (float)((ulonglong)*(undefined8 *)(piVar7 + 0xd) >> 0x20);
            fVar92 = fStack_98 - (float)piVar7[0xf];
            fVar94 = fStack_94 - 1.0;
            fVar75 = (float)piVar7[0x13];
            cVar6 = *(char *)(*(int *)((int)this + 0x14) + 0xc);
            fStack_64 = 0.0;
            fVar73 = SQRT(fVar88 * fVar88 + fVar92 * fVar92 + fVar90 * fVar90);
            fVar84 = fVar73;
            fVar83 = fVar73;
            if ((cVar6 != '\0') && (fVar83 = fVar75, fStack_64 = fVar73, (char)piVar7[0x1a] == '\0')
               ) {
              fVar84 = (fVar75 - fVar73) / fVar75;
              fVar84 = (float)(~-(uint)(ABS(fVar84) == INFINITY) & (uint)fVar84);
              fVar83 = fVar73;
              fStack_64 = 0.0;
              if (fVar84 <= 0.0) {
                fVar84 = 0.0;
                fStack_64 = 0.0;
              }
            }
            auVar79._0_12_ = ZEXT812(0);
            auVar79._12_4_ = 0;
            local_60._0_4_ =
                 (fVar84 * fVar84 + 0.0) * local_1c[4] + (fVar84 * 0.0 + 1.0) * local_1c[6] +
                 (fVar84 * 1.0 + 0.0) * local_1c[5];
            local_60._4_4_ = local_60._0_4_;
            fStack_58 = (float)local_60._0_4_;
            fStack_54 = (float)local_60._0_4_;
            if ((char)piVar7[0x1a] == '\0') {
              if (cVar6 == '\0') {
                auVar81 = rcpps(_local_60,_local_60);
                auVar81 = minps(auVar81,_DAT_100611f0);
                _local_60 = maxps(auVar81,auVar79);
              }
            }
            else {
              if ((float)local_60._0_4_ <= 1.0) {
                local_60._0_4_ = 0x3f800000;
              }
              _local_60 = rcpps(_local_60,_local_60);
            }
          }
          auVar66 = ZEXT816(0);
          local_18 = piVar7 + 0x1a;
          if (fVar83 <= fVar75) {
            pvVar23 = local_14;
            fVar75 = fVar88;
            fVar83 = fVar90;
            fVar84 = fVar92;
            if (param_2 != (float *)0x0) {
              iVar22 = 0x8c0;
              if ((char)*local_18 == '\0') {
                iVar22 = 0x900;
              }
              pvVar23 = *(void **)((int)this + 0x9cc);
              pfVar24 = (float *)((int)pvVar23 + iVar22);
              pfVar1 = (float *)((int)pvVar23 + 0x10U + iVar22);
              pfVar2 = (float *)((int)pvVar23 + 0x20U + iVar22);
              auVar66._0_12_ = ZEXT812(0);
              auVar66._12_4_ = 0;
              fVar75 = pfVar24[3] * fVar94 + pfVar24[1] * fVar90 +
                       pfVar24[2] * fVar92 + *pfVar24 * fVar88;
              fVar83 = pfVar1[3] * fVar94 + pfVar1[1] * fVar90 +
                       pfVar1[2] * fVar92 + *pfVar1 * fVar88;
              fVar84 = pfVar2[3] * fVar94 + pfVar2[1] * fVar90 +
                       pfVar2[2] * fVar92 + *pfVar2 * fVar88;
            }
            auVar78._0_4_ = fVar75 * fVar75;
            auVar78._4_4_ = fVar83 * fVar83;
            auVar78._8_4_ = fVar84 * fVar84;
            auVar80._0_4_ = auVar78._0_4_ + auVar78._8_4_ + auVar78._4_4_;
            auVar80._4_8_ = auVar78._4_8_;
            auVar80._12_4_ = 0;
            auVar81 = rsqrtss(auVar80,auVar80);
            fVar94 = auVar81._0_4_;
            uVar89 = DAT_100611a0;
            uVar91 = DAT_100611a0._4_4_;
            uVar93 = DAT_100611a0._8_4_;
            uVar95 = DAT_100611a0._12_4_;
            auVar85._0_4_ = fVar88 * fVar88;
            auVar85._4_4_ = fVar90 * fVar90;
            auVar85._8_4_ = fVar92 * fVar92;
            _local_90 = _DAT_100611a0;
            auVar82._0_4_ =
                 -(fVar94 * fVar75) * local_50 + -(fVar94 * fVar84) * fStack_48 +
                 -(fVar94 * fVar83) * fStack_4c;
            auVar82._4_4_ = auVar82._0_4_;
            auVar82._8_4_ = auVar82._0_4_;
            auVar82._12_4_ = auVar82._0_4_;
            auVar81 = minps(auVar82,local_b0);
            auVar86._0_4_ = auVar85._0_4_ + auVar85._8_4_ + auVar85._4_4_;
            auVar86._4_8_ = auVar85._4_8_;
            auVar86._12_4_ = 0;
            local_f0 = maxps(auVar81,auVar66);
            auVar81 = rsqrtss(auVar86,auVar86);
            fVar75 = auVar81._0_4_;
            local_100 = fVar75 * fVar88;
            fStack_fc = fVar75 * fVar90;
            fStack_f8 = fVar75 * fVar92;
            fStack_f4 = fVar75 * 0.0;
            auVar67 = _local_90;
            local_70 = fStack_64;
            fStack_6c = fStack_64;
            fStack_68 = fStack_64;
            if (*piVar7 == 2) {
              fVar75 = *local_1c * fVar75 * fVar88 + local_1c[2] * fVar75 * fVar92 +
                       local_1c[1] * fVar75 * fVar90;
              auVar31._4_4_ = fVar75;
              auVar31._0_4_ = fVar75;
              auVar31._8_4_ = fVar75;
              auVar31._12_4_ = fVar75;
              auVar32._4_12_ = auVar31._4_12_;
              auVar32._0_4_ = -(uint)(fVar75 <= local_1c[0x1c]);
              uVar26 = movmskps(pvVar23,auVar32);
              if ((uVar26 & 1) != 0) {
                auVar74._0_4_ = fVar75 - local_1c[0x18];
                auVar74._4_4_ = fVar75 - local_1c[0x19];
                auVar74._8_4_ = fVar75 - local_1c[0x1a];
                auVar74._12_4_ = fVar75 - local_1c[0x1b];
                auVar81 = divps(auVar74,*(undefined1 (*) [16])(local_1c + 0x14));
                auVar81 = maxps(auVar81,_DAT_100610a0);
                _local_90 = minps(auVar81,_DAT_100611a0);
                fVar75 = local_90._0_4_;
                auVar33._4_4_ = -(uint)(local_90._4_4_ == 0.0);
                auVar33._0_4_ = -(uint)(fVar75 == 1.0);
                auVar33._8_4_ = -(uint)(local_90._8_4_ == 0.0);
                auVar33._12_4_ = -(uint)(local_90._12_4_ == 0.0);
                iVar22 = movmskps(uVar26,auVar33);
                auVar67 = _local_90;
                if (iVar22 == 0) {
                  uVar26 = (uint)(fVar75 * 1024.0);
                  if ((float)piVar7[0x14] == 0.0) {
                    auVar66 = _DAT_100611a0;
                  }
                  auVar67 = auVar66;
                  if (uVar26 != 0) {
                    if ((0x3ff < uVar26) ||
                       (fVar94 = *(float *)(*(int *)((int)this + 0x950) + uVar26 * 4) *
                                 (float)piVar7[0x14], 1024.0 <= ABS(fVar94))) {
                      dVar28 = (double)fVar75;
                      FUN_1005c950();
                      uVar89 = 0x3f800000;
                      uVar91 = 0x3f800000;
                      uVar93 = 0x3f800000;
                      uVar95 = 0x3f800000;
                      fVar75 = (float)dVar28;
                    }
                    else {
                      iVar22 = (int)fVar94;
                      fVar75 = *(float *)(*(int *)((int)this + 0x954) +
                                         (int)((fVar94 - (float)iVar22) * 1024.0) * 4);
                      if (iVar22 < 0) {
                        fVar75 = fVar75 / *(float *)(*(int *)((int)this + 0x958) + iVar22 * -4);
                      }
                      else {
                        fVar75 = fVar75 * *(float *)(*(int *)((int)this + 0x958) + iVar22 * 4);
                      }
                    }
                    auVar67._4_4_ = fVar75;
                    auVar67._0_4_ = fVar75;
                    auVar67._8_4_ = fVar75;
                    auVar67._12_4_ = fVar75;
                  }
                }
              }
            }
            _local_90 = auVar67;
            piVar7 = local_18;
            if (param_14 != (uint *)0x0) {
              if ((char)*local_18 == '\0') {
                uVar26 = *param_6;
                auVar14[0xc] = (char)(uVar26 >> 0x18);
                auVar14._0_12_ = ZEXT712(0);
                auVar68._0_4_ = (float)(uVar26 & 0xff);
                auVar68._4_4_ = (float)(uVar26 >> 8 & 0xff);
                auVar68._8_4_ = (float)(int)CONCAT32(auVar14._10_3_,(ushort)(byte)(uVar26 >> 0x10));
                auVar68._12_4_ = (float)(uint3)(auVar14._10_3_ >> 0x10);
                auVar69 = divps(auVar68,_DAT_10061200);
              }
              else {
                auVar69._4_4_ = uStack_10c;
                auVar69._0_4_ = local_110;
                auVar69._8_4_ = uStack_108;
                auVar69._12_4_ = uStack_104;
              }
              local_80._0_4_ =
                   (local_1c[8] * auVar69._0_4_ * local_f0._0_4_ +
                   local_1c[0xc] * (float)local_120._0_4_) * (float)local_60._0_4_ * local_90._0_4_
                   + (float)local_80._0_4_;
              local_80._4_4_ =
                   (local_1c[9] * auVar69._4_4_ * local_f0._4_4_ +
                   local_1c[0xd] * (float)local_120._4_4_) * (float)local_60._4_4_ * local_90._4_4_
                   + (float)local_80._4_4_;
              fStack_78 = (local_1c[10] * auVar69._8_4_ * local_f0._8_4_ +
                          local_1c[0xe] * fStack_118) * fStack_58 * local_90._8_4_ + fStack_78;
              fStack_74 = (local_1c[0xb] * auVar69._12_4_ * local_f0._12_4_ +
                          local_1c[0xf] * fStack_114) * fStack_54 * local_90._12_4_ + fStack_74;
            }
            if (((param_15 != (uint *)0x0) && (*(int *)((int)this + 0x304) != 0)) &&
               (fVar75 = *(float *)((int)this + 0x144), fVar75 != 0.0)) {
              pfVar24 = &local_c0;
              if (*(int *)((int)this + 0x4c8) == 0) {
                pfVar24 = (float *)&local_130;
              }
              fVar94 = fVar5 - *pfVar24;
              fVar83 = fVar3 - pfVar24[1];
              fVar88 = fVar4 - pfVar24[2];
              auVar76._0_4_ = fVar94 * fVar94;
              auVar76._4_4_ = fVar83 * fVar83;
              auVar76._8_4_ = fVar88 * fVar88;
              auVar77._0_4_ = auVar76._0_4_ + auVar76._8_4_ + auVar76._4_4_;
              auVar77._4_8_ = auVar76._4_8_;
              auVar77._12_4_ = 0;
              auVar81 = rsqrtss(auVar77,auVar77);
              fVar90 = auVar81._0_4_;
              fVar94 = fVar90 * fVar94 - local_100;
              fVar83 = fVar90 * fVar83 - fStack_fc;
              fVar88 = fVar90 * fVar88 - fStack_f8;
              fVar90 = fVar90 * 0.0 - fStack_f4;
              auVar87._0_12_ = ZEXT812(0);
              auVar87._12_4_ = 0;
              if (param_2 != (float *)0x0) {
                iVar22 = *(int *)((int)this + 0x9cc);
                fVar92 = *(float *)(iVar22 + 0x910) * fVar94;
                fVar84 = *(float *)(iVar22 + 0x920) * fVar94;
                fVar73 = *(float *)(iVar22 + 0x924) * fVar83;
                fVar94 = fVar90 * *(float *)(iVar22 + 0x90c) + fVar83 * *(float *)(iVar22 + 0x904) +
                         fVar88 * *(float *)(iVar22 + 0x908) + fVar94 * *(float *)(iVar22 + 0x900);
                fVar83 = *(float *)(iVar22 + 0x91c) * fVar90 + *(float *)(iVar22 + 0x914) * fVar83 +
                         *(float *)(iVar22 + 0x918) * fVar88 + fVar92;
                fVar88 = *(float *)(iVar22 + 0x92c) * fVar90 + fVar73 +
                         *(float *)(iVar22 + 0x928) * fVar88 + fVar84;
              }
              auVar65._0_4_ = fVar94 * fVar94;
              auVar65._4_4_ = fVar83 * fVar83;
              auVar65._8_4_ = fVar88 * fVar88;
              auVar70._0_4_ = auVar65._0_4_ + auVar65._8_4_ + auVar65._4_4_;
              auVar70._4_8_ = auVar65._4_8_;
              auVar70._12_4_ = 0;
              auVar81 = rsqrtss(auVar70,auVar70);
              fVar90 = auVar81._0_4_;
              auVar71._0_4_ =
                   fVar90 * fVar94 * local_50 + fVar90 * fVar88 * fStack_48 +
                   fVar90 * fVar83 * fStack_4c;
              auVar71._4_4_ = auVar71._0_4_;
              auVar71._8_4_ = auVar71._0_4_;
              auVar71._12_4_ = auVar71._0_4_;
              auVar11._4_4_ = uVar91;
              auVar11._0_4_ = uVar89;
              auVar11._8_4_ = uVar93;
              auVar11._12_4_ = uVar95;
              auVar81 = minps(auVar71,auVar11);
              auVar81 = maxps(auVar81,auVar87);
              fVar94 = (float)(-(uint)(*(float *)((int)this + 0x148) < auVar81._0_4_) &
                              (uint)auVar81._0_4_);
              uVar26 = (uint)(fVar94 * 1024.0);
              if (fVar75 == 0.0) {
                auVar72._4_4_ = uVar91;
                auVar72._0_4_ = uVar89;
                auVar72._8_4_ = uVar93;
                auVar72._12_4_ = uVar95;
              }
              else {
                auVar72 = ZEXT816(0);
              }
              if (uVar26 != 0) {
                if ((0x3ff < uVar26) ||
                   (fVar75 = *(float *)(*(int *)((int)this + 0x950) + uVar26 * 4) * fVar75,
                   1024.0 <= ABS(fVar75))) {
                  dVar28 = (double)fVar94;
                  FUN_1005c950();
                  fVar75 = (float)dVar28;
                }
                else {
                  iVar22 = (int)fVar75;
                  iVar25 = (int)((fVar75 - (float)iVar22) * 1024.0);
                  if (iVar22 < 0) {
                    fVar75 = *(float *)(*(int *)((int)this + 0x954) + iVar25 * 4) /
                             *(float *)(*(int *)((int)this + 0x958) + iVar22 * -4);
                  }
                  else {
                    fVar75 = *(float *)(*(int *)((int)this + 0x954) + iVar25 * 4) *
                             *(float *)(*(int *)((int)this + 0x958) + iVar22 * 4);
                  }
                }
                auVar72._4_4_ = fVar75;
                auVar72._0_4_ = fVar75;
                auVar72._8_4_ = fVar75;
                auVar72._12_4_ = fVar75;
              }
              auVar16._4_4_ = fStack_6c;
              auVar16._0_4_ = local_70;
              auVar16._8_4_ = fStack_68;
              auVar16._12_4_ = fStack_64;
              if (0.0 < local_70) {
                auVar72 = divps(auVar72,auVar16);
              }
              if ((char)*piVar7 == '\0') {
                uVar26 = *param_7;
                auVar15[0xc] = (char)(uVar26 >> 0x18);
                auVar15._0_12_ = ZEXT712(0);
                auVar61._0_4_ = (float)(uVar26 & 0xff);
                auVar61._4_4_ = (float)(uVar26 >> 8 & 0xff);
                auVar61._8_4_ = (float)(int)CONCAT32(auVar15._10_3_,(ushort)(byte)(uVar26 >> 0x10));
                auVar61._12_4_ = (float)(uint3)(auVar15._10_3_ >> 0x10);
                auVar62 = divps(auVar61,_DAT_10061200);
              }
              else {
                auVar62._4_4_ = fStack_dc;
                auVar62._0_4_ = local_e0;
                auVar62._8_4_ = fStack_d8;
                auVar62._12_4_ = fStack_d4;
              }
              local_40._0_4_ =
                   local_1c[0x10] * (float)local_90._0_4_ * auVar62._0_4_ * (float)local_60._0_4_ *
                   auVar72._0_4_ + (float)local_40._0_4_;
              local_40._4_4_ =
                   local_1c[0x11] * (float)local_90._4_4_ * auVar62._4_4_ * (float)local_60._4_4_ *
                   auVar72._4_4_ + (float)local_40._4_4_;
              fStack_38 = local_1c[0x12] * fStack_88 * auVar62._8_4_ * fStack_58 * auVar72._8_4_ +
                          fStack_38;
              fStack_34 = local_1c[0x13] * fStack_84 * auVar62._12_4_ * fStack_54 * auVar72._12_4_ +
                          fStack_34;
            }
          }
          local_14 = (void *)((int)local_14 + 1);
          _local_60 = _DAT_100611a0;
        } while (local_14 < local_20);
        auVar81 = ZEXT816(0);
        uVar26 = local_20;
        auVar79 = _DAT_10061200;
      }
      _local_60 = _DAT_100611a0;
      if (param_14 != (uint *)0x0) {
        auVar34 = minps(_local_80,_DAT_100611a0);
        auVar34 = maxps(auVar34,ZEXT816(0));
        auVar63._0_8_ =
             CONCAT44((int)(auVar34._4_4_ * auVar79._4_4_),(int)(auVar34._0_4_ * auVar79._0_4_));
        auVar63._8_4_ = (int)(auVar34._8_4_ * auVar79._8_4_);
        auVar63._12_4_ = (int)(auVar34._12_4_ * auVar79._12_4_);
        auVar35._8_4_ = auVar63._8_4_;
        auVar35._0_8_ = auVar63._0_8_;
        auVar35._12_4_ = auVar63._12_4_;
        auVar34 = packssdw(auVar35,auVar63);
        sVar8 = auVar34._0_2_;
        sVar9 = auVar34._2_2_;
        sVar10 = auVar34._4_2_;
        *param_14 = (uint)CONCAT12((0 < sVar10) * (sVar10 < 0x100) * auVar34[4] - (0xff < sVar10),
                                   CONCAT11((0 < sVar9) * (sVar9 < 0x100) * auVar34[2] -
                                            (0xff < sVar9),
                                            (0 < sVar8) * (sVar8 < 0x100) * auVar34[0] -
                                            (0xff < sVar8))) | *param_6 & 0xff000000;
        param_14 = (uint *)((int)param_14 + param_16);
      }
      if (param_15 != (uint *)0x0) {
        if (*(int *)((int)this + 0x304) == 0) {
          uVar27 = *param_8 & 0xff000000;
        }
        else {
          auVar34 = minps(_local_40,_local_60);
          auVar34 = maxps(auVar34,ZEXT816(0));
          auVar64._0_8_ =
               CONCAT44((int)(auVar34._4_4_ * auVar79._4_4_),(int)(auVar34._0_4_ * auVar79._0_4_));
          auVar64._8_4_ = (int)(auVar34._8_4_ * auVar79._8_4_);
          auVar64._12_4_ = (int)(auVar34._12_4_ * auVar79._12_4_);
          auVar36._8_4_ = auVar64._8_4_;
          auVar36._0_8_ = auVar64._0_8_;
          auVar36._12_4_ = auVar64._12_4_;
          auVar34 = packssdw(auVar36,auVar64);
          sVar8 = auVar34._0_2_;
          sVar9 = auVar34._2_2_;
          sVar10 = auVar34._4_2_;
          uVar27 = (uint)CONCAT12((0 < sVar10) * (sVar10 < 0x100) * auVar34[4] - (0xff < sVar10),
                                  CONCAT11((0 < sVar9) * (sVar9 < 0x100) * auVar34[2] -
                                           (0xff < sVar9),
                                           (0 < sVar8) * (sVar8 < 0x100) * auVar34[0] -
                                           (0xff < sVar8))) | *param_8 & 0xff000000;
        }
        *param_15 = uVar27;
        param_15 = (uint *)((int)param_15 + param_17);
        param_8 = (uint *)((int)param_8 + param_13);
      }
      param_5 = (undefined4 *)((int)param_5 + param_10);
      param_6 = (uint *)((int)param_6 + param_11);
      param_4 = (undefined4 *)((int)param_4 + param_9);
      param_7 = (uint *)((int)param_7 + param_12);
      local_28 = local_28 + 1;
      fVar75 = local_d0;
      fVar94 = fStack_cc;
      fVar83 = fStack_c8;
      fVar88 = fStack_c4;
    } while (local_28 < param_18);
  }
  return;
}

