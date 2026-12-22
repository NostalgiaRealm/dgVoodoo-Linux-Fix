/*
 * FUN_1001887f at 1001887f
 * undefined __thiscall FUN_1001887f(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, uint * param_6, uint * param_7, uint * param_8, int param_9, int param_10, int param_11, int param_12, int param_13, uint * param_14, uint * param_15, int param_16, int param_17, uint param_18)
 * Address ranges: 1001887f-1001919c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1001887f(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6,uint *param_7,uint *param_8,int param_9,int param_10,
            int param_11,int param_12,int param_13,uint *param_14,uint *param_15,int param_16,
            int param_17,uint param_18)

{
  float *pfVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [14];
  unkbyte10 Var12;
  undefined1 auVar13 [14];
  undefined1 auVar14 [12];
  SIZE_T SVar15;
  int iVar16;
  float *pfVar17;
  void *this_00;
  uint uVar18;
  uint uVar19;
  int iVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined2 uVar80;
  undefined2 uVar81;
  float fVar35;
  float fVar63;
  float fVar64;
  undefined1 auVar45 [16];
  undefined1 auVar57 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  undefined1 auVar70 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [12];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar77;
  float fVar78;
  float fVar79;
  ulonglong local_110;
  float fStack_108;
  undefined4 uStack_104;
  undefined1 local_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined8 local_d0;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  undefined1 local_80 [16];
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [8];
  float fStack_38;
  float fStack_34;
  int local_24;
  int local_20;
  void *local_1c;
  uint local_18;
  uint *local_14;
  undefined1 auVar37 [16];
  undefined1 auVar49 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar46 [16];
  undefined1 auVar58 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar59 [16];
  undefined1 auVar36 [16];
  undefined1 auVar48 [16];
  
  local_1c = this;
  FUN_100168f7((int)this);
  iVar16 = *(int *)((int)this + 0xabc);
  uVar18 = *(uint *)((int)this + 0x178);
  fVar68 = *(float *)(iVar16 + 0x865c) - *(float *)(iVar16 + 0x8658);
  local_d0 = CONCAT44(*(float *)(iVar16 + 0x865c),*(undefined4 *)(iVar16 + 0x864c));
  fStack_c8 = *(float *)(iVar16 + 0x866c);
  fStack_c4 = 1.0;
  auVar26._0_12_ = ZEXT812(0);
  auVar26._12_4_ = 0;
  uVar19 = *(uint *)((int)this + 0x4b8);
  auVar8[0xc] = (char)(uVar19 >> 0x18);
  auVar8._0_12_ = ZEXT712(0);
  local_110 = CONCAT44(fVar68,fVar68) ^ 0x8000000080000000;
  fStack_108 = -(*(float *)(iVar16 + 0x866c) - *(float *)(iVar16 + 0x8668));
  uStack_104 = 0x3f800000;
  local_c0 = (float)(uVar19 & 0xff);
  fStack_bc = (float)(uVar19 >> 8 & 0xff);
  fStack_b8 = (float)(int)CONCAT32(auVar8._10_3_,(ushort)(byte)(uVar19 >> 0x10));
  fStack_b4 = (float)(uint3)(auVar8._10_3_ >> 0x10);
  if (*(uint *)((int)this + 0xaa4) < uVar18) {
    thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0xa9c));
    *(undefined4 *)((int)this + 0xaa4) = 0;
    SVar15 = (SIZE_T)((ulonglong)uVar18 * 8);
    if ((int)((ulonglong)uVar18 * 8 >> 0x20) != 0) {
      SVar15 = 0xffffffff;
    }
    iVar16 = FUN_100ae389(SVar15);
    auVar26 = ZEXT816(0);
    *(int *)((int)this + 0xa9c) = iVar16;
    uVar19 = 0;
    if (iVar16 != 0) {
      uVar19 = uVar18;
    }
    *(uint *)((int)this + 0xaa4) = uVar19;
  }
  local_20 = *(int *)((int)this + 0xa9c);
  uVar18 = 0;
  local_18 = 0;
  fVar68 = local_c0;
  fVar63 = fStack_bc;
  fVar64 = fStack_b8;
  fVar69 = fStack_b4;
  if ((local_20 != 0) && (uVar19 = 0, *(int *)((int)this + 0x178) != 0)) {
    this_00 = (void *)((int)this + 0x158);
    do {
      local_14 = (uint *)(*(int *)((int)this + 0x174) + uVar19 * 4);
      if (*local_14 != 0xffffffff) {
        uVar18 = FUN_100161d4(this_00,*local_14,0);
        if (uVar18 == *(uint *)((int)this + 0x160)) {
LAB_10018a10:
          local_24 = 0;
        }
        else {
          iVar16 = *(int *)((int)this + 0x15c);
          local_24 = uVar18 * 0xa0;
          this = local_1c;
          if ((*(uint *)(local_24 + iVar16) != *local_14) || (*(int *)(local_24 + 4 + iVar16) != 0))
          goto LAB_10018a10;
          local_24 = iVar16 + 0x20 + local_24;
        }
        iVar16 = FUN_100092a7((void *)((int)this + 0x148),local_14);
        if ((local_24 != 0) && (iVar16 != 0)) {
          *(int *)(local_20 + local_18 * 8) = local_24;
          *(int *)(local_20 + 4 + local_18 * 8) = iVar16;
          local_18 = local_18 + 1;
          this = local_1c;
        }
        this_00 = (void *)((int)this + 0x158);
        uVar18 = local_18;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(uint *)((int)this + 0x178));
  }
  if (*(int *)((int)this + 0x4c8) == 0) {
    local_80._8_4_ = 0x7f7fffff;
    local_80._0_8_ = 0x7f7fffff7f7fffff;
    local_80._12_4_ = 0x7f7fffff;
  }
  else {
    local_80 = _DAT_100b7160;
  }
  local_1c = (void *)0x0;
  if (param_18 != 0) {
    local_a0 = local_b0;
    fStack_9c = fStack_ac;
    fStack_98 = fStack_a8;
    fStack_94 = fStack_a4;
    _local_40 = _DAT_100b7160;
    fVar35 = (float)local_d0;
    fVar77 = local_d0._4_4_;
    fVar78 = fStack_c8;
    fVar79 = fStack_c4;
    do {
      local_60 = fVar35;
      fStack_5c = fVar77;
      fStack_58 = fVar78;
      fStack_54 = fVar79;
      if (uVar18 != 0) {
        pfVar1 = (float *)((int)local_1c * 0x20 + param_1);
        local_a0 = *pfVar1;
        fStack_9c = pfVar1[1];
        fStack_98 = pfVar1[2];
        fStack_94 = pfVar1[3];
        pfVar1 = (float *)((int)local_1c * 0x20 + 0x10 + param_1);
        local_60 = *pfVar1;
        fStack_5c = pfVar1[1];
        fStack_58 = pfVar1[2];
        fStack_54 = pfVar1[3];
        local_b0 = local_a0;
        fStack_ac = fStack_9c;
        fStack_a8 = fStack_98;
        fStack_a4 = fStack_94;
        if (*(int *)((int)this + 0x4c8) != 0) {
          fVar35 = local_60 * local_60 + fStack_58 * fStack_58 + fStack_5c * fStack_5c;
          auVar22._4_4_ = fVar35;
          auVar22._0_4_ = fVar35;
          auVar22._8_4_ = fVar35;
          auVar22._12_4_ = fVar35;
          auVar22 = rsqrtss(auVar22,auVar22);
          uVar19 = auVar22._0_4_;
          local_60 = (float)(-(uint)(0.0 < fVar35) & uVar19) * local_60;
          fStack_5c = (float)(-(uint)(0.0 < fVar35) & uVar19) * fStack_5c;
          fStack_58 = (float)(-(uint)(0.0 < fVar35) & uVar19) * fStack_58;
          fStack_54 = (float)(-(uint)(0.0 < fVar35) & uVar19) * 0.0;
        }
      }
      uVar2 = *param_4;
      auVar7 = ZEXT812(0);
      auVar44._12_3_ = 0;
      auVar44._0_12_ = auVar7;
      auVar44[0xf] = auVar26[7];
      auVar43._14_2_ = auVar44._14_2_;
      auVar43[0xc] = 0;
      auVar43._0_12_ = auVar7;
      auVar43[0xd] = auVar26[6];
      auVar42._13_3_ = auVar43._13_3_;
      auVar42[0xc] = 0;
      auVar42._0_12_ = auVar7;
      auVar41._12_4_ = auVar42._12_4_;
      auVar41._0_11_ = ZEXT811(0);
      auVar41[0xb] = auVar26[5];
      auVar40._11_5_ = auVar41._11_5_;
      auVar40._0_11_ = ZEXT811(0);
      auVar39._10_6_ = auVar40._10_6_;
      auVar39._0_9_ = (unkuint9)0;
      auVar39[9] = auVar26[4];
      auVar38._9_7_ = auVar39._9_7_;
      auVar38._0_9_ = (unkuint9)0;
      Var12 = CONCAT91(CONCAT81(auVar38._8_8_,auVar26[3]),(char)((uint)uVar2 >> 0x18));
      auVar37._6_10_ = Var12;
      auVar37[5] = auVar26[2];
      auVar37[4] = (char)((uint)uVar2 >> 0x10);
      auVar37._0_4_ = uVar2;
      auVar11._2_12_ = auVar37._4_12_;
      auVar11[1] = auVar26[1];
      auVar11[0] = (char)((uint)uVar2 >> 8);
      uVar80 = CONCAT11(auVar26[0],(char)uVar2);
      auVar36._2_14_ = auVar11;
      auVar47._0_12_ = auVar36._0_12_;
      auVar47._12_2_ = (short)Var12;
      auVar47._14_2_ = auVar26._6_2_;
      auVar46._12_4_ = auVar47._12_4_;
      auVar46._0_10_ = auVar36._0_10_;
      auVar46._10_2_ = auVar26._4_2_;
      auVar45._10_6_ = auVar46._10_6_;
      auVar45._0_8_ = auVar36._0_8_;
      auVar45._8_2_ = auVar37._4_2_;
      auVar7._4_8_ = auVar45._8_8_;
      auVar7._2_2_ = auVar26._2_2_;
      auVar7._0_2_ = auVar11._0_2_;
      auVar23._0_4_ = (float)CONCAT22(auVar26._0_2_,uVar80);
      auVar23._4_4_ = (float)auVar7._0_4_;
      auVar23._8_4_ = (float)auVar45._8_4_;
      auVar23._12_4_ = (float)auVar46._12_4_;
      _local_100 = divps(auVar23,_DAT_100b71c0);
      if (param_14 == (uint *)0x0) {
        _local_70 = ZEXT816(0);
      }
      else {
        uVar2 = *param_5;
        auVar7 = ZEXT812(0);
        auVar56._12_3_ = 0;
        auVar56._0_12_ = auVar7;
        auVar56[0xf] = auVar26[7];
        auVar55._14_2_ = auVar56._14_2_;
        auVar55[0xc] = 0;
        auVar55._0_12_ = auVar7;
        auVar55[0xd] = auVar26[6];
        auVar54._13_3_ = auVar55._13_3_;
        auVar54[0xc] = 0;
        auVar54._0_12_ = auVar7;
        auVar53._12_4_ = auVar54._12_4_;
        auVar53._0_11_ = ZEXT811(0);
        auVar53[0xb] = auVar26[5];
        auVar52._11_5_ = auVar53._11_5_;
        auVar52._0_11_ = ZEXT811(0);
        auVar51._10_6_ = auVar52._10_6_;
        auVar51._0_9_ = (unkuint9)0;
        auVar51[9] = auVar26[4];
        auVar50._9_7_ = auVar51._9_7_;
        auVar50._0_9_ = (unkuint9)0;
        Var12 = CONCAT91(CONCAT81(auVar50._8_8_,auVar26[3]),(char)((uint)uVar2 >> 0x18));
        auVar49._6_10_ = Var12;
        auVar49[5] = auVar26[2];
        auVar49[4] = (char)((uint)uVar2 >> 0x10);
        auVar49._0_4_ = uVar2;
        auVar13._2_12_ = auVar49._4_12_;
        auVar13[1] = auVar26[1];
        auVar13[0] = (char)((uint)uVar2 >> 8);
        uVar81 = CONCAT11(auVar26[0],(char)uVar2);
        auVar48._2_14_ = auVar13;
        auVar59._0_12_ = auVar48._0_12_;
        auVar59._12_2_ = (short)Var12;
        auVar59._14_2_ = auVar26._6_2_;
        auVar58._12_4_ = auVar59._12_4_;
        auVar58._0_10_ = auVar48._0_10_;
        auVar58._10_2_ = auVar26._4_2_;
        auVar57._10_6_ = auVar58._10_6_;
        auVar57._0_8_ = auVar48._0_8_;
        auVar57._8_2_ = auVar49._4_2_;
        auVar14._4_8_ = auVar57._8_8_;
        auVar14._2_2_ = auVar26._2_2_;
        auVar14._0_2_ = auVar13._0_2_;
        auVar24._0_4_ = (float)CONCAT22(auVar26._0_2_,uVar81) + local_100._0_4_ * fVar68;
        auVar24._4_4_ = (float)auVar14._0_4_ + local_100._4_4_ * fVar63;
        auVar24._8_4_ = (float)auVar57._8_4_ + local_100._8_4_ * fVar64;
        auVar24._12_4_ = (float)auVar58._12_4_ + local_100._12_4_ * fVar69;
        _local_70 = divps(auVar24,_DAT_100b71c0);
      }
      local_14 = (uint *)0x0;
      _local_50 = ZEXT816(0);
      auVar75 = ZEXT816(0);
      auVar65 = auVar75;
      fVar35 = local_60;
      fVar77 = fStack_5c;
      fVar78 = fStack_58;
      fVar79 = fStack_54;
      if (uVar18 != 0) {
        do {
          fVar68 = 0.0;
          pfVar1 = *(float **)(local_20 + (int)local_14 * 8);
          piVar3 = *(int **)(local_20 + 4 + (int)local_14 * 8);
          auVar75 = auVar65;
          local_e0 = *pfVar1;
          fStack_dc = pfVar1[1];
          fStack_d8 = pfVar1[2];
          if (*piVar3 != 3) {
            local_e0 = local_a0 - (float)*(undefined8 *)(piVar3 + 0xd);
            fStack_dc = fStack_9c - (float)((ulonglong)*(undefined8 *)(piVar3 + 0xd) >> 0x20);
            fStack_d8 = fStack_98 - (float)piVar3[0xf];
            fVar68 = (float)piVar3[0x13];
            auVar65._0_4_ =
                 SQRT(local_e0 * local_e0 + fStack_d8 * fStack_d8 + fStack_dc * fStack_dc);
            auVar65._4_4_ = auVar65._0_4_;
            auVar65._8_4_ = auVar65._0_4_;
            auVar65._12_4_ = auVar65._0_4_;
            auVar75._0_12_ = ZEXT812(0);
            auVar75._12_4_ = 0;
            fVar63 = (auVar65._0_4_ * 1.0 + 0.0) * pfVar1[5];
            auVar25._4_4_ = fVar63;
            auVar25._0_4_ = fVar63;
            auVar25._8_4_ = fVar63;
            auVar25._12_4_ = fVar63;
            auVar60._0_4_ =
                 (auVar65._0_4_ * auVar65._0_4_ + 0.0) * pfVar1[4] +
                 (auVar65._0_4_ * 0.0 + 1.0) * pfVar1[6] + fVar63;
            auVar60._4_4_ = auVar60._0_4_;
            auVar60._8_4_ = auVar60._0_4_;
            auVar60._12_4_ = auVar60._0_4_;
            auVar26 = rcpps(auVar25,auVar60);
            local_40._0_4_ = ~-(uint)(auVar60._0_4_ == 0.0) & auVar26._0_4_;
            local_40._4_4_ = ~-(uint)(auVar60._0_4_ == 0.0) & auVar26._4_4_;
            fStack_38 = (float)(~-(uint)(auVar60._0_4_ == 0.0) & auVar26._8_4_);
            fStack_34 = (float)(~-(uint)(auVar60._0_4_ == 0.0) & auVar26._12_4_);
          }
          if (auVar65._0_4_ <= fVar68) {
            auVar73._0_4_ = local_e0 * local_e0;
            auVar73._4_4_ = fStack_dc * fStack_dc;
            auVar73._8_4_ = fStack_d8 * fStack_d8;
            auVar74._0_4_ = auVar73._0_4_ + auVar73._8_4_ + auVar73._4_4_;
            auVar74._4_8_ = auVar73._4_8_;
            auVar74._12_4_ = 0;
            auVar26 = rsqrtss(auVar74,auVar74);
            fVar68 = auVar26._0_4_;
            local_e0 = fVar68 * local_e0;
            fStack_dc = fVar68 * fStack_dc;
            fStack_d8 = fVar68 * fStack_d8;
            _local_90 = _DAT_100b7160;
            fStack_d4 = fVar68 * 0.0;
            auVar76._0_4_ = -local_e0 * fVar35 + -fStack_d8 * fVar78 + -fStack_dc * fVar77;
            auVar76._4_4_ = auVar76._0_4_;
            auVar76._8_4_ = auVar76._0_4_;
            auVar76._12_4_ = auVar76._0_4_;
            auVar26 = minps(auVar76,local_80);
            local_f0 = maxps(auVar26,ZEXT816(0));
            auVar66 = _local_90;
            if (*piVar3 == 2) {
              fVar68 = *pfVar1 * local_e0 + pfVar1[2] * fStack_d8 + pfVar1[1] * fStack_dc;
              auVar27._4_4_ = fVar68;
              auVar27._0_4_ = fVar68;
              auVar27._8_4_ = fVar68;
              auVar27._12_4_ = fVar68;
              auVar28._4_12_ = auVar27._4_12_;
              auVar28._0_4_ = -(uint)(fVar68 <= pfVar1[0x1c]);
              uVar18 = movmskps(local_14,auVar28);
              if ((uVar18 & 1) != 0) {
                auVar67._0_4_ = fVar68 - pfVar1[0x18];
                auVar67._4_4_ = fVar68 - pfVar1[0x19];
                auVar67._8_4_ = fVar68 - pfVar1[0x1a];
                auVar67._12_4_ = fVar68 - pfVar1[0x1b];
                auVar26 = divps(auVar67,*(undefined1 (*) [16])(pfVar1 + 0x14));
                auVar26 = maxps(auVar26,_DAT_100b7030);
                _local_90 = minps(auVar26,_DAT_100b7160);
                fVar68 = local_90._0_4_;
                auVar29._4_4_ = -(uint)(local_90._4_4_ == 0.0);
                auVar29._0_4_ = -(uint)(fVar68 == 1.0);
                auVar29._8_4_ = -(uint)(local_90._8_4_ == 0.0);
                auVar29._12_4_ = -(uint)(local_90._12_4_ == 0.0);
                iVar16 = movmskps(uVar18,auVar29);
                auVar66 = _local_90;
                if (iVar16 == 0) {
                  uVar18 = (uint)(fVar68 * 1024.0);
                  auVar66 = ZEXT816(0);
                  if ((float)piVar3[0x14] == 0.0) {
                    auVar66 = _DAT_100b7160;
                  }
                  if (uVar18 != 0) {
                    if ((0x3ff < uVar18) ||
                       (fVar63 = *(float *)(*(int *)((int)this + 0xa40) + uVar18 * 4) *
                                 (float)piVar3[0x14], 1024.0 <= ABS(fVar63))) {
                      auVar30._0_8_ = (double)fVar68;
                      auVar30._8_8_ = 0;
                      FUN_100ad9c0();
                      fVar68 = (float)auVar30._0_8_;
                      fVar35 = local_60;
                      fVar77 = fStack_5c;
                      fVar78 = fStack_58;
                      fVar79 = fStack_54;
                    }
                    else {
                      iVar16 = (int)fVar63;
                      iVar20 = (int)((fVar63 - (float)iVar16) * 1024.0);
                      if (iVar16 < 0) {
                        fVar68 = *(float *)(*(int *)((int)this + 0xa44) + iVar20 * 4) /
                                 *(float *)(*(int *)((int)this + 0xa48) + iVar16 * -4);
                      }
                      else {
                        fVar68 = *(float *)(*(int *)((int)this + 0xa44) + iVar20 * 4) *
                                 *(float *)(*(int *)((int)this + 0xa48) + iVar16 * 4);
                      }
                    }
                    auVar66._4_4_ = fVar68;
                    auVar66._0_4_ = fVar68;
                    auVar66._8_4_ = fVar68;
                    auVar66._12_4_ = fVar68;
                  }
                }
              }
            }
            _local_90 = auVar66;
            if (param_14 != (uint *)0x0) {
              uVar18 = *param_6;
              auVar9[0xc] = (char)(uVar18 >> 0x18);
              auVar9._0_12_ = ZEXT712(0);
              auVar31._0_4_ = (float)(uVar18 & 0xff);
              auVar31._4_4_ = (float)(uVar18 >> 8 & 0xff);
              auVar31._8_4_ = (float)(int)CONCAT32(auVar9._10_3_,(ushort)(byte)(uVar18 >> 0x10));
              auVar31._12_4_ = (float)(uint3)(auVar9._10_3_ >> 0x10);
              auVar26 = divps(auVar31,_DAT_100b71c0);
              local_70._0_4_ =
                   (pfVar1[8] * auVar26._0_4_ * local_f0._0_4_ +
                   pfVar1[0xc] * (float)local_100._0_4_) * (float)local_40._0_4_ * local_90._0_4_ +
                   (float)local_70._0_4_;
              local_70._4_4_ =
                   (pfVar1[9] * auVar26._4_4_ * local_f0._4_4_ +
                   pfVar1[0xd] * (float)local_100._4_4_) * (float)local_40._4_4_ * local_90._4_4_ +
                   (float)local_70._4_4_;
              fStack_68 = (pfVar1[10] * auVar26._8_4_ * local_f0._8_4_ + pfVar1[0xe] * fStack_f8) *
                          fStack_38 * local_90._8_4_ + fStack_68;
              fStack_64 = (pfVar1[0xb] * auVar26._12_4_ * local_f0._12_4_ + pfVar1[0xf] * fStack_f4)
                          * fStack_34 * local_90._12_4_ + fStack_64;
            }
            auVar75 = ZEXT816(0);
            if ((param_15 != (uint *)0x0) && (*(int *)((int)this + 0x300) != 0)) {
              pfVar17 = &local_b0;
              if (*(int *)((int)this + 0x4c4) == 0) {
                pfVar17 = (float *)&local_110;
              }
              fVar68 = (float)local_d0 - *pfVar17;
              fVar63 = local_d0._4_4_ - pfVar17[1];
              fVar64 = fStack_c8 - pfVar17[2];
              auVar70._0_4_ = fVar68 * fVar68;
              auVar70._4_4_ = fVar63 * fVar63;
              auVar70._8_4_ = fVar64 * fVar64;
              auVar71._0_4_ = auVar70._0_4_ + auVar70._8_4_ + auVar70._4_4_;
              auVar71._4_8_ = auVar70._4_8_;
              auVar71._12_4_ = 0;
              auVar26 = rsqrtss(auVar71,auVar71);
              fVar69 = auVar26._0_4_;
              auVar72._0_4_ =
                   (fVar69 * fVar68 - local_e0) * fVar35 + (fVar69 * fVar64 - fStack_d8) * fVar78 +
                   (fVar69 * fVar63 - fStack_dc) * fVar77;
              auVar72._4_4_ = auVar72._0_4_;
              auVar72._8_4_ = auVar72._0_4_;
              auVar72._12_4_ = auVar72._0_4_;
              auVar26 = minps(auVar72,local_80);
              auVar26 = maxps(auVar26,auVar75);
              uVar18 = (uint)(auVar26._0_4_ * 1024.0);
              if (*(float *)((int)this + 0x144) == 0.0) {
                fVar68 = 1.0;
                fVar63 = 1.0;
                fVar64 = 1.0;
                fVar69 = 1.0;
              }
              else {
                fVar68 = 0.0;
                fVar63 = 0.0;
                fVar64 = 0.0;
                fVar69 = 0.0;
              }
              if (uVar18 != 0) {
                if ((0x3ff < uVar18) ||
                   (fVar68 = *(float *)(*(int *)((int)this + 0xa40) + uVar18 * 4) *
                             *(float *)((int)this + 0x144), 1024.0 <= ABS(fVar68))) {
                  dVar21 = (double)auVar26._0_4_;
                  FUN_100ad9c0();
                  fVar68 = (float)dVar21;
                  fVar35 = local_60;
                  fVar77 = fStack_5c;
                  fVar78 = fStack_58;
                  fVar79 = fStack_54;
                  fVar63 = fVar68;
                  fVar64 = fVar68;
                  fVar69 = fVar68;
                }
                else {
                  iVar16 = (int)fVar68;
                  iVar20 = (int)((fVar68 - (float)iVar16) * 1024.0);
                  if (iVar16 < 0) {
                    fVar68 = *(float *)(*(int *)((int)this + 0xa44) + iVar20 * 4) /
                             *(float *)(*(int *)((int)this + 0xa48) + iVar16 * -4);
                    fVar63 = fVar68;
                    fVar64 = fVar68;
                    fVar69 = fVar68;
                  }
                  else {
                    fVar68 = *(float *)(*(int *)((int)this + 0xa44) + iVar20 * 4) *
                             *(float *)(*(int *)((int)this + 0xa48) + iVar16 * 4);
                    fVar63 = fVar68;
                    fVar64 = fVar68;
                    fVar69 = fVar68;
                  }
                }
              }
              auVar75 = ZEXT816(0);
              uVar18 = *param_7;
              auVar10[0xc] = (char)(uVar18 >> 0x18);
              auVar10._0_12_ = ZEXT712(0);
              auVar32._0_4_ = (float)(uVar18 & 0xff);
              auVar32._4_4_ = (float)(uVar18 >> 8 & 0xff);
              auVar32._8_4_ = (float)(int)CONCAT32(auVar10._10_3_,(ushort)(byte)(uVar18 >> 0x10));
              auVar32._12_4_ = (float)(uint3)(auVar10._10_3_ >> 0x10);
              auVar26 = divps(auVar32,_DAT_100b71c0);
              local_50._0_4_ =
                   pfVar1[0x10] * (float)local_90._0_4_ * auVar26._0_4_ * (float)local_40._0_4_ *
                   fVar68 + (float)local_50._0_4_;
              local_50._4_4_ =
                   pfVar1[0x11] * (float)local_90._4_4_ * auVar26._4_4_ * (float)local_40._4_4_ *
                   fVar63 + (float)local_50._4_4_;
              fStack_48 = pfVar1[0x12] * fStack_88 * auVar26._8_4_ * fStack_38 * fVar64 + fStack_48;
              fStack_44 = pfVar1[0x13] * fStack_84 * auVar26._12_4_ * fStack_34 * fVar69 + fStack_44
              ;
            }
          }
          auVar26._0_12_ = ZEXT812(0);
          auVar26._12_4_ = 0;
          local_14 = (uint *)((int)local_14 + 1);
          uVar18 = local_18;
          _local_40 = _DAT_100b7160;
          auVar65 = auVar75;
        } while (local_14 < local_18);
      }
      _local_40 = _DAT_100b7160;
      if (param_14 != (uint *)0x0) {
        auVar22 = minps(_local_70,_DAT_100b7160);
        auVar22 = maxps(auVar22,auVar75);
        auVar61._0_8_ = CONCAT44((int)(auVar22._4_4_ * 255.0),(int)(auVar22._0_4_ * 255.0));
        auVar61._8_4_ = (int)(auVar22._8_4_ * 255.0);
        auVar61._12_4_ = (int)(auVar22._12_4_ * 255.0);
        auVar33._8_4_ = auVar61._8_4_;
        auVar33._0_8_ = auVar61._0_8_;
        auVar33._12_4_ = auVar61._12_4_;
        auVar22 = packssdw(auVar33,auVar61);
        sVar4 = auVar22._0_2_;
        sVar5 = auVar22._2_2_;
        sVar6 = auVar22._4_2_;
        *param_14 = (uint)CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar22[4] - (0xff < sVar6),
                                   CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar22[2] -
                                            (0xff < sVar5),
                                            (0 < sVar4) * (sVar4 < 0x100) * auVar22[0] -
                                            (0xff < sVar4))) | *param_6 & 0xff000000;
        param_14 = (uint *)((int)param_14 + param_16);
      }
      if (param_15 != (uint *)0x0) {
        if (*(int *)((int)this + 0x300) == 0) {
          uVar19 = *param_8 & 0xff000000;
        }
        else {
          auVar22 = minps(_local_50,_local_40);
          auVar22 = maxps(auVar22,auVar75);
          auVar62._0_8_ = CONCAT44((int)(auVar22._4_4_ * 255.0),(int)(auVar22._0_4_ * 255.0));
          auVar62._8_4_ = (int)(auVar22._8_4_ * 255.0);
          auVar62._12_4_ = (int)(auVar22._12_4_ * 255.0);
          auVar34._8_4_ = auVar62._8_4_;
          auVar34._0_8_ = auVar62._0_8_;
          auVar34._12_4_ = auVar62._12_4_;
          auVar22 = packssdw(auVar34,auVar62);
          sVar4 = auVar22._0_2_;
          sVar5 = auVar22._2_2_;
          sVar6 = auVar22._4_2_;
          uVar19 = (uint)CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar22[4] - (0xff < sVar6),
                                  CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar22[2] -
                                           (0xff < sVar5),
                                           (0 < sVar4) * (sVar4 < 0x100) * auVar22[0] -
                                           (0xff < sVar4))) | *param_8 & 0xff000000;
        }
        *param_15 = uVar19;
        param_15 = (uint *)((int)param_15 + param_17);
        param_8 = (uint *)((int)param_8 + param_13);
      }
      param_5 = (undefined4 *)((int)param_5 + param_10);
      param_6 = (uint *)((int)param_6 + param_11);
      param_4 = (undefined4 *)((int)param_4 + param_9);
      param_7 = (uint *)((int)param_7 + param_12);
      local_1c = (void *)((int)local_1c + 1);
      fVar68 = local_c0;
      fVar63 = fStack_bc;
      fVar64 = fStack_b8;
      fVar69 = fStack_b4;
    } while (local_1c < param_18);
  }
  return;
}

