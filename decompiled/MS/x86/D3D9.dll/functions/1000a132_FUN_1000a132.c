/*
 * FUN_1000a132 at 1000a132
 * undefined4 __thiscall FUN_1000a132(void * this, int param_1, int param_2)
 * Address ranges: 1000a132-1000b5d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_1000a132(void *this,int param_1,int param_2)

{
  uint *puVar1;
  float *pfVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  byte bVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined1 auVar25 [10];
  double dVar26;
  uint uVar37;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint uVar36;
  uint uVar38;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar39;
  uint uVar40;
  float fVar48;
  uint uVar49;
  float fVar50;
  uint uVar51;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  uint uVar52;
  undefined1 auVar43 [16];
  float fVar53;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  uint uVar54;
  uint uVar55;
  uint uVar56;
  float fVar64;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar65;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar66;
  float fVar67;
  uint uVar68;
  float fVar69;
  uint uVar70;
  float fVar71;
  float fVar72;
  float fVar81;
  float fVar82;
  undefined1 auVar73 [16];
  float fVar83;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  uint uVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  float fVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  float fVar96;
  int aiStack_2b4 [32];
  int aiStack_234 [32];
  uint auStack_1b4 [32];
  uint auStack_134 [33];
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [16];
  float local_90 [4];
  undefined1 local_80 [16];
  uint local_70 [4];
  undefined1 local_60 [16];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  void *local_28;
  char local_21;
  float local_20;
  byte local_1a;
  byte local_19;
  float local_18;
  int local_14;
  
  local_28 = this;
  if ((DAT_100e58e8 == 0) && (uVar17 = FUN_10009f29(), DAT_100e58e8 == 0)) {
    uVar17 = uVar17 & 0xffffff00;
  }
  else {
    auVar88._4_4_ = (uint)local_90[1];
    auVar88._0_4_ = (uint)local_90[0];
    auVar88._8_4_ = (uint)local_90[2];
    auVar88._12_4_ = (uint)local_90[3];
    auVar94._4_4_ = (uint)local_90[1];
    auVar94._0_4_ = (uint)local_90[0];
    auVar94._8_4_ = (uint)local_90[2];
    auVar94._12_4_ = (uint)local_90[3];
    auVar74._4_4_ = local_90[1];
    auVar74._0_4_ = local_90[0];
    auVar74._8_4_ = local_90[2];
    auVar74._12_4_ = local_90[3];
    local_34 = 0;
    local_3c = 0;
    local_30 = 0;
    local_38 = 0;
    local_14 = 0;
    local_40 = 0x26;
    local_44 = 0x426;
    local_b0 = local_90[0];
    fStack_ac = local_90[1];
    fStack_a8 = local_90[2];
    fStack_a4 = local_90[3];
    uVar17 = _DAT_100df930;
    uVar22 = uRam100df934;
    uVar84 = uRam100df938;
    uVar56 = uRam100df93c;
    local_80 = auVar94;
    local_60 = auVar88;
    do {
      iVar16 = local_30;
      iVar21 = local_34;
      iVar18 = local_3c;
      iVar23 = local_14 * 0x14;
      local_1a = *(byte *)(param_2 + iVar23);
      if (local_1a == 0xff) break;
      local_21 = -((char)local_1a >> 7);
      local_70[1] = (int)*(float *)(param_1 + 0x4294);
      local_70[2] = (int)*(float *)(param_1 + 0x4298);
      local_70[0] = (int)*(float *)(param_1 + 0x4290);
      local_70[3] = (int)*(float *)(param_1 + 0x429c);
      if (local_3c == 0) {
        local_2c = 0;
      }
      else {
        local_2c = auStack_1b4[local_3c];
      }
      if ((char)-((char)local_1a >> 7) == '\0') {
        uVar10 = *(ushort *)(param_2 + 1 + iVar23);
        local_18 = (float)(uint)uVar10;
        if (uVar10 != 0xffff) {
          iVar20 = (uint)*(byte *)(param_2 + 0xd + iVar23) * 0xc;
          iVar20 = (local_70[*(int *)(&DAT_100d4860 + iVar20)] & *(uint *)(&DAT_100d4858 + iVar20) |
                   *(uint *)(&DAT_100d485c + iVar20) & local_2c) +
                   (uint)*(ushort *)(param_2 + 1 + iVar23);
          if ((((ushort)local_40 <= uVar10) && (uVar10 <= (ushort)local_44)) &&
             (0x3ff < iVar20 - 0x26U)) {
            iVar20 = 0x426;
          }
          local_19 = *(byte *)(param_2 + 7 + iVar23);
          local_20 = (float)(iVar20 * 0x10);
          local_60 = *(undefined1 (*) [16])(iVar20 * 0x10 + param_1);
          uVar36 = local_60._12_4_;
          if (local_19 != 0xe4) {
            uVar37 = local_60._0_4_;
            uVar38 = local_60._4_4_;
            uVar52 = local_60._8_4_;
            iVar20 = (uint)local_19 * 0x40;
            puVar1 = (uint *)(iVar20 + DAT_100e58e8);
            auVar27._0_4_ = uVar37 & *puVar1;
            auVar27._4_4_ = uVar37 & puVar1[1];
            auVar27._8_4_ = uVar37 & puVar1[2];
            auVar27._12_4_ = uVar37 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x20 + DAT_100e58e8);
            auVar41._0_4_ = uVar52 & *puVar1;
            auVar41._4_4_ = uVar52 & puVar1[1];
            auVar41._8_4_ = uVar52 & puVar1[2];
            auVar41._12_4_ = uVar52 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x30 + DAT_100e58e8);
            auVar57._0_4_ = uVar36 & *puVar1;
            auVar57._4_4_ = uVar36 & puVar1[1];
            auVar57._8_4_ = uVar36 & puVar1[2];
            auVar57._12_4_ = uVar36 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x10 + DAT_100e58e8);
            auVar85._0_4_ = uVar38 & *puVar1;
            auVar85._4_4_ = uVar38 & puVar1[1];
            auVar85._8_4_ = uVar38 & puVar1[2];
            auVar85._12_4_ = uVar38 & puVar1[3];
            local_60 = auVar85 | auVar27 | auVar41 | auVar57;
          }
          bVar9 = *(byte *)(param_2 + 10 + iVar23);
          if ((bVar9 & 2) != 0) {
            auVar86._0_4_ = local_60._0_4_ & _DAT_100df8d0;
            auVar86._4_4_ = local_60._4_4_ & uRam100df8d4;
            auVar86._8_4_ = local_60._8_4_ & uRam100df8d8;
            auVar86._12_4_ = local_60._12_4_ & uRam100df8dc;
            local_60 = auVar86;
          }
          auVar88 = local_60;
          if ((bVar9 & 1) != 0) {
            auVar88._0_4_ = local_60._0_4_ ^ _DAT_100df8e0;
            auVar88._4_4_ = local_60._4_4_ ^ uRam100df8e4;
            auVar88._8_4_ = local_60._8_4_ ^ uRam100df8e8;
            auVar88._12_4_ = local_60._12_4_ ^ uRam100df8ec;
            local_60 = auVar88;
          }
        }
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        if (uVar10 != 0xffff) {
          iVar20 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
          iVar20 = (local_70[*(int *)(&DAT_100d4860 + iVar20)] & *(uint *)(&DAT_100d4858 + iVar20) |
                   *(uint *)(&DAT_100d485c + iVar20) & local_2c) +
                   (uint)*(ushort *)(param_2 + 3 + iVar23);
          if ((((ushort)local_40 <= uVar10) && (uVar10 <= (ushort)local_44)) &&
             (0x3ff < iVar20 - 0x26U)) {
            iVar20 = 0x426;
          }
          local_19 = *(byte *)(param_2 + 8 + iVar23);
          local_20 = (float)(iVar20 * 0x10);
          local_80 = *(undefined1 (*) [16])(iVar20 * 0x10 + param_1);
          uVar36 = local_80._12_4_;
          if (local_19 != 0xe4) {
            uVar37 = local_80._0_4_;
            uVar38 = local_80._4_4_;
            uVar52 = local_80._8_4_;
            iVar20 = (uint)local_19 * 0x40;
            puVar1 = (uint *)(iVar20 + DAT_100e58e8);
            auVar28._0_4_ = uVar37 & *puVar1;
            auVar28._4_4_ = uVar37 & puVar1[1];
            auVar28._8_4_ = uVar37 & puVar1[2];
            auVar28._12_4_ = uVar37 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x20 + DAT_100e58e8);
            auVar42._0_4_ = uVar52 & *puVar1;
            auVar42._4_4_ = uVar52 & puVar1[1];
            auVar42._8_4_ = uVar52 & puVar1[2];
            auVar42._12_4_ = uVar52 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x30 + DAT_100e58e8);
            local_80._0_4_ = uVar36 & *puVar1;
            local_80._4_4_ = uVar36 & puVar1[1];
            local_80._8_4_ = uVar36 & puVar1[2];
            local_80._12_4_ = uVar36 & puVar1[3];
            puVar1 = (uint *)(iVar20 + 0x10 + DAT_100e58e8);
            auVar91._0_4_ = uVar38 & *puVar1;
            auVar91._4_4_ = uVar38 & puVar1[1];
            auVar91._8_4_ = uVar38 & puVar1[2];
            auVar91._12_4_ = uVar38 & puVar1[3];
            local_80 = auVar91 | auVar28 | auVar42 | local_80;
          }
          bVar9 = *(byte *)(param_2 + 0xb + iVar23);
          if ((bVar9 & 2) != 0) {
            auVar92._0_4_ = local_80._0_4_ & _DAT_100df8d0;
            auVar92._4_4_ = local_80._4_4_ & uRam100df8d4;
            auVar92._8_4_ = local_80._8_4_ & uRam100df8d8;
            auVar92._12_4_ = local_80._12_4_ & uRam100df8dc;
            local_80 = auVar92;
          }
          auVar94 = local_80;
          if ((bVar9 & 1) != 0) {
            auVar94._0_4_ = local_80._0_4_ ^ _DAT_100df8e0;
            auVar94._4_4_ = local_80._4_4_ ^ uRam100df8e4;
            auVar94._8_4_ = local_80._8_4_ ^ uRam100df8e8;
            auVar94._12_4_ = local_80._12_4_ ^ uRam100df8ec;
            local_80 = auVar94;
          }
        }
        uVar10 = *(ushort *)(param_2 + 5 + iVar23);
        local_18 = (float)(uint)uVar10;
        if (uVar10 != 0xffff) {
          iVar20 = (uint)*(byte *)(param_2 + 0xf + iVar23) * 0xc;
          iVar20 = (local_70[*(int *)(&DAT_100d4860 + iVar20)] & *(uint *)(&DAT_100d4858 + iVar20) |
                   *(uint *)(&DAT_100d485c + iVar20) & local_2c) +
                   (uint)*(ushort *)(param_2 + 5 + iVar23);
          if ((((ushort)local_40 <= uVar10) && (uVar10 <= (ushort)local_44)) &&
             (0x3ff < iVar20 - 0x26U)) {
            iVar20 = 0x426;
          }
          local_19 = *(byte *)(param_2 + 9 + iVar23);
          local_20 = (float)(iVar20 * 0x10);
          pfVar2 = (float *)(iVar20 * 0x10 + param_1);
          local_b0 = *pfVar2;
          fStack_ac = pfVar2[1];
          fStack_a8 = pfVar2[2];
          fStack_a4 = pfVar2[3];
          if (local_19 != 0xe4) {
            iVar20 = (uint)local_19 * 0x40;
            puVar1 = (uint *)(iVar20 + DAT_100e58e8);
            uVar36 = (uint)local_b0 & puVar1[1];
            uVar37 = (uint)local_b0 & puVar1[2];
            uVar38 = (uint)local_b0 & puVar1[3];
            puVar3 = (uint *)(iVar20 + 0x20 + DAT_100e58e8);
            uVar52 = (uint)fStack_a8 & puVar3[3];
            puVar4 = (uint *)(iVar20 + 0x30 + DAT_100e58e8);
            puVar5 = (uint *)(iVar20 + 0x10 + DAT_100e58e8);
            uVar68 = (uint)fStack_ac & puVar5[2];
            uVar70 = (uint)fStack_ac & puVar5[3];
            local_b0 = (float)((uint)fStack_ac & *puVar5 | (uint)local_b0 & *puVar1 |
                               (uint)fStack_a8 & *puVar3 | (uint)fStack_a4 & *puVar4);
            fStack_ac = (float)((uint)fStack_ac & puVar5[1] | uVar36 | (uint)fStack_a8 & puVar3[1] |
                               (uint)fStack_a4 & puVar4[1]);
            fStack_a8 = (float)(uVar68 | uVar37 | (uint)fStack_a8 & puVar3[2] |
                               (uint)fStack_a4 & puVar4[2]);
            fStack_a4 = (float)(uVar70 | uVar38 | uVar52 | (uint)fStack_a4 & puVar4[3]);
          }
          bVar9 = *(byte *)(param_2 + 0xc + iVar23);
          if ((bVar9 & 2) != 0) {
            local_b0 = (float)((uint)local_b0 & _DAT_100df8d0);
            fStack_ac = (float)((uint)fStack_ac & uRam100df8d4);
            fStack_a8 = (float)((uint)fStack_a8 & uRam100df8d8);
            fStack_a4 = (float)((uint)fStack_a4 & uRam100df8dc);
          }
          if ((bVar9 & 1) != 0) {
            local_b0 = (float)((uint)local_b0 ^ _DAT_100df8e0);
            fStack_ac = (float)((uint)fStack_ac ^ uRam100df8e4);
            fStack_a8 = (float)((uint)fStack_a8 ^ uRam100df8e8);
            fStack_a4 = (float)((uint)fStack_a4 ^ uRam100df8ec);
          }
        }
      }
      uVar36 = local_1a & 0x7f;
      fVar72 = auVar94._0_4_;
      fVar81 = auVar94._4_4_;
      fVar82 = auVar94._8_4_;
      fVar39 = auVar94._12_4_;
      fVar90 = auVar88._0_4_;
      fVar96 = auVar88._4_4_;
      fVar64 = auVar88._8_4_;
      fVar65 = auVar88._12_4_;
      auVar79 = auVar74;
      if (0x19 < uVar36) {
        if (0x5e < uVar36) {
          auVar79 = _DAT_100dabf0;
          if ((uVar36 != 0x5f) && (auVar79 = auVar74, uVar36 == 0x60)) {
            if (*(char *)(param_2 + 1 + iVar23) == '\0') {
              if (*(int *)(param_1 +
                          ((*(uint *)(param_2 + 8 + iVar23) & 3) +
                          (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 4) * 4) != 0)
              goto LAB_1000b092;
            }
            else if (*(int *)(param_1 +
                             ((*(uint *)(param_2 + 8 + iVar23) & 3) +
                             (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 4) * 4) == 0) {
LAB_1000b092:
              local_14 = *(int *)(param_2 + 4 + iVar23);
            }
LAB_1000b096:
            bVar11 = false;
            goto LAB_1000b4b1;
          }
          goto switchD_1000a531_caseD_2;
        }
        if (uVar36 == 0x5e) {
          iVar18 = (uint)*(byte *)(param_2 + 9 + iVar23) * 0x10;
          uVar36 = *(uint *)(&DAT_100df9b0 + iVar18);
          uVar37 = *(uint *)(iVar18 + 0x100df9b4);
          uVar38 = *(uint *)(iVar18 + 0x100df9b8);
          auVar79._0_4_ =
               (float)((uVar37 & -(uint)(fVar72 == fVar90) | uVar36 & -(uint)(fVar90 < fVar72)) ^
                      uVar38);
          auVar79._4_4_ =
               (float)((uVar37 & -(uint)(fVar81 == fVar96) | uVar36 & -(uint)(fVar96 < fVar81)) ^
                      uVar38);
          auVar79._8_4_ =
               (float)((uVar37 & -(uint)(fVar82 == fVar64) | uVar36 & -(uint)(fVar64 < fVar82)) ^
                      uVar38);
          auVar79._12_4_ =
               (float)((uVar37 & -(uint)(fVar39 == fVar65) | uVar36 & -(uint)(fVar65 < fVar39)) ^
                      uVar38);
          goto switchD_1000a531_caseD_2;
        }
        if (0x26 < uVar36) {
          if (uVar36 < 0x2d) {
            if (uVar36 != 0x2c) {
              bVar11 = false;
              if (uVar36 != 0x27) {
                if (uVar36 == 0x28) {
                  bVar11 = *(float *)(param_1 +
                                     ((*(uint *)(param_2 + 8 + iVar23) & 3) +
                                     (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 4) * 4) != 0.0;
                  bVar24 = !bVar11;
                  if (*(char *)(param_2 + 1 + iVar23) == '\0') {
                    bVar24 = bVar11;
                  }
                  bVar24 = !bVar24;
                }
                else {
                  if (uVar36 != 0x29) {
                    if (uVar36 == 0x2a) goto LAB_1000b092;
                    goto LAB_1000b4b1;
                  }
                  bVar9 = *(byte *)(iVar23 + 8 + param_2);
                  auVar88 = *(undefined1 (*) [16])
                             (param_1 + (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 0x10);
                  uVar36 = auVar88._12_4_;
                  local_60 = auVar88;
                  if (bVar9 != 0xe4) {
                    uVar37 = auVar88._0_4_;
                    uVar38 = auVar88._4_4_;
                    uVar52 = auVar88._8_4_;
                    iVar18 = (uint)bVar9 * 0x40;
                    puVar1 = (uint *)(iVar18 + DAT_100e58e8);
                    auVar31._0_4_ = uVar37 & *puVar1;
                    auVar31._4_4_ = uVar37 & puVar1[1];
                    auVar31._8_4_ = uVar37 & puVar1[2];
                    auVar31._12_4_ = uVar37 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x20 + DAT_100e58e8);
                    auVar44._0_4_ = uVar52 & *puVar1;
                    auVar44._4_4_ = uVar52 & puVar1[1];
                    auVar44._8_4_ = uVar52 & puVar1[2];
                    auVar44._12_4_ = uVar52 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x30 + DAT_100e58e8);
                    auVar60._0_4_ = uVar36 & *puVar1;
                    auVar60._4_4_ = uVar36 & puVar1[1];
                    auVar60._8_4_ = uVar36 & puVar1[2];
                    auVar60._12_4_ = uVar36 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x10 + DAT_100e58e8);
                    auVar87._0_4_ = uVar38 & *puVar1;
                    auVar87._4_4_ = uVar38 & puVar1[1];
                    auVar87._8_4_ = uVar38 & puVar1[2];
                    auVar87._12_4_ = uVar38 & puVar1[3];
                    auVar88 = auVar87 | auVar31 | auVar44 | auVar60;
                    local_60 = auVar88;
                  }
                  local_1a = *(byte *)(param_2 + 0xc + iVar23);
                  auVar94 = *(undefined1 (*) [16])
                             (param_1 + (uint)*(ushort *)(param_2 + 0x12 + iVar23) * 0x10);
                  uVar36 = auVar94._12_4_;
                  local_80 = auVar94;
                  if (local_1a != 0xe4) {
                    uVar37 = auVar94._0_4_;
                    uVar38 = auVar94._4_4_;
                    uVar52 = auVar94._8_4_;
                    iVar18 = (uint)local_1a * 0x40;
                    puVar1 = (uint *)(iVar18 + DAT_100e58e8);
                    auVar32._0_4_ = uVar37 & *puVar1;
                    auVar32._4_4_ = uVar37 & puVar1[1];
                    auVar32._8_4_ = uVar37 & puVar1[2];
                    auVar32._12_4_ = uVar37 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x20 + DAT_100e58e8);
                    auVar45._0_4_ = uVar52 & *puVar1;
                    auVar45._4_4_ = uVar52 & puVar1[1];
                    auVar45._8_4_ = uVar52 & puVar1[2];
                    auVar45._12_4_ = uVar52 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x30 + DAT_100e58e8);
                    auVar61._0_4_ = uVar36 & *puVar1;
                    auVar61._4_4_ = uVar36 & puVar1[1];
                    auVar61._8_4_ = uVar36 & puVar1[2];
                    auVar61._12_4_ = uVar36 & puVar1[3];
                    puVar1 = (uint *)(iVar18 + 0x10 + DAT_100e58e8);
                    auVar93._0_4_ = uVar38 & *puVar1;
                    auVar93._4_4_ = uVar38 & puVar1[1];
                    auVar93._8_4_ = uVar38 & puVar1[2];
                    auVar93._12_4_ = uVar38 & puVar1[3];
                    auVar94 = auVar93 | auVar32 | auVar45 | auVar61;
                    local_80 = auVar94;
                  }
                  iVar18 = (uint)*(byte *)(param_2 + 2 + iVar23) * 0x10;
                  uVar36 = *(uint *)(&DAT_100df9b0 + iVar18);
                  uVar37 = *(uint *)(iVar18 + 0x100df9b4);
                  uVar38 = *(uint *)(iVar18 + 0x100df9b8);
                  local_90[0] = (float)((uVar37 & -(uint)(auVar94._0_4_ == auVar88._0_4_) |
                                        uVar36 & -(uint)(auVar88._0_4_ < auVar94._0_4_)) ^ uVar38);
                  local_90[1] = (float)((uVar37 & -(uint)(auVar94._4_4_ == auVar88._4_4_) |
                                        uVar36 & -(uint)(auVar88._4_4_ < auVar94._4_4_)) ^ uVar38);
                  local_90[2] = (float)((uVar37 & -(uint)(auVar94._8_4_ == auVar88._8_4_) |
                                        uVar36 & -(uint)(auVar88._8_4_ < auVar94._8_4_)) ^ uVar38);
                  local_90[3] = (float)((uVar37 & -(uint)(auVar94._12_4_ == auVar88._12_4_) |
                                        uVar36 & -(uint)(auVar88._12_4_ < auVar94._12_4_)) ^ uVar38)
                  ;
                  bVar24 = local_90[*(uint *)(iVar23 + 8 + param_2) & 3] == 0.0;
                  local_80 = auVar94;
                  local_60 = auVar88;
                }
                goto LAB_1000b089;
              }
              puVar1 = auStack_134 + local_30;
              *puVar1 = *puVar1 - 1;
              if (*puVar1 == 0) {
                local_30 = iVar16 + -1;
                goto LAB_1000aefd;
              }
            }
LAB_1000aea1:
            local_14 = *(int *)(param_2 + 4 + iVar23);
            goto LAB_1000ab96;
          }
          if (uVar36 == 0x2d) {
            bVar9 = *(byte *)(iVar23 + 8 + param_2);
            auVar88 = *(undefined1 (*) [16])
                       (param_1 + (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 0x10);
            uVar36 = auVar88._12_4_;
            local_60 = auVar88;
            if (bVar9 != 0xe4) {
              uVar37 = auVar88._0_4_;
              uVar38 = auVar88._4_4_;
              uVar52 = auVar88._8_4_;
              iVar18 = (uint)bVar9 * 0x40;
              puVar1 = (uint *)(iVar18 + DAT_100e58e8);
              auVar34._0_4_ = uVar37 & *puVar1;
              auVar34._4_4_ = uVar37 & puVar1[1];
              auVar34._8_4_ = uVar37 & puVar1[2];
              auVar34._12_4_ = uVar37 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x20 + DAT_100e58e8);
              auVar46._0_4_ = uVar52 & *puVar1;
              auVar46._4_4_ = uVar52 & puVar1[1];
              auVar46._8_4_ = uVar52 & puVar1[2];
              auVar46._12_4_ = uVar52 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x30 + DAT_100e58e8);
              auVar62._0_4_ = uVar36 & *puVar1;
              auVar62._4_4_ = uVar36 & puVar1[1];
              auVar62._8_4_ = uVar36 & puVar1[2];
              auVar62._12_4_ = uVar36 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x10 + DAT_100e58e8);
              auVar89._0_4_ = uVar38 & *puVar1;
              auVar89._4_4_ = uVar38 & puVar1[1];
              auVar89._8_4_ = uVar38 & puVar1[2];
              auVar89._12_4_ = uVar38 & puVar1[3];
              auVar88 = auVar89 | auVar34 | auVar46 | auVar62;
              local_60 = auVar88;
            }
            local_1a = *(byte *)(param_2 + 0xc + iVar23);
            auVar94 = *(undefined1 (*) [16])
                       (param_1 + (uint)*(ushort *)(param_2 + 0x12 + iVar23) * 0x10);
            uVar36 = auVar94._12_4_;
            local_80 = auVar94;
            if (local_1a != 0xe4) {
              uVar37 = auVar94._0_4_;
              uVar38 = auVar94._4_4_;
              uVar52 = auVar94._8_4_;
              iVar18 = (uint)local_1a * 0x40;
              puVar1 = (uint *)(iVar18 + DAT_100e58e8);
              auVar35._0_4_ = uVar37 & *puVar1;
              auVar35._4_4_ = uVar37 & puVar1[1];
              auVar35._8_4_ = uVar37 & puVar1[2];
              auVar35._12_4_ = uVar37 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x20 + DAT_100e58e8);
              auVar47._0_4_ = uVar52 & *puVar1;
              auVar47._4_4_ = uVar52 & puVar1[1];
              auVar47._8_4_ = uVar52 & puVar1[2];
              auVar47._12_4_ = uVar52 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x30 + DAT_100e58e8);
              auVar63._0_4_ = uVar36 & *puVar1;
              auVar63._4_4_ = uVar36 & puVar1[1];
              auVar63._8_4_ = uVar36 & puVar1[2];
              auVar63._12_4_ = uVar36 & puVar1[3];
              puVar1 = (uint *)(iVar18 + 0x10 + DAT_100e58e8);
              auVar95._0_4_ = uVar38 & *puVar1;
              auVar95._4_4_ = uVar38 & puVar1[1];
              auVar95._8_4_ = uVar38 & puVar1[2];
              auVar95._12_4_ = uVar38 & puVar1[3];
              auVar94 = auVar95 | auVar35 | auVar47 | auVar63;
              local_80 = auVar94;
            }
            iVar18 = (uint)*(byte *)(param_2 + 2 + iVar23) * 0x10;
            uVar36 = *(uint *)(&DAT_100df9b0 + iVar18);
            uVar37 = *(uint *)(iVar18 + 0x100df9b4);
            uVar38 = *(uint *)(iVar18 + 0x100df9b8);
            local_90[0] = (float)((uVar37 & -(uint)(auVar94._0_4_ == auVar88._0_4_) |
                                  uVar36 & -(uint)(auVar88._0_4_ < auVar94._0_4_)) ^ uVar38);
            local_90[1] = (float)((uVar37 & -(uint)(auVar94._4_4_ == auVar88._4_4_) |
                                  uVar36 & -(uint)(auVar88._4_4_ < auVar94._4_4_)) ^ uVar38);
            local_90[2] = (float)((uVar37 & -(uint)(auVar94._8_4_ == auVar88._8_4_) |
                                  uVar36 & -(uint)(auVar88._8_4_ < auVar94._8_4_)) ^ uVar38);
            local_90[3] = (float)((uVar37 & -(uint)(auVar94._12_4_ == auVar88._12_4_) |
                                  uVar36 & -(uint)(auVar88._12_4_ < auVar94._12_4_)) ^ uVar38);
            bVar24 = local_90[*(uint *)(iVar23 + 8 + param_2) & 3] == 0.0;
            local_80 = auVar94;
            local_60 = auVar88;
LAB_1000b089:
            bVar11 = false;
            if (!bVar24) goto LAB_1000b092;
            goto LAB_1000b4b1;
          }
          if (uVar36 == 0x2e) {
            auVar79._0_4_ = (float)(int)fVar90;
            auVar79._4_4_ = (float)(int)fVar96;
            auVar79._8_4_ = (float)(int)fVar64;
            auVar79._12_4_ = (float)(int)fVar65;
          }
          else if (uVar36 == 0x4e) {
            iVar18 = (int)fVar65;
            if (fVar65 < 0.0) {
              iVar18 = (int)fVar65 + -1;
            }
            fVar90 = (float)iVar18;
            uVar22 = (uint)ABS(fVar90);
            uVar17 = 0x400;
            if (uVar22 < 0x401) {
              uVar17 = uVar22;
            }
            fVar96 = *(float *)(*(int *)((int)local_28 + 0xd0c) + uVar17 * 4) *
                     *(float *)(*(int *)((int)local_28 + 0xd08) +
                               (int)((ABS(fVar90) - (float)(int)uVar22) * 1024.0) * 4);
            auVar88 = rcpss(ZEXT416((uint)fVar96),ZEXT416((uint)fVar96));
            uVar22 = (uint)ABS(fVar65);
            uVar84 = auVar88._0_4_ & -(uint)(fVar90 < 0.0) | ~-(uint)(fVar90 < 0.0) & (uint)fVar96;
            uVar17 = 0x400;
            if (uVar22 < 0x401) {
              uVar17 = uVar22;
            }
            fVar96 = *(float *)(*(int *)((int)local_28 + 0xd0c) + uVar17 * 4) *
                     *(float *)(*(int *)((int)local_28 + 0xd08) +
                               (int)((ABS(fVar65) - (float)(int)uVar22) * 1024.0) * 4);
            auVar88 = rcpss(ZEXT416((uint)fVar96),ZEXT416((uint)fVar96));
            uVar17 = auVar88._0_4_ & -(uint)(fVar65 < 0.0) | ~-(uint)(fVar65 < 0.0) & (uint)fVar96;
            auVar80._4_4_ = uVar17;
            auVar80._0_4_ = uVar84;
            auVar80._8_4_ = uVar17;
            auVar80._12_4_ = 0x3f800000;
            auVar79._8_8_ = auVar80._8_8_;
            auVar79._4_4_ = fVar65 - fVar90;
            auVar79._0_4_ = (float)uVar84;
            auVar88 = local_60;
            auVar94 = local_80;
            uVar17 = _DAT_100df930;
            uVar22 = uRam100df934;
            uVar84 = uRam100df938;
            uVar56 = uRam100df93c;
          }
          else if (uVar36 == 0x4f) {
            local_a0._0_8_ = 0;
            fVar96 = ABS(fVar65);
            iVar21 = ((uint)fVar90 >> 0x17) - 0x7f;
            bVar11 = fVar96 <= 0.0;
            local_18 = (float)((uint)fVar90 & 0x7fffff | 0x3f800000);
            iVar18 = (int)fVar96 >> 0x17;
            uVar15 = CONCAT44(fVar90,(float)((double)iVar21 +
                                            (double)(&DAT_100dac40)[-(iVar21 >> 0x1f)])) &
                     0x7fffffffffffff;
            local_90[1] = (float)((uint)(uVar15 >> 0x20) | 0x3f800000);
            local_90[0] = (float)uVar15;
            local_90[2] = 0.0;
            local_90[3] = 1.0;
            bVar24 = fVar96 <= 0.0;
            if (-1 < iVar18 + -0x7f) {
              local_a0._4_4_ = 0;
              local_a0._0_4_ = (float)(iVar18 + -0x7e);
              fVar96 = fVar96 / *(float *)(*(int *)((int)local_28 + 0xd0c) + -0x1f8 + iVar18 * 4);
            }
            local_a0._8_8_ = 0;
            auVar74 = local_a0;
            iVar18 = 0;
            if (-1 < (int)(fVar96 * 1024.0)) {
              iVar18 = (int)(fVar96 * 1024.0);
            }
            auVar33._0_4_ = -(uint)bVar11 & _DAT_100df910;
            auVar33._4_4_ = -(uint)(ABS(fVar65) <= 0.0) & uRam100df914;
            auVar33._8_4_ = -(uint)(ABS(fVar65) <= 0.0) & uRam100df918;
            auVar33._12_4_ = -(uint)(ABS(fVar65) <= 0.0) & uRam100df91c;
            auVar78._0_4_ = ~-(uint)bVar11 & (uint)local_90[0];
            auVar78._4_4_ = ~-(uint)(ABS(fVar65) <= 0.0) & (uint)local_90[1];
            auVar78._8_4_ =
                 ~-(uint)(ABS(fVar65) <= 0.0) &
                 (~-(uint)bVar24 &
                  (uint)((float)local_a0._0_4_ +
                        *(float *)(*(int *)((int)local_28 + 0xd04) + iVar18 * 4)) |
                 -(uint)bVar24 & 0xff800000);
            auVar78._12_4_ = ~-(uint)(ABS(fVar65) <= 0.0) & 0x3f800000;
            auVar79 = auVar78 | auVar33;
            uVar17 = _DAT_100df930;
            uVar22 = uRam100df934;
            uVar84 = uRam100df938;
            uVar56 = uRam100df93c;
            local_a0 = auVar74;
          }
          goto switchD_1000a531_caseD_2;
        }
        if (uVar36 == 0x26) {
          uVar36 = (uint)*(byte *)(param_1 + (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 0x10);
          if (uVar36 == 0) goto LAB_1000aea1;
          auStack_134[local_30 + 1] = uVar36;
          local_30 = local_30 + 1;
LAB_1000aefd:
          goto switchD_1000a531_caseD_2;
        }
        switch(uVar36) {
        case 0x1a:
          bVar11 = *(float *)(param_1 +
                             ((*(uint *)(param_2 + 0xc + iVar23) & 3) +
                             (uint)*(ushort *)(param_2 + 0x12 + iVar23) * 4) * 4) != 0.0;
          bVar24 = !bVar11;
          if (*(char *)(param_2 + 1 + iVar23) == '\0') {
            bVar24 = bVar11;
          }
          if (bVar24) {
            aiStack_234[local_34 + 1] = local_14;
            local_34 = local_34 + 1;
            goto LAB_1000ab91;
          }
          break;
        case 0x1b:
          iVar18 = (uint)*(ushort *)(param_2 + 0x10 + iVar23) * 0x10;
          if (*(byte *)(param_1 + iVar18) == 0) goto LAB_1000aea1;
          auStack_134[local_30 + 1] = (uint)*(byte *)(param_1 + iVar18);
          local_30 = local_30 + 1;
          auStack_1b4[local_3c + 1] = *(uint *)(param_1 + 4 + iVar18);
          iVar21 = local_38;
          local_38 = local_38 + 1;
          local_3c = local_3c + 1;
          aiStack_2b4[iVar21 + 1] = *(int *)(param_1 + 8 + iVar18);
          break;
        case 0x1c:
          if (local_34 != 0) {
            local_14 = aiStack_234[local_34];
            local_34 = local_34 + -1;
            goto LAB_1000b096;
          }
          bVar11 = true;
          goto LAB_1000b4b1;
        case 0x1d:
          auStack_1b4[local_3c] = auStack_1b4[local_3c] + aiStack_2b4[local_38];
          puVar1 = auStack_134 + iVar16;
          *puVar1 = *puVar1 - 1;
          if (*puVar1 != 0) goto LAB_1000b092;
          local_30 = local_30 + -1;
          local_38 = local_38 + -1;
          local_3c = iVar18 + -1;
          bVar11 = false;
          goto LAB_1000b4b1;
        case 0x20:
          fVar90 = ABS(fVar90);
          bVar11 = fVar90 <= 0.0;
          fVar65 = 0.0;
          iVar18 = (int)fVar90 >> 0x17;
          if (iVar18 + -0x7f < 0) {
            iVar21 = *(int *)((int)local_28 + 0xd0c);
          }
          else {
            fVar65 = (float)(iVar18 + -0x7e);
            iVar21 = *(int *)((int)local_28 + 0xd0c);
            fVar90 = fVar90 / *(float *)(iVar21 + -0x1f8 + iVar18 * 4);
          }
          iVar18 = 0;
          if (-1 < (int)(fVar90 * 1024.0)) {
            iVar18 = (int)(fVar90 * 1024.0);
          }
          fVar72 = (float)(~-(uint)bVar11 &
                           (uint)(fVar65 + *(float *)(*(int *)((int)local_28 + 0xd04) + iVar18 * 4))
                          | -(uint)bVar11 & 0xff800000) * fVar72;
          fVar65 = ABS(fVar72);
          uVar22 = (uint)fVar65;
          uVar84 = -(uint)(fVar72 < 0.0);
          uVar17 = 0x400;
          if (uVar22 < 0x401) {
            uVar17 = uVar22;
          }
          fVar65 = *(float *)(iVar21 + uVar17 * 4) *
                   *(float *)(*(int *)((int)local_28 + 0xd08) +
                             (int)((fVar65 - (float)(int)uVar22) * 1024.0) * 4);
          auVar74 = rcpss(ZEXT416((uint)fVar65),ZEXT416((uint)fVar65));
          auVar79._0_4_ = (float)(auVar74._0_4_ & uVar84 | ~uVar84 & (uint)fVar65);
          auVar79._4_4_ = auVar79._0_4_;
          auVar79._8_4_ = auVar79._0_4_;
          auVar79._12_4_ = auVar79._0_4_;
          uVar17 = _DAT_100df930;
          uVar22 = uRam100df934;
          uVar84 = uRam100df938;
          uVar56 = uRam100df93c;
          break;
        case 0x21:
          auVar79._0_4_ = fVar81 * fVar90 - fVar72 * fVar96;
          auVar79._4_4_ = fVar72 * fVar64 - fVar82 * fVar90;
          auVar79._8_4_ = fVar82 * fVar96 - fVar81 * fVar64;
          auVar79._12_4_ = fVar39 * fVar65 - fVar39 * fVar65;
          break;
        case 0x22:
          auVar30._0_8_ = CONCAT44(-(uint)(fVar96 < 0.0),-(uint)(fVar90 < 0.0)) & 0xbf800000bf800000
          ;
          auVar30._8_4_ = -(uint)(fVar64 < 0.0) & 0xbf800000;
          auVar30._12_4_ = -(uint)(fVar65 < 0.0) & 0xbf800000;
          auVar76._0_8_ = CONCAT44(-(uint)(0.0 < fVar96),-(uint)(0.0 < fVar90)) & 0x3f8000003f800000
          ;
          auVar76._8_4_ = -(uint)(0.0 < fVar64) & 0x3f800000;
          auVar76._12_4_ = -(uint)(0.0 < fVar65) & 0x3f800000;
          goto LAB_1000ac16;
        case 0x23:
          auVar79._0_8_ = auVar88._0_8_ & 0x7fffffff7fffffff;
          auVar79._8_4_ = ABS(fVar64);
          auVar79._12_4_ = ABS(fVar65);
          break;
        case 0x24:
          auVar59._0_4_ = fVar90 * fVar90 + fVar64 * fVar64 + fVar96 * fVar96;
          auVar59._4_4_ = auVar59._0_4_;
          auVar59._8_4_ = auVar59._0_4_;
          auVar59._12_4_ = auVar59._0_4_;
          auVar74 = divps(auVar88,auVar59);
          auVar76._0_4_ = auVar74._0_4_ & -(uint)(0.0 < auVar59._0_4_);
          auVar76._4_4_ = auVar74._4_4_ & -(uint)(0.0 < auVar59._0_4_);
          auVar76._8_4_ = auVar74._8_4_ & -(uint)(0.0 < auVar59._0_4_);
          auVar76._12_4_ = auVar74._12_4_ & -(uint)(0.0 < auVar59._0_4_);
          auVar30._0_4_ = ~-(uint)(0.0 < auVar59._0_4_) & uVar17;
          auVar30._4_4_ = ~-(uint)(0.0 < auVar59._0_4_) & uVar22;
          auVar30._8_4_ = ~-(uint)(0.0 < auVar59._0_4_) & uVar84;
          auVar30._12_4_ = ~-(uint)(0.0 < auVar59._0_4_) & uVar56;
LAB_1000ac16:
          auVar79 = auVar76 | auVar30;
          break;
        case 0x25:
          auVar25 = FUN_100d0a62(fVar90);
          local_18 = (float)(float10)auVar25;
          local_a0 = ZEXT416((uint)local_18);
          auVar25 = FUN_100d0a4e((float)local_60._0_4_);
          local_90[0] = (float)(float10)auVar25;
          local_90[1] = 0.0;
          local_90[2] = 0.0;
          local_90[3] = 0.0;
          local_18 = local_90[0];
          auVar25 = FUN_100d0a62((float)local_60._0_4_);
          local_20 = (float)(float10)auVar25;
          auVar25 = FUN_100d0a4e((float)local_60._0_4_);
          auVar77._4_4_ = local_20;
          auVar77._0_4_ = local_a0._0_4_;
          local_18 = (float)(float10)auVar25;
          auVar77._8_4_ = local_20;
          auVar77._12_4_ = (float)(float10)auVar25;
          auVar79._8_8_ = auVar77._8_8_;
          auVar79._4_4_ = local_90[0];
          auVar79._0_4_ = (float)local_a0._0_4_;
          auVar88 = local_60;
          auVar94 = local_80;
          uVar17 = _DAT_100df930;
          uVar22 = uRam100df934;
          uVar84 = uRam100df938;
          uVar56 = uRam100df93c;
        }
        goto switchD_1000a531_caseD_2;
      }
      if (uVar36 == 0x19) {
        local_34 = local_34 + 1;
        aiStack_234[iVar21 + 1] = local_14;
LAB_1000ab91:
        local_14 = *(int *)(param_2 + 4 + iVar23) + -1;
LAB_1000ab96:
        bVar11 = false;
        goto LAB_1000b4b1;
      }
      switch(uVar36 - 1) {
      case 0:
        bVar11 = false;
        auVar74 = auVar88;
        if (*(short *)(param_2 + 0x11 + iVar23) == 0x429) {
          auVar74._0_4_ = (float)(int)fVar90;
          auVar74._4_4_ = (float)(int)fVar96;
          auVar74._8_4_ = (float)(int)fVar64;
          auVar74._12_4_ = (float)(int)fVar65;
        }
        goto LAB_1000b4b1;
      case 1:
        auVar79._0_4_ = fVar72 + fVar90;
        auVar79._4_4_ = fVar81 + fVar96;
        auVar79._8_4_ = fVar82 + fVar64;
        auVar79._12_4_ = fVar39 + fVar65;
        break;
      case 3:
        auVar75 = auVar94;
        goto LAB_1000a56e;
      case 4:
        auVar79._0_4_ = fVar72 * fVar90;
        auVar79._4_4_ = fVar81 * fVar96;
        auVar79._8_4_ = fVar82 * fVar64;
        auVar79._12_4_ = fVar39 * fVar65;
        break;
      case 5:
        auVar74 = rcpss(auVar88,auVar88);
        fVar65 = auVar74._0_4_;
        goto LAB_1000a58e;
      case 6:
        auVar43._12_4_ = ABS(fVar65);
        auVar43._0_8_ = CONCAT44(fVar65,fVar65) & 0x7fffffff7fffffff;
        auVar43._8_4_ = auVar43._12_4_;
        auVar74 = rsqrtss(auVar43,auVar43);
        fVar65 = auVar74._0_4_;
LAB_1000a58e:
        uVar37 = ~-(uint)(ABS(fVar65) == _DAT_100df920) & (uint)fVar65;
        uVar36 = -(uint)(ABS(fVar65) == _DAT_100df920) & uVar17;
LAB_1000a5a2:
        fVar90 = (float)(uVar37 | uVar36);
LAB_1000a5a5:
        auVar79._4_4_ = fVar90;
        auVar79._0_4_ = fVar90;
        auVar79._8_4_ = fVar90;
        auVar79._12_4_ = fVar90;
        break;
      case 7:
        fVar81 = fVar81 * fVar96;
        fVar90 = fVar72 * fVar90 + fVar82 * fVar64;
        goto LAB_1000a5d2;
      case 8:
        fVar90 = fVar82 * fVar64 + fVar72 * fVar90;
        fVar81 = fVar39 * fVar65 + fVar81 * fVar96;
LAB_1000a5d2:
        fVar90 = fVar90 + fVar81;
        goto LAB_1000a5a5;
      case 9:
        auVar79 = minps(auVar88,auVar94);
        break;
      case 10:
        auVar79 = maxps(auVar88,auVar94);
        break;
      case 0xb:
        bVar11 = fVar90 < fVar72;
        bVar24 = fVar96 < fVar81;
        bVar12 = fVar64 < fVar82;
        bVar13 = fVar65 < fVar39;
        goto LAB_1000a60e;
      case 0xc:
        bVar11 = fVar72 <= fVar90;
        bVar24 = fVar81 <= fVar96;
        bVar12 = fVar82 <= fVar64;
        bVar13 = fVar39 <= fVar65;
LAB_1000a60e:
        auVar79._0_8_ = CONCAT44(-(uint)bVar24,-(uint)bVar11) & 0x3f8000003f800000;
        auVar79._8_4_ = (float)(-(uint)bVar12 & 0x3f800000);
        auVar79._12_4_ = (float)(-(uint)bVar13 & 0x3f800000);
        break;
      case 0xd:
        uVar37 = (uint)ABS(fVar65);
        uVar36 = 0x400;
        if (uVar37 < 0x401) {
          uVar36 = uVar37;
        }
        fVar90 = *(float *)(*(int *)((int)local_28 + 0xd0c) + uVar36 * 4) *
                 *(float *)(*(int *)((int)local_28 + 0xd08) +
                           (int)((ABS(fVar65) - (float)(int)uVar37) * 1024.0) * 4);
        uVar36 = ~-(uint)(fVar65 < 0.0) & (uint)fVar90;
        auVar74 = rcpss(ZEXT416((uint)fVar90),ZEXT416((uint)fVar90));
        uVar37 = auVar74._0_4_ & -(uint)(fVar65 < 0.0);
        goto LAB_1000a5a2;
      case 0xe:
        fVar90 = 0.0;
        fVar65 = ABS(fVar65);
        bVar11 = fVar65 <= 0.0;
        iVar18 = (int)fVar65 >> 0x17;
        if (-1 < iVar18 + -0x7f) {
          fVar90 = (float)(iVar18 + -0x7e);
          fVar65 = fVar65 / *(float *)(*(int *)((int)local_28 + 0xd0c) + -0x1f8 + iVar18 * 4);
        }
        iVar18 = 0;
        if (-1 < (int)(fVar65 * 1024.0)) {
          iVar18 = (int)(fVar65 * 1024.0);
        }
        fVar90 = (float)(~-(uint)bVar11 &
                         (uint)(fVar90 + *(float *)(*(int *)((int)local_28 + 0xd04) + iVar18 * 4)) |
                        -(uint)bVar11 & 0xff800000);
        goto LAB_1000a5a5;
      case 0xf:
        auVar29._4_4_ = -(uint)(0.0 < fVar96);
        auVar29._0_4_ = -(uint)(0.0 < fVar90);
        auVar29._8_4_ = -(uint)(0.0 < fVar64);
        auVar29._12_4_ = -(uint)(0.0 < fVar65);
        fVar65 = 0.0;
        uVar36 = movmskps(uVar36 - 1,auVar29);
        auVar79 = _DAT_100df940;
        if ((uVar36 & 1) != 0) {
          local_a0 = _DAT_100df940 | ZEXT416((uint)fVar90) << 0x20;
          auVar79 = local_a0;
          if ((uVar36 & 2) != 0) {
            auVar94 = maxps(_DAT_100df960,auVar88);
            auVar94 = minps(_DAT_100df950,auVar94);
            uVar36 = (uint)(fVar96 * 1024.0);
            if (auVar94._12_4_ == 0.0) {
              fVar65 = 1.0;
            }
            if (uVar36 != 0) {
              if ((0x3ff < uVar36) ||
                 (fVar65 = *(float *)(*(int *)((int)local_28 + 0xd04) + uVar36 * 4) * auVar94._12_4_
                 , 1024.0 <= ABS(fVar65))) {
                dVar26 = (double)fVar96;
                FUN_100d0100();
                fVar65 = (float)dVar26;
                auVar88 = local_60;
                uVar17 = _DAT_100df930;
                uVar22 = uRam100df934;
                uVar84 = uRam100df938;
                uVar56 = uRam100df93c;
              }
              else {
                iVar18 = (int)fVar65;
                fVar65 = *(float *)(*(int *)((int)local_28 + 0xd08) +
                                   (int)((fVar65 - (float)iVar18) * 1024.0) * 4);
                if (iVar18 < 0) {
                  fVar65 = fVar65 / *(float *)(*(int *)((int)local_28 + 0xd0c) + iVar18 * -4);
                }
                else {
                  fVar65 = fVar65 * *(float *)(iVar18 * 4 + *(int *)((int)local_28 + 0xd0c));
                }
              }
            }
            auVar79 = local_a0 | ZEXT416((uint)fVar65) << 0x40;
            auVar94 = local_80;
          }
        }
        break;
      case 0x10:
        auVar73._4_4_ = fVar81 * fVar96;
        auVar58._0_12_ = ZEXT812(0);
        auVar58._12_4_ = fVar39;
        auVar73._0_4_ = 0x3f800000;
        auVar73._8_4_ = fVar64;
        auVar73._12_4_ = 0;
        auVar79 = auVar73 | auVar58;
        break;
      case 0x11:
        auVar75._0_4_ = fVar72 - local_b0;
        auVar75._4_4_ = fVar81 - fStack_ac;
        auVar75._8_4_ = fVar82 - fStack_a8;
        auVar75._12_4_ = fVar39 - fStack_a4;
LAB_1000a56e:
        auVar79._0_4_ = auVar75._0_4_ * fVar90 + local_b0;
        auVar79._4_4_ = auVar75._4_4_ * fVar96 + fStack_ac;
        auVar79._8_4_ = auVar75._8_4_ * fVar64 + fStack_a8;
        auVar79._12_4_ = auVar75._12_4_ * fVar65 + fStack_a4;
        break;
      case 0x12:
        auVar79._0_4_ = fVar90 - (float)(int)fVar90;
        auVar79._4_4_ = fVar96 - (float)(int)fVar96;
        auVar79._8_4_ = fVar64 - (float)(int)fVar64;
        auVar79._12_4_ = fVar65 - (float)(int)fVar65;
        break;
      case 0x13:
        iVar18 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        iVar18 = (local_70[*(int *)(&DAT_100d4860 + iVar18)] & *(uint *)(&DAT_100d4858 + iVar18) |
                 *(uint *)(&DAT_100d485c + iVar18) & local_2c) + (uint)uVar10;
        if (((0x25 < uVar10) && (uVar10 < 0x427)) && (0x3ff < iVar18 - 0x26U)) {
          iVar18 = 0x426;
        }
        pfVar2 = (float *)(param_1 + iVar18 * 0x10);
        pfVar8 = (float *)(param_1 + 0x10 + iVar18 * 0x10);
        pfVar7 = (float *)(param_1 + 0x20 + iVar18 * 0x10);
        pfVar6 = (float *)(param_1 + 0x30 + iVar18 * 0x10);
        fVar72 = *pfVar2 * fVar90;
        fVar81 = pfVar2[1] * fVar96;
        fVar82 = pfVar2[2] * fVar64;
        fVar83 = pfVar2[3] * fVar65;
        fVar39 = *pfVar8 * fVar90;
        fVar48 = pfVar8[1] * fVar96;
        fVar50 = pfVar8[2] * fVar64;
        fVar53 = pfVar8[3] * fVar65;
        fVar66 = *pfVar7 * fVar90;
        fVar67 = pfVar7[1] * fVar96;
        fVar69 = pfVar7[2] * fVar64;
        fVar71 = pfVar7[3] * fVar65;
        fVar90 = *pfVar6 * fVar90;
        fVar96 = pfVar6[1] * fVar96;
        fVar64 = pfVar6[2] * fVar64;
        fVar65 = pfVar6[3] * fVar65;
        goto LAB_1000a84b;
      case 0x14:
        iVar18 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        iVar18 = (local_70[*(int *)(&DAT_100d4860 + iVar18)] & *(uint *)(&DAT_100d4858 + iVar18) |
                 *(uint *)(&DAT_100d485c + iVar18) & local_2c) + (uint)uVar10;
        if (((0x25 < uVar10) && (uVar10 < 0x427)) && (0x3ff < iVar18 - 0x26U)) {
          iVar18 = 0x426;
        }
        pfVar2 = (float *)(param_1 + iVar18 * 0x10);
        fVar72 = *pfVar2;
        fVar81 = pfVar2[1];
        fVar82 = pfVar2[2];
        pfVar8 = (float *)(param_1 + 0x10 + iVar18 * 0x10);
        fVar39 = *pfVar8;
        fVar48 = pfVar8[1];
        fVar50 = pfVar8[2];
        pfVar7 = (float *)(param_1 + 0x20 + iVar18 * 0x10);
        fVar66 = *pfVar7;
        fVar67 = pfVar7[1];
        fVar69 = pfVar7[2];
        fVar83 = pfVar2[3] * fVar65;
        fVar53 = pfVar8[3] * fVar65;
        fVar71 = pfVar7[3] * fVar65;
        goto LAB_1000a8ee;
      case 0x15:
        iVar18 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        iVar18 = (local_70[*(int *)(&DAT_100d4860 + iVar18)] & *(uint *)(&DAT_100d4858 + iVar18) |
                 *(uint *)(&DAT_100d485c + iVar18) & local_2c) + (uint)uVar10;
        if (((0x25 < uVar10) && (uVar10 < 0x427)) && (0x3ff < iVar18 - 0x26U)) {
          iVar18 = 0x426;
        }
        pfVar2 = (float *)(param_1 + iVar18 * 0x10);
        pfVar8 = (float *)(param_1 + 0x10 + iVar18 * 0x10);
        pfVar7 = (float *)(param_1 + 0x20 + iVar18 * 0x10);
        pfVar6 = (float *)(param_1 + 0x30 + iVar18 * 0x10);
        fVar72 = *pfVar2 * fVar90;
        fVar81 = pfVar2[1] * fVar96;
        fVar82 = pfVar2[2] * fVar64;
        fVar83 = pfVar2[3] * 0.0;
        fVar39 = *pfVar8 * fVar90;
        fVar48 = pfVar8[1] * fVar96;
        fVar50 = pfVar8[2] * fVar64;
        fVar53 = pfVar8[3] * 0.0;
        fVar66 = *pfVar7 * fVar90;
        fVar67 = pfVar7[1] * fVar96;
        fVar69 = pfVar7[2] * fVar64;
        fVar71 = pfVar7[3] * 0.0;
        fVar90 = *pfVar6 * fVar90;
        fVar96 = pfVar6[1] * fVar96;
        fVar64 = pfVar6[2] * fVar64;
        fVar65 = pfVar6[3] * 0.0;
        goto LAB_1000a84b;
      case 0x16:
        iVar18 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        iVar18 = (local_70[*(int *)(&DAT_100d4860 + iVar18)] & *(uint *)(&DAT_100d4858 + iVar18) |
                 *(uint *)(&DAT_100d485c + iVar18) & local_2c) + (uint)uVar10;
        if (((0x25 < uVar10) && (uVar10 < 0x427)) && (0x3ff < iVar18 - 0x26U)) {
          iVar18 = 0x426;
        }
        pfVar2 = (float *)(param_1 + iVar18 * 0x10);
        fVar72 = *pfVar2;
        fVar81 = pfVar2[1];
        fVar82 = pfVar2[2];
        pfVar8 = (float *)(param_1 + 0x10 + iVar18 * 0x10);
        fVar39 = *pfVar8;
        fVar48 = pfVar8[1];
        fVar50 = pfVar8[2];
        pfVar7 = (float *)(param_1 + 0x20 + iVar18 * 0x10);
        fVar66 = *pfVar7;
        fVar67 = pfVar7[1];
        fVar69 = pfVar7[2];
        fVar83 = pfVar2[3] * 0.0;
        fVar53 = pfVar8[3] * 0.0;
        fVar71 = pfVar7[3] * 0.0;
LAB_1000a8ee:
        fVar82 = fVar82 * fVar64;
        fVar81 = fVar81 * fVar96;
        fVar72 = fVar72 * fVar90;
        fVar69 = fVar69 * fVar64;
        fVar67 = fVar67 * fVar96;
        fVar66 = fVar66 * fVar90;
        fVar50 = fVar50 * fVar64;
        fVar48 = fVar48 * fVar96;
        fVar39 = fVar39 * fVar90;
        fVar90 = 0.0;
        fVar96 = 0.0;
        fVar64 = 0.0;
        fVar65 = 0.0;
LAB_1000a84b:
        auVar74._0_4_ = fVar83 + fVar81 + fVar82 + fVar72;
        auVar74._4_4_ = fVar53 + fVar48 + fVar50 + fVar39;
        auVar74._8_4_ = fVar71 + fVar67 + fVar69 + fVar66;
        auVar74._12_4_ = fVar65 + fVar96 + fVar64 + fVar90;
LAB_1000a875:
        bVar11 = false;
        goto LAB_1000b4b1;
      case 0x17:
        iVar18 = (uint)*(byte *)(param_2 + 0xe + iVar23) * 0xc;
        uVar10 = *(ushort *)(param_2 + 3 + iVar23);
        local_18 = (float)(uint)uVar10;
        iVar18 = (local_70[*(int *)(&DAT_100d4860 + iVar18)] & *(uint *)(&DAT_100d4858 + iVar18) |
                 *(uint *)(&DAT_100d485c + iVar18) & local_2c) + (uint)uVar10;
        if (((0x25 < uVar10) && (uVar10 < 0x427)) && (0x3ff < iVar18 - 0x26U)) {
          iVar18 = 0x426;
        }
        pfVar2 = (float *)(param_1 + iVar18 * 0x10);
        pfVar8 = (float *)(param_1 + 0x10 + iVar18 * 0x10);
        auVar74._0_4_ = pfVar2[3] * 0.0 + pfVar2[1] * fVar96 + pfVar2[2] * fVar64 + *pfVar2 * fVar90
        ;
        auVar74._4_4_ = pfVar8[3] * 0.0 + pfVar8[1] * fVar96 + pfVar8[2] * fVar64 + *pfVar8 * fVar90
        ;
        auVar74._8_4_ = auVar74._0_4_;
        auVar74._12_4_ = auVar74._0_4_;
        goto LAB_1000a875;
      }
switchD_1000a531_caseD_2:
      bVar11 = false;
      auVar74 = auVar79;
LAB_1000b4b1:
      if (local_21 == '\0') {
        local_20 = (float)(local_14 * 0x14);
        uVar10 = *(ushort *)(param_2 + 0x11 + (int)local_20);
        uVar17 = (uint)uVar10;
        if ((uVar10 & 0x8000) != 0) {
          uVar17 = (uVar17 & 0x7fff) + local_2c;
        }
        local_18 = (float)(uVar17 * 0x10);
        puVar1 = (uint *)((int)local_18 + param_1);
        uVar17 = puVar1[1];
        uVar22 = puVar1[2];
        uVar84 = puVar1[3];
        iVar18 = (uint)*(byte *)(param_2 + 0x10 + (int)local_20) * 0x10;
        uVar56 = *(uint *)(&DAT_100df7d0 + iVar18);
        uVar36 = *(uint *)(iVar18 + 0x100df7d4);
        uVar37 = *(uint *)(iVar18 + 0x100df7d8);
        uVar38 = *(uint *)(iVar18 + 0x100df7dc);
        bVar9 = *(byte *)(param_2 + 0x13 + (int)local_20);
        if (bVar9 != 0xc3) {
          uVar52 = *(uint *)(param_1 + 0x42a0);
          uVar68 = *(uint *)(param_1 + 0x42a4);
          uVar70 = *(uint *)(param_1 + 0x42a8);
          uVar14 = *(uint *)(param_1 + 0x42ac);
          uVar19 = (uint)bVar9;
          uVar55 = uVar14;
          if (uVar19 < 0xab) {
            uVar40 = uVar70;
            uVar49 = uVar70;
            uVar51 = uVar70;
            uVar55 = uVar70;
            if (((uVar19 != 0xaa) &&
                (uVar40 = uVar52, uVar49 = uVar52, uVar51 = uVar52, uVar55 = uVar52, uVar19 != 0))
               && ((uVar54 = uVar52, uVar19 == 2 ||
                   ((uVar40 = uVar68, uVar49 = uVar68, uVar51 = uVar68, uVar55 = uVar68,
                    uVar19 != 0x55 &&
                    (uVar40 = uVar52, uVar51 = uVar70, uVar55 = uVar14, uVar54 = uVar68,
                    uVar19 == 0x57)))))) {
LAB_1000b57e:
              uVar40 = uVar54 ^ 0xffffffff;
              uVar49 = uVar54 ^ 0xffffffff;
              uVar51 = uVar54 ^ 0xffffffff;
              uVar55 = uVar54 ^ 0xffffffff;
            }
          }
          else {
            uVar54 = uVar70;
            if (((uVar19 == 0xac) || (uVar54 = uVar52, uVar19 == 0xe6)) ||
               ((uVar40 = uVar14, uVar49 = uVar14, uVar51 = uVar14, uVar19 != 0xff &&
                (uVar40 = uVar52, uVar49 = uVar68, uVar51 = uVar70, uVar54 = uVar14, uVar19 == 0x101
                )))) goto LAB_1000b57e;
          }
          uVar56 = uVar56 & uVar40;
          uVar36 = uVar36 & uVar49;
          uVar37 = uVar37 & uVar51;
          uVar38 = uVar38 & uVar55;
        }
        puVar3 = (uint *)((int)local_18 + param_1);
        *puVar3 = uVar56 & auVar74._0_4_ | ~uVar56 & *puVar1;
        puVar3[1] = uVar36 & auVar74._4_4_ | ~uVar36 & uVar17;
        puVar3[2] = uVar37 & auVar74._8_4_ | ~uVar37 & uVar22;
        puVar3[3] = uVar38 & auVar74._12_4_ | ~uVar38 & uVar84;
        uVar17 = _DAT_100df930;
        uVar22 = uRam100df934;
        uVar84 = uRam100df938;
        uVar56 = uRam100df93c;
      }
      local_14 = local_14 + 1;
    } while (!bVar11);
    uVar17 = CONCAT31((int3)((uint)local_3c >> 8),1);
  }
  return uVar17;
}

