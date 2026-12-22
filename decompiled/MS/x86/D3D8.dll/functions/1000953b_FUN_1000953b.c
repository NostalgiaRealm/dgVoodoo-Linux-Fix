/*
 * FUN_1000953b at 1000953b
 * undefined4 __thiscall FUN_1000953b(void * this, int param_1, byte * param_2)
 * Address ranges: 1000953b-1000a051
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_1000953b(void *this,int param_1,byte *param_2)

{
  float *pfVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ushort uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  uint in_EAX;
  byte bVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  uint uVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar22;
  uint uVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar25;
  float fVar29;
  float fVar30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint uVar31;
  undefined1 auVar28 [16];
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar39;
  float fVar40;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar41;
  float fVar42;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  uint uVar53;
  uint uVar54;
  float fVar55;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  int local_2c;
  uint local_28;
  
  if ((DAT_100c0d24 == 0) && (in_EAX = FUN_10009332(), DAT_100c0d24 == 0)) {
    uVar22 = in_EAX & 0xffffff00;
  }
  else {
    bVar14 = *param_2;
    local_28 = 0;
    if (bVar14 != 0xff) {
      local_2c = 0;
      local_40 = _local_70;
      local_50 = _local_70;
      local_60 = (float)local_70._0_4_;
      fStack_5c = (float)local_70._4_4_;
      fStack_58 = fStack_68;
      fStack_54 = fStack_64;
      do {
        iVar16 = (int)*(float *)(param_1 + 0x4290);
        if (-1 < (char)bVar14) {
          uVar9 = *(ushort *)(param_2 + local_2c + 1);
          if (uVar9 != 0xffff) {
            iVar15 = 0;
            if (param_2[local_2c + 0xd] == 1) {
              iVar15 = iVar16;
            }
            iVar15 = (uint)*(ushort *)(param_2 + local_2c + 1) + iVar15;
            if (((0x25 < uVar9) && (uVar9 < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
              iVar15 = 0x426;
            }
            auVar50 = *(undefined1 (*) [16])(param_1 + iVar15 * 0x10);
            uVar22 = auVar50._12_4_;
            if (param_2[local_2c + 7] != 0xe4) {
              uVar23 = auVar50._0_4_;
              uVar24 = auVar50._4_4_;
              uVar31 = auVar50._8_4_;
              iVar15 = (uint)param_2[local_2c + 7] * 0x40;
              puVar2 = (uint *)(iVar15 + 0x10 + DAT_100c0d24);
              auVar49._0_4_ = uVar24 & *puVar2;
              auVar49._4_4_ = uVar24 & puVar2[1];
              auVar49._8_4_ = uVar24 & puVar2[2];
              auVar49._12_4_ = uVar24 & puVar2[3];
              puVar2 = (uint *)(iVar15 + DAT_100c0d24);
              auVar18._0_4_ = uVar23 & *puVar2;
              auVar18._4_4_ = uVar23 & puVar2[1];
              auVar18._8_4_ = uVar23 & puVar2[2];
              auVar18._12_4_ = uVar23 & puVar2[3];
              puVar2 = (uint *)(iVar15 + 0x20 + DAT_100c0d24);
              auVar26._0_4_ = uVar31 & *puVar2;
              auVar26._4_4_ = uVar31 & puVar2[1];
              auVar26._8_4_ = uVar31 & puVar2[2];
              auVar26._12_4_ = uVar31 & puVar2[3];
              puVar2 = (uint *)(iVar15 + 0x30 + DAT_100c0d24);
              auVar50._0_4_ = uVar22 & *puVar2;
              auVar50._4_4_ = uVar22 & puVar2[1];
              auVar50._8_4_ = uVar22 & puVar2[2];
              auVar50._12_4_ = uVar22 & puVar2[3];
              auVar50 = auVar49 | auVar18 | auVar26 | auVar50;
            }
            local_40 = auVar50;
            if ((param_2[local_2c + 10] & 2) != 0) {
              local_40._0_4_ = auVar50._0_4_ & _DAT_100bb320;
              local_40._4_4_ = auVar50._4_4_ & uRam100bb324;
              local_40._8_4_ = auVar50._8_4_ & uRam100bb328;
              local_40._12_4_ = auVar50._12_4_ & uRam100bb32c;
            }
            if ((param_2[local_2c + 10] & 1) != 0) {
              auVar51._0_4_ = local_40._0_4_ ^ _DAT_100bb330;
              auVar51._4_4_ = local_40._4_4_ ^ uRam100bb334;
              auVar51._8_4_ = local_40._8_4_ ^ uRam100bb338;
              auVar51._12_4_ = local_40._12_4_ ^ uRam100bb33c;
              local_40 = auVar51;
            }
          }
          uVar9 = *(ushort *)(param_2 + local_2c + 3);
          if (uVar9 != 0xffff) {
            iVar15 = 0;
            if (param_2[local_2c + 0xe] == 1) {
              iVar15 = iVar16;
            }
            iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
            if (((0x25 < uVar9) && (uVar9 < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
              iVar15 = 0x426;
            }
            auVar37 = *(undefined1 (*) [16])(param_1 + iVar15 * 0x10);
            uVar22 = auVar37._12_4_;
            if (param_2[local_2c + 8] != 0xe4) {
              uVar23 = auVar37._0_4_;
              uVar24 = auVar37._4_4_;
              uVar31 = auVar37._8_4_;
              iVar15 = (uint)param_2[local_2c + 8] * 0x40;
              puVar2 = (uint *)(iVar15 + 0x10 + DAT_100c0d24);
              auVar36._0_4_ = uVar24 & *puVar2;
              auVar36._4_4_ = uVar24 & puVar2[1];
              auVar36._8_4_ = uVar24 & puVar2[2];
              auVar36._12_4_ = uVar24 & puVar2[3];
              puVar2 = (uint *)(iVar15 + DAT_100c0d24);
              auVar19._0_4_ = uVar23 & *puVar2;
              auVar19._4_4_ = uVar23 & puVar2[1];
              auVar19._8_4_ = uVar23 & puVar2[2];
              auVar19._12_4_ = uVar23 & puVar2[3];
              puVar2 = (uint *)(iVar15 + 0x20 + DAT_100c0d24);
              auVar27._0_4_ = uVar31 & *puVar2;
              auVar27._4_4_ = uVar31 & puVar2[1];
              auVar27._8_4_ = uVar31 & puVar2[2];
              auVar27._12_4_ = uVar31 & puVar2[3];
              puVar2 = (uint *)(iVar15 + 0x30 + DAT_100c0d24);
              auVar37._0_4_ = uVar22 & *puVar2;
              auVar37._4_4_ = uVar22 & puVar2[1];
              auVar37._8_4_ = uVar22 & puVar2[2];
              auVar37._12_4_ = uVar22 & puVar2[3];
              auVar37 = auVar36 | auVar19 | auVar27 | auVar37;
            }
            local_50 = auVar37;
            if ((param_2[local_2c + 0xb] & 2) != 0) {
              local_50._0_4_ = auVar37._0_4_ & _DAT_100bb320;
              local_50._4_4_ = auVar37._4_4_ & uRam100bb324;
              local_50._8_4_ = auVar37._8_4_ & uRam100bb328;
              local_50._12_4_ = auVar37._12_4_ & uRam100bb32c;
            }
            if ((param_2[local_2c + 0xb] & 1) != 0) {
              auVar38._0_4_ = local_50._0_4_ ^ _DAT_100bb330;
              auVar38._4_4_ = local_50._4_4_ ^ uRam100bb334;
              auVar38._8_4_ = local_50._8_4_ ^ uRam100bb338;
              auVar38._12_4_ = local_50._12_4_ ^ uRam100bb33c;
              local_50 = auVar38;
            }
          }
          uVar9 = *(ushort *)(param_2 + local_2c + 5);
          if (uVar9 != 0xffff) {
            iVar15 = 0;
            if (param_2[local_2c + 0xf] == 1) {
              iVar15 = iVar16;
            }
            iVar15 = (uint)uVar9 + iVar15;
            if (((0x25 < uVar9) && (uVar9 < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
              iVar15 = 0x426;
            }
            pfVar1 = (float *)(param_1 + iVar15 * 0x10);
            local_60 = *pfVar1;
            fStack_5c = pfVar1[1];
            fStack_58 = pfVar1[2];
            fStack_54 = pfVar1[3];
            if (param_2[local_2c + 9] != 0xe4) {
              iVar15 = (uint)param_2[local_2c + 9] * 0x40;
              puVar3 = (uint *)(iVar15 + 0x10 + DAT_100c0d24);
              uVar53 = (uint)fStack_5c & puVar3[2];
              uVar54 = (uint)fStack_5c & puVar3[3];
              puVar2 = (uint *)(iVar15 + DAT_100c0d24);
              uVar22 = (uint)local_60 & puVar2[1];
              uVar23 = (uint)local_60 & puVar2[2];
              uVar24 = (uint)local_60 & puVar2[3];
              puVar4 = (uint *)(iVar15 + 0x20 + DAT_100c0d24);
              uVar31 = (uint)fStack_58 & puVar4[3];
              puVar5 = (uint *)(iVar15 + 0x30 + DAT_100c0d24);
              local_60 = (float)((uint)fStack_5c & *puVar3 | (uint)local_60 & *puVar2 |
                                 (uint)fStack_58 & *puVar4 | (uint)fStack_54 & *puVar5);
              fStack_5c = (float)((uint)fStack_5c & puVar3[1] | uVar22 | (uint)fStack_58 & puVar4[1]
                                 | (uint)fStack_54 & puVar5[1]);
              fStack_58 = (float)(uVar53 | uVar23 | (uint)fStack_58 & puVar4[2] |
                                 (uint)fStack_54 & puVar5[2]);
              fStack_54 = (float)(uVar54 | uVar24 | uVar31 | (uint)fStack_54 & puVar5[3]);
            }
            if ((param_2[local_2c + 0xc] & 2) != 0) {
              local_60 = (float)((uint)local_60 & _DAT_100bb320);
              fStack_5c = (float)((uint)fStack_5c & uRam100bb324);
              fStack_58 = (float)((uint)fStack_58 & uRam100bb328);
              fStack_54 = (float)((uint)fStack_54 & uRam100bb32c);
            }
            if ((param_2[local_2c + 0xc] & 1) != 0) {
              local_60 = (float)((uint)local_60 ^ _DAT_100bb330);
              fStack_5c = (float)((uint)fStack_5c ^ uRam100bb334);
              fStack_58 = (float)((uint)fStack_58 ^ uRam100bb338);
              fStack_54 = (float)((uint)fStack_54 ^ uRam100bb33c);
            }
          }
        }
        uVar22 = bVar14 & 0x7f;
        fVar52 = local_40._0_4_;
        fVar48 = local_40._4_4_;
        fVar55 = local_40._8_4_;
        fVar34 = local_40._12_4_;
        if (0x4e < uVar22) {
          if (uVar22 == 0x4f) {
            fVar48 = ABS(fVar34);
            iVar15 = ((uint)fVar52 >> 0x17) - 0x7f;
            fVar55 = 0.0;
            bVar13 = fVar48 <= 0.0;
            iVar16 = (int)fVar48 >> 0x17;
            bVar10 = fVar48 <= 0.0;
            if (-1 < iVar16 + -0x7f) {
              fVar55 = (float)(iVar16 + -0x7e);
              fVar48 = fVar48 / *(float *)(*(int *)((int)this + 0xa48) + -0x1f8 + iVar16 * 4);
            }
            auVar21._0_4_ = -(uint)bVar10 & _DAT_100bb360;
            auVar21._4_4_ = -(uint)(ABS(fVar34) <= 0.0) & uRam100bb364;
            auVar21._8_4_ = -(uint)(ABS(fVar34) <= 0.0) & uRam100bb368;
            auVar21._12_4_ = -(uint)(ABS(fVar34) <= 0.0) & uRam100bb36c;
            iVar16 = 0;
            if (-1 < (int)(fVar48 * 1024.0)) {
              iVar16 = (int)(fVar48 * 1024.0);
            }
            auVar44._0_4_ =
                 ~-(uint)bVar10 &
                 (uint)(float)((double)iVar15 + (double)(&DAT_100b7190)[-(iVar15 >> 0x1f)]);
            auVar44._4_4_ = ~-(uint)(ABS(fVar34) <= 0.0) & ((uint)fVar52 & 0x7fffff | 0x3f800000);
            auVar44._8_4_ =
                 ~-(uint)(ABS(fVar34) <= 0.0) &
                 (~-(uint)bVar13 &
                  (uint)(fVar55 + *(float *)(*(int *)((int)this + 0xa40) + iVar16 * 4)) |
                 -(uint)bVar13 & 0xff800000);
            auVar44._12_4_ = ~-(uint)(ABS(fVar34) <= 0.0) & 0x3f800000;
            _local_70 = auVar44 | auVar21;
          }
          goto switchD_10009861_caseD_2;
        }
        if (uVar22 == 0x4e) {
          iVar16 = (int)fVar34;
          if (fVar34 < 0.0) {
            iVar16 = (int)fVar34 + -1;
          }
          fVar52 = (float)iVar16;
          uVar23 = (uint)ABS(fVar52);
          uVar22 = 0x400;
          if (uVar23 < 0x401) {
            uVar22 = uVar23;
          }
          fVar48 = *(float *)(*(int *)((int)this + 0xa48) + uVar22 * 4) *
                   *(float *)(*(int *)((int)this + 0xa44) +
                             (int)((ABS(fVar52) - (float)(int)uVar23) * 1024.0) * 4);
          auVar50 = rcpss(ZEXT416((uint)fVar48),ZEXT416((uint)fVar48));
          uVar23 = (uint)ABS(fVar34);
          uVar24 = auVar50._0_4_ & -(uint)(fVar52 < 0.0) | ~-(uint)(fVar52 < 0.0) & (uint)fVar48;
          uVar22 = 0x400;
          if (uVar23 < 0x401) {
            uVar22 = uVar23;
          }
          fVar48 = *(float *)(*(int *)((int)this + 0xa48) + uVar22 * 4) *
                   *(float *)(*(int *)((int)this + 0xa44) +
                             (int)((ABS(fVar34) - (float)(int)uVar23) * 1024.0) * 4);
          auVar50 = rcpss(ZEXT416((uint)fVar48),ZEXT416((uint)fVar48));
          uVar22 = auVar50._0_4_ & -(uint)(fVar34 < 0.0) | ~-(uint)(fVar34 < 0.0) & (uint)fVar48;
          auVar43._4_4_ = uVar22;
          auVar43._0_4_ = uVar24;
          auVar43._8_4_ = uVar22;
          auVar43._12_4_ = 0x3f800000;
          register0x00001308 = auVar43._8_8_;
          local_70._4_4_ = fVar34 - fVar52;
          local_70._0_4_ = uVar24;
          goto switchD_10009861_caseD_2;
        }
        fVar42 = local_50._0_4_;
        fVar45 = local_50._4_4_;
        fVar46 = local_50._8_4_;
        fVar25 = local_50._12_4_;
        switch(uVar22 - 1) {
        case 0:
          _local_70 = local_40;
          if (*(short *)(param_2 + local_2c + 0x11) == 0x429) {
            local_70._0_4_ = (undefined4)(int)fVar52;
            local_70._4_4_ = (undefined4)(int)fVar48;
            fStack_68 = (float)(int)fVar55;
            fStack_64 = (float)(int)fVar34;
          }
          break;
        case 1:
          local_70._0_4_ = fVar42 + fVar52;
          local_70._4_4_ = fVar45 + fVar48;
          fStack_68 = fVar46 + fVar55;
          fStack_64 = fVar25 + fVar34;
          break;
        case 3:
          local_70._0_4_ = fVar42 * fVar52 + local_60;
          local_70._4_4_ = fVar45 * fVar48 + fStack_5c;
          fStack_68 = fVar46 * fVar55 + fStack_58;
          fStack_64 = fVar25 * fVar34 + fStack_54;
          break;
        case 4:
          local_70._0_4_ = fVar42 * fVar52;
          local_70._4_4_ = fVar45 * fVar48;
          fStack_68 = fVar46 * fVar55;
          fStack_64 = fVar25 * fVar34;
          break;
        case 5:
          auVar50 = rcpss(local_40,local_40);
          fVar52 = auVar50._0_4_;
          goto LAB_100098b6;
        case 6:
          auVar28._12_4_ = ABS(fVar34);
          auVar28._0_8_ = CONCAT44(fVar34,fVar34) & 0x7fffffff7fffffff;
          auVar28._8_4_ = auVar28._12_4_;
          auVar50 = rsqrtss(auVar28,auVar28);
          fVar52 = auVar50._0_4_;
LAB_100098b6:
          uVar23 = ~-(uint)(ABS(fVar52) == _DAT_100bb370) & (uint)fVar52;
          uVar22 = -(uint)(ABS(fVar52) == _DAT_100bb370) & _DAT_100bb380;
LAB_100098ce:
          fVar52 = (float)(uVar23 | uVar22);
LAB_100098d1:
          local_70._4_4_ = fVar52;
          local_70._0_4_ = fVar52;
          fStack_68 = fVar52;
          fStack_64 = fVar52;
          break;
        case 7:
          fVar45 = fVar45 * fVar48;
          fVar52 = fVar42 * fVar52 + fVar46 * fVar55;
          goto LAB_100098fe;
        case 8:
          fVar52 = fVar46 * fVar55 + fVar42 * fVar52;
          fVar45 = fVar25 * fVar34 + fVar45 * fVar48;
LAB_100098fe:
          fVar52 = fVar52 + fVar45;
          goto LAB_100098d1;
        case 9:
          _local_70 = minps(local_40,local_50);
          break;
        case 10:
          _local_70 = maxps(local_40,local_50);
          break;
        case 0xb:
          bVar10 = fVar52 < fVar42;
          bVar13 = fVar48 < fVar45;
          bVar11 = fVar55 < fVar46;
          bVar12 = fVar34 < fVar25;
          goto LAB_1000993a;
        case 0xc:
          bVar10 = fVar42 <= fVar52;
          bVar13 = fVar45 <= fVar48;
          bVar11 = fVar46 <= fVar55;
          bVar12 = fVar25 <= fVar34;
LAB_1000993a:
          local_70 = CONCAT44(-(uint)bVar13,-(uint)bVar10) & 0x3f8000003f800000;
          fStack_68 = (float)(-(uint)bVar11 & 0x3f800000);
          fStack_64 = (float)(-(uint)bVar12 & 0x3f800000);
          break;
        case 0xd:
          uVar23 = (uint)ABS(fVar34);
          uVar22 = 0x400;
          if (uVar23 < 0x401) {
            uVar22 = uVar23;
          }
          fVar52 = *(float *)(*(int *)((int)this + 0xa48) + uVar22 * 4) *
                   *(float *)(*(int *)((int)this + 0xa44) +
                             (int)((ABS(fVar34) - (float)(int)uVar23) * 1024.0) * 4);
          uVar22 = ~-(uint)(fVar34 < 0.0) & (uint)fVar52;
          auVar50 = rcpss(ZEXT416((uint)fVar52),ZEXT416((uint)fVar52));
          uVar23 = auVar50._0_4_ & -(uint)(fVar34 < 0.0);
          goto LAB_100098ce;
        case 0xe:
          fVar52 = 0.0;
          fVar34 = ABS(fVar34);
          bVar10 = fVar34 <= 0.0;
          iVar16 = (int)fVar34 >> 0x17;
          if (-1 < iVar16 + -0x7f) {
            fVar52 = (float)(iVar16 + -0x7e);
            fVar34 = fVar34 / *(float *)(*(int *)((int)this + 0xa48) + -0x1f8 + iVar16 * 4);
          }
          iVar16 = 0;
          if (-1 < (int)(fVar34 * 1024.0)) {
            iVar16 = (int)(fVar34 * 1024.0);
          }
          fVar52 = (float)(~-(uint)bVar10 &
                           (uint)(fVar52 + *(float *)(*(int *)((int)this + 0xa40) + iVar16 * 4)) |
                          -(uint)bVar10 & 0xff800000);
          goto LAB_100098d1;
        case 0xf:
          auVar20._4_4_ = -(uint)(0.0 < fVar48);
          auVar20._0_4_ = -(uint)(0.0 < fVar52);
          auVar20._8_4_ = -(uint)(0.0 < fVar55);
          auVar20._12_4_ = -(uint)(0.0 < fVar34);
          fVar34 = 0.0;
          uVar22 = movmskps(uVar22 - 1,auVar20);
          _local_70 = _DAT_100bb390;
          if (((uVar22 & 1) != 0) &&
             (_local_70 = _DAT_100bb390 | ZEXT416((uint)fVar52) << 0x20, (uVar22 & 2) != 0)) {
            auVar50 = maxps(_DAT_100bb3b0,local_40);
            auVar50 = minps(_DAT_100bb3a0,auVar50);
            uVar22 = (uint)(fVar48 * 1024.0);
            if (auVar50._12_4_ == 0.0) {
              fVar34 = 1.0;
            }
            if (uVar22 != 0) {
              if ((0x3ff < uVar22) ||
                 (fVar52 = *(float *)(*(int *)((int)this + 0xa40) + uVar22 * 4) * auVar50._12_4_,
                 1024.0 <= ABS(fVar52))) {
                dVar17 = (double)fVar48;
                FUN_100ad9c0();
                fVar34 = (float)dVar17;
              }
              else {
                iVar16 = (int)fVar52;
                iVar15 = (int)((fVar52 - (float)iVar16) * 1024.0);
                if (iVar16 < 0) {
                  fVar34 = *(float *)(*(int *)((int)this + 0xa44) + iVar15 * 4) /
                           *(float *)(*(int *)((int)this + 0xa48) + iVar16 * -4);
                }
                else {
                  fVar34 = *(float *)(*(int *)((int)this + 0xa44) + iVar15 * 4) *
                           *(float *)(*(int *)((int)this + 0xa48) + iVar16 * 4);
                }
              }
            }
            auVar33 = ZEXT416((uint)fVar34) << 0x40;
            goto LAB_10009aa6;
          }
          break;
        case 0x10:
          local_70._4_4_ = fVar45 * fVar48;
          auVar33._0_12_ = ZEXT812(0);
          auVar33._12_4_ = fVar25;
          local_70._0_4_ = 0x3f800000;
          fStack_68 = fVar55;
          fStack_64 = 0.0;
LAB_10009aa6:
          _local_70 = _local_70 | auVar33;
          break;
        case 0x12:
          local_70._0_4_ = fVar52 - (float)(int)fVar52;
          local_70._4_4_ = fVar48 - (float)(int)fVar48;
          fStack_68 = fVar55 - (float)(int)fVar55;
          fStack_64 = fVar34 - (float)(int)fVar34;
          break;
        case 0x13:
          iVar15 = 0;
          if (param_2[local_2c + 0xe] == 1) {
            iVar15 = iVar16;
          }
          iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
          if (((0x25 < *(ushort *)(param_2 + local_2c + 3)) &&
              (*(ushort *)(param_2 + local_2c + 3) < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
            iVar15 = 0x426;
          }
          pfVar1 = (float *)(param_1 + iVar15 * 0x10);
          pfVar8 = (float *)(param_1 + 0x10 + iVar15 * 0x10);
          pfVar7 = (float *)(param_1 + 0x20 + iVar15 * 0x10);
          pfVar6 = (float *)(param_1 + 0x30 + iVar15 * 0x10);
          fVar42 = *pfVar1 * fVar52;
          fVar45 = pfVar1[1] * fVar48;
          fVar46 = pfVar1[2] * fVar55;
          fVar47 = pfVar1[3] * fVar34;
          fVar25 = *pfVar8 * fVar52;
          fVar29 = pfVar8[1] * fVar48;
          fVar30 = pfVar8[2] * fVar55;
          fVar32 = pfVar8[3] * fVar34;
          fVar35 = *pfVar7 * fVar52;
          fVar39 = pfVar7[1] * fVar48;
          fVar40 = pfVar7[2] * fVar55;
          fVar41 = pfVar7[3] * fVar34;
          fVar52 = *pfVar6 * fVar52;
          fVar48 = pfVar6[1] * fVar48;
          fVar55 = pfVar6[2] * fVar55;
          fVar34 = pfVar6[3] * fVar34;
          goto LAB_10009b4a;
        case 0x14:
          iVar15 = 0;
          if (param_2[local_2c + 0xe] == 1) {
            iVar15 = iVar16;
          }
          iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
          if (((0x25 < *(ushort *)(param_2 + local_2c + 3)) &&
              (*(ushort *)(param_2 + local_2c + 3) < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
            iVar15 = 0x426;
          }
          pfVar1 = (float *)(param_1 + iVar15 * 0x10);
          fVar42 = *pfVar1;
          fVar45 = pfVar1[1];
          fVar46 = pfVar1[2];
          pfVar8 = (float *)(param_1 + 0x10 + iVar15 * 0x10);
          fVar25 = *pfVar8;
          fVar29 = pfVar8[1];
          fVar30 = pfVar8[2];
          pfVar7 = (float *)(param_1 + 0x20 + iVar15 * 0x10);
          fVar35 = *pfVar7;
          fVar39 = pfVar7[1];
          fVar40 = pfVar7[2];
          fVar47 = pfVar1[3] * fVar34;
          fVar32 = pfVar8[3] * fVar34;
          fVar41 = pfVar7[3] * fVar34;
          goto LAB_10009bc4;
        case 0x15:
          iVar15 = 0;
          if (param_2[local_2c + 0xe] == 1) {
            iVar15 = iVar16;
          }
          iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
          if (((0x25 < *(ushort *)(param_2 + local_2c + 3)) &&
              (*(ushort *)(param_2 + local_2c + 3) < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
            iVar15 = 0x426;
          }
          pfVar1 = (float *)(param_1 + iVar15 * 0x10);
          pfVar8 = (float *)(param_1 + 0x10 + iVar15 * 0x10);
          pfVar7 = (float *)(param_1 + 0x20 + iVar15 * 0x10);
          pfVar6 = (float *)(param_1 + 0x30 + iVar15 * 0x10);
          fVar42 = *pfVar1 * fVar52;
          fVar45 = pfVar1[1] * fVar48;
          fVar46 = pfVar1[2] * fVar55;
          fVar47 = pfVar1[3] * 0.0;
          fVar25 = *pfVar8 * fVar52;
          fVar29 = pfVar8[1] * fVar48;
          fVar30 = pfVar8[2] * fVar55;
          fVar32 = pfVar8[3] * 0.0;
          fVar35 = *pfVar7 * fVar52;
          fVar39 = pfVar7[1] * fVar48;
          fVar40 = pfVar7[2] * fVar55;
          fVar41 = pfVar7[3] * 0.0;
          fVar52 = *pfVar6 * fVar52;
          fVar48 = pfVar6[1] * fVar48;
          fVar55 = pfVar6[2] * fVar55;
          fVar34 = pfVar6[3] * 0.0;
          goto LAB_10009b4a;
        case 0x16:
          iVar15 = 0;
          if (param_2[local_2c + 0xe] == 1) {
            iVar15 = iVar16;
          }
          iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
          if (((0x25 < *(ushort *)(param_2 + local_2c + 3)) &&
              (*(ushort *)(param_2 + local_2c + 3) < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
            iVar15 = 0x426;
          }
          pfVar1 = (float *)(param_1 + iVar15 * 0x10);
          fVar42 = *pfVar1;
          fVar45 = pfVar1[1];
          fVar46 = pfVar1[2];
          pfVar8 = (float *)(param_1 + 0x10 + iVar15 * 0x10);
          fVar25 = *pfVar8;
          fVar29 = pfVar8[1];
          fVar30 = pfVar8[2];
          pfVar7 = (float *)(param_1 + 0x20 + iVar15 * 0x10);
          fVar35 = *pfVar7;
          fVar39 = pfVar7[1];
          fVar40 = pfVar7[2];
          fVar47 = pfVar1[3] * 0.0;
          fVar32 = pfVar8[3] * 0.0;
          fVar41 = pfVar7[3] * 0.0;
LAB_10009bc4:
          fVar46 = fVar46 * fVar55;
          fVar45 = fVar45 * fVar48;
          fVar42 = fVar42 * fVar52;
          fVar40 = fVar40 * fVar55;
          fVar39 = fVar39 * fVar48;
          fVar35 = fVar35 * fVar52;
          fVar30 = fVar30 * fVar55;
          fVar29 = fVar29 * fVar48;
          fVar25 = fVar25 * fVar52;
          fVar52 = 0.0;
          fVar48 = 0.0;
          fVar55 = 0.0;
          fVar34 = 0.0;
LAB_10009b4a:
          local_70._0_4_ = fVar47 + fVar45 + fVar46 + fVar42;
          local_70._4_4_ = fVar32 + fVar29 + fVar30 + fVar25;
          fStack_68 = fVar41 + fVar39 + fVar40 + fVar35;
          fStack_64 = fVar34 + fVar48 + fVar55 + fVar52;
          break;
        case 0x17:
          iVar15 = 0;
          if (param_2[local_2c + 0xe] == 1) {
            iVar15 = iVar16;
          }
          iVar15 = (uint)*(ushort *)(param_2 + local_2c + 3) + iVar15;
          if (((0x25 < *(ushort *)(param_2 + local_2c + 3)) &&
              (*(ushort *)(param_2 + local_2c + 3) < 0x427)) && (0x3ff < iVar15 - 0x26U)) {
            iVar15 = 0x426;
          }
          pfVar1 = (float *)(param_1 + iVar15 * 0x10);
          pfVar8 = (float *)(param_1 + 0x10 + iVar15 * 0x10);
          local_70._0_4_ =
               pfVar1[3] * 0.0 + pfVar1[1] * fVar48 + pfVar1[2] * fVar55 + *pfVar1 * fVar52;
          local_70._4_4_ =
               pfVar8[3] * 0.0 + pfVar8[1] * fVar48 + pfVar8[2] * fVar55 + *pfVar8 * fVar52;
          fStack_68 = (float)local_70._0_4_;
          fStack_64 = (float)local_70._0_4_;
        }
switchD_10009861_caseD_2:
        if (-1 < (char)bVar14) {
          iVar16 = (uint)param_2[local_2c + 0x10] * 0x10;
          uVar22 = *(uint *)(iVar16 + 0x100bb224);
          uVar23 = *(uint *)(iVar16 + 0x100bb228);
          uVar24 = *(uint *)(iVar16 + 0x100bb22c);
          puVar2 = (uint *)(param_1 + (uint)*(ushort *)(param_2 + local_2c + 0x11) * 0x10);
          uVar31 = puVar2[1];
          uVar53 = puVar2[2];
          uVar54 = puVar2[3];
          puVar3 = (uint *)(param_1 + (uint)*(ushort *)(param_2 + local_2c + 0x11) * 0x10);
          *puVar3 = ~*(uint *)(&DAT_100bb220 + iVar16) & *puVar2 |
                    *(uint *)(&DAT_100bb220 + iVar16) & local_70._0_4_;
          puVar3[1] = ~uVar22 & uVar31 | uVar22 & local_70._4_4_;
          puVar3[2] = ~uVar23 & uVar53 | uVar23 & local_70._8_4_;
          puVar3[3] = ~uVar24 & uVar54 | uVar24 & local_70._12_4_;
        }
        local_2c = local_2c + 0x14;
        in_EAX = local_28 + 1;
        bVar14 = param_2[in_EAX * 0x14];
        local_28 = in_EAX;
      } while (bVar14 != 0xff);
    }
    uVar22 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  return uVar22;
}

