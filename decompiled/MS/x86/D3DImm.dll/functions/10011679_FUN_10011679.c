/*
 * FUN_10011679 at 10011679
 * undefined __thiscall FUN_10011679(void * this, int * param_1, int param_2, uint param_3)
 * Address ranges: 10011679-100133d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10011679(void *this,int *param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 uVar15;
  int *piVar16;
  float *pfVar17;
  undefined8 *puVar18;
  float *pfVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined1 (*pauVar23) [12];
  undefined1 (*pauVar24) [16];
  char cVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar70;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar76 [16];
  undefined8 local_80;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  undefined8 local_50;
  float fStack_48;
  float fStack_44;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  piVar16 = (int *)param_1[9];
  if (piVar16 == (int *)0x0) {
    piVar16 = (int *)((int)this + 0x2c);
    param_1[9] = (int)piVar16;
  }
  iVar8 = *piVar16;
  iVar9 = piVar16[1];
  dVar4 = (double)(&DAT_100611e0)[-(iVar8 >> 0x1f)];
  dVar5 = (double)(&DAT_100611e0)[-(iVar9 >> 0x1f)];
  fVar1 = (float)piVar16[4];
  fVar62 = (float)((double)(piVar16[2] + iVar8) +
                  (double)(&DAT_100611e0)[-(piVar16[2] + iVar8 >> 0x1f)]);
  iVar20 = param_1[0xb];
  fVar51 = (float)((double)(piVar16[3] + iVar9) +
                  (double)(&DAT_100611e0)[-(piVar16[3] + iVar9 >> 0x1f)]);
  fVar2 = (float)piVar16[5];
  auVar50._0_8_ = CONCAT44(*(undefined4 *)(iVar20 + 0x10),*(undefined4 *)(iVar20 + 8));
  auVar50._8_4_ = *(undefined4 *)(iVar20 + 0x18);
  auVar50._12_4_ = 0;
  auVar36._0_8_ = CONCAT44(*(undefined4 *)(iVar20 + 0x14),*(undefined4 *)(iVar20 + 0xc));
  auVar36._8_4_ = *(undefined4 *)(iVar20 + 0x1c);
  auVar36._12_4_ = 0;
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    cVar25 = *(char *)((int)param_1 + 0x21);
    if ((cVar25 == '\0') && ((char)param_1[8] == '\0')) {
      return;
    }
    local_20 = 0;
    if (param_3 == 0) goto LAB_1001339b;
    do {
      uVar26 = local_20;
      if (param_2 != 0) {
        uVar26 = (uint)*(ushort *)(param_2 + local_20 * 2);
      }
      pauVar24 = (undefined1 (*) [16])(param_1[3] * uVar26 + *param_1);
      auVar65 = *pauVar24;
      if ((char)param_1[8] != '\0') {
        auVar37._4_4_ = -(uint)(auVar65._4_4_ < (float)((double)iVar9 + dVar5));
        auVar37._0_4_ = -(uint)(auVar65._0_4_ < (float)((double)iVar8 + dVar4));
        auVar37._8_4_ = -(uint)(auVar65._8_4_ < fVar1);
        auVar37._12_4_ = -(uint)(auVar65._12_4_ < 0.0);
        uVar21 = movmskps(pauVar24,auVar37);
        auVar38._4_4_ = -(uint)(fVar51 <= auVar65._4_4_);
        auVar38._0_4_ = -(uint)(fVar62 <= auVar65._0_4_);
        auVar38._8_4_ = -(uint)(fVar2 <= auVar65._8_4_);
        auVar38._12_4_ = -(uint)(0.0 <= auVar65._12_4_);
        uVar22 = movmskps(this,auVar38);
        uVar26 = *(uint *)(&DAT_1005e360 + (((uVar22 & 2) * 2 | uVar21 & 3) * 2 | uVar22 & 1) * 4);
        *(uint *)param_1[0xb] = *(uint *)param_1[0xb] | uVar26;
        *(uint *)(param_1[0xb] + 4) = *(uint *)(param_1[0xb] + 4) & (uVar26 | 0x2a);
        this = (void *)(((uVar22 & 7) >> 1 | uVar21 & 4) >> 1);
        uVar26 = *(uint *)(&DAT_1005e34c + (int)this * 4);
        *(uint *)param_1[0xb] = *(uint *)param_1[0xb] | uVar26;
        *(uint *)(param_1[0xb] + 4) = *(uint *)(param_1[0xb] + 4) & (uVar26 | 0x15);
      }
      local_20 = local_20 + 1;
      auVar50 = minps(auVar50,auVar65);
      auVar36 = maxps(auVar36,auVar65);
    } while (local_20 < param_3);
  }
  else {
    fVar75 = (float)piVar16[5];
    fVar63 = (float)piVar16[4];
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT44((float)((double)piVar16[3] + (double)(&DAT_100611e0)[-(piVar16[3] >> 0x1f)]) *
                  -0.5,(float)((double)piVar16[2] + (double)(&DAT_100611e0)[-(piVar16[2] >> 0x1f)])
                       * 0.5);
    param_1[0x12] = (int)(fVar75 - fVar63);
    param_1[0x13] = 0x3f800000;
    iVar10 = piVar16[1];
    dVar6 = (double)(&DAT_100611e0)[-(iVar10 >> 0x1f)];
    iVar11 = piVar16[3];
    dVar7 = (double)(&DAT_100611e0)[-(iVar11 >> 0x1f)];
    iVar3 = piVar16[4];
    param_1[0x14] =
         (int)((float)((double)piVar16[2] + (double)(&DAT_100611e0)[-(piVar16[2] >> 0x1f)]) * 0.5 +
              (float)((double)*piVar16 + (double)(&DAT_100611e0)[-(*piVar16 >> 0x1f)]));
    param_1[0x15] = (int)((float)((double)iVar11 + dVar7) * 0.5 + (float)((double)iVar10 + dVar6));
    param_1[0x16] = iVar3;
    param_1[0x17] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    uVar26 = *(uint *)((int)this + 0x4f0) & 0x3f;
    *(bool *)(param_1 + 0x40) = uVar26 != 0;
    if ((char)param_1[8] != '\0') {
      if (uVar26 == 0) {
        *(uint *)(iVar20 + 4) = *(uint *)(iVar20 + 4) & 0xfffff03f;
      }
      else {
        iVar20 = *(int *)((int)this + 0x234);
        iVar3 = *(int *)((int)this + 0x238);
        iVar10 = *(int *)((int)this + 0x23c);
        param_1[0x20] = *(int *)((int)this + 0x230);
        param_1[0x21] = iVar20;
        param_1[0x22] = iVar3;
        param_1[0x23] = iVar10;
        iVar20 = *(int *)((int)this + 0x244);
        iVar3 = *(int *)((int)this + 0x248);
        iVar10 = *(int *)((int)this + 0x24c);
        param_1[0x24] = *(int *)((int)this + 0x240);
        param_1[0x25] = iVar20;
        param_1[0x26] = iVar3;
        param_1[0x27] = iVar10;
        iVar20 = *(int *)((int)this + 0x254);
        iVar3 = *(int *)((int)this + 600);
        iVar10 = *(int *)((int)this + 0x25c);
        param_1[0x28] = *(int *)((int)this + 0x250);
        param_1[0x29] = iVar20;
        param_1[0x2a] = iVar3;
        param_1[0x2b] = iVar10;
        iVar20 = *(int *)((int)this + 0x264);
        iVar3 = *(int *)((int)this + 0x268);
        iVar10 = *(int *)((int)this + 0x26c);
        param_1[0x2c] = *(int *)((int)this + 0x260);
        param_1[0x2d] = iVar20;
        param_1[0x2e] = iVar3;
        param_1[0x2f] = iVar10;
        iVar20 = *(int *)((int)this + 0x274);
        iVar3 = *(int *)((int)this + 0x278);
        iVar10 = *(int *)((int)this + 0x27c);
        param_1[0x30] = *(int *)((int)this + 0x270);
        param_1[0x31] = iVar20;
        param_1[0x32] = iVar3;
        param_1[0x33] = iVar10;
        iVar20 = *(int *)((int)this + 0x284);
        iVar3 = *(int *)((int)this + 0x288);
        iVar10 = *(int *)((int)this + 0x28c);
        param_1[0x34] = *(int *)((int)this + 0x280);
        param_1[0x35] = iVar20;
        param_1[0x36] = iVar3;
        param_1[0x37] = iVar10;
      }
    }
    if ((param_1[0xc] == 0) && ((char)param_1[0x40] == '\0')) {
      uVar15 = 0;
    }
    else {
      uVar15 = 1;
    }
    *(undefined1 *)((int)param_1 + 0x101) = uVar15;
    *(bool *)((int)param_1 + 0x102) = param_1[1] != 0;
    uVar26 = *(uint *)((int)this + 0x4ec);
    if ((uint)param_1[6] <= *(uint *)((int)this + 0x4ec)) {
      uVar26 = param_1[6];
    }
    if (uVar26 == 0) {
      if (param_1[10] == 0) {
        FUN_10008d45((int)this);
        param_1[10] = *(int *)((int)this + 0x9cc) + 0x800;
      }
    }
    else {
      FUN_10008c69((int)this);
    }
    local_24 = param_1 + 10;
    if (uVar26 == 0) {
      local_20 = 0;
      if (param_3 != 0) {
        local_60 = CONCAT44(fVar51,fVar62);
        fStack_54 = 0.0;
        fStack_58 = fVar2;
        do {
          uVar26 = local_20;
          if (param_2 != 0) {
            uVar26 = (uint)*(ushort *)(param_2 + local_20 * 2);
          }
          pfVar17 = (float *)(param_1[3] * uVar26 + *param_1);
          fVar75 = pfVar17[2];
          fVar63 = *pfVar17;
          fVar67 = pfVar17[1];
          if (*(char *)((int)param_1 + 0x102) != '\0') {
            puVar18 = (undefined8 *)(param_1[4] * uVar26 + param_1[1]);
            fStack_58 = *(float *)(puVar18 + 1);
            local_60 = *puVar18;
            fStack_54 = 1.0;
          }
          local_50._0_4_ = 0.0;
          local_50._4_4_ = 0.0;
          fStack_48 = 0.0;
          fStack_44 = 0.0;
          fVar68 = 0.0;
          fVar69 = 0.0;
          fVar52 = 0.0;
          fVar57 = 0.0;
          if (*(char *)((int)param_1 + 0x101) != '\0') {
            iVar20 = *(int *)((int)this + 0x9cc);
            local_50._0_4_ =
                 *(float *)(iVar20 + 0x28c) * 1.0 + *(float *)(iVar20 + 0x284) * fVar67 +
                 *(float *)(iVar20 + 0x288) * fVar75 + *(float *)(iVar20 + 0x280) * fVar63;
            local_50._4_4_ =
                 *(float *)(iVar20 + 0x29c) * 1.0 + *(float *)(iVar20 + 0x294) * fVar67 +
                 *(float *)(iVar20 + 0x298) * fVar75 + *(float *)(iVar20 + 0x290) * fVar63;
            fStack_48 = *(float *)(iVar20 + 0x2ac) * 1.0 + *(float *)(iVar20 + 0x2a4) * fVar67 +
                        *(float *)(iVar20 + 0x2a8) * fVar75 + *(float *)(iVar20 + 0x2a0) * fVar63;
            fStack_44 = *(float *)(iVar20 + 700) * 1.0 + *(float *)(iVar20 + 0x2b4) * fVar67 +
                        *(float *)(iVar20 + 0x2b8) * fVar75 + *(float *)(iVar20 + 0x2b0) * fVar63;
          }
          if (*(char *)((int)param_1 + 0x102) != '\0') {
            FUN_10008c1f(this,10);
            iVar20 = *(int *)((int)this + 0x9cc);
            fVar68 = fStack_54 * *(float *)(iVar20 + 0x60c) +
                     local_60._4_4_ * *(float *)(iVar20 + 0x604) +
                     fStack_58 * *(float *)(iVar20 + 0x608) +
                     (float)local_60 * *(float *)(iVar20 + 0x600);
            fVar69 = *(float *)(iVar20 + 0x61c) * fStack_54 +
                     *(float *)(iVar20 + 0x614) * local_60._4_4_ +
                     *(float *)(iVar20 + 0x618) * fStack_58 +
                     *(float *)(iVar20 + 0x610) * (float)local_60;
            fVar52 = *(float *)(iVar20 + 0x62c) * fStack_54 +
                     *(float *)(iVar20 + 0x624) * local_60._4_4_ +
                     *(float *)(iVar20 + 0x628) * fStack_58 +
                     *(float *)(iVar20 + 0x620) * (float)local_60;
            fVar57 = *(float *)(iVar20 + 0x63c) * fStack_54 +
                     *(float *)(iVar20 + 0x634) * local_60._4_4_ +
                     *(float *)(iVar20 + 0x638) * fStack_58 +
                     *(float *)(iVar20 + 0x630) * (float)local_60;
          }
          pfVar17 = (float *)*local_24;
          fVar39 = pfVar17[3] * 1.0 + fVar67 * pfVar17[1] + fVar75 * pfVar17[2] + fVar63 * *pfVar17;
          fVar70 = pfVar17[7] * 1.0 + pfVar17[5] * fVar67 +
                   pfVar17[6] * fVar75 + pfVar17[4] * fVar63;
          fVar73 = pfVar17[0xb] * 1.0 + pfVar17[9] * fVar67 +
                   pfVar17[10] * fVar75 + pfVar17[8] * fVar63;
          fVar75 = pfVar17[0xf] * 1.0 + pfVar17[0xd] * fVar67 +
                   pfVar17[0xe] * fVar75 + pfVar17[0xc] * fVar63;
          if (param_1[0xc] != 0) {
            pfVar17 = (float *)(local_20 * 0x20 + param_1[0xc]);
            *pfVar17 = (float)local_50;
            pfVar17[1] = local_50._4_4_;
            pfVar17[2] = fStack_48;
            pfVar17[3] = fStack_44;
            pfVar17 = (float *)((local_20 * 0x20 | 0x10) + param_1[0xc]);
            *pfVar17 = fVar68;
            pfVar17[1] = fVar69;
            pfVar17[2] = fVar52;
            pfVar17[3] = fVar57;
          }
          local_18 = 0;
          auVar65._4_4_ = fVar75;
          auVar65._0_4_ = fVar75;
          auVar65._8_4_ = fVar75;
          auVar65._12_4_ = fVar75;
          if ((char)param_1[8] != '\0') {
            puVar12 = (uint *)param_1[0xb];
            local_18 = 0;
            pfVar17 = (float *)0x0;
            if ((char)param_1[0x40] != '\0') {
              pfVar17 = (float *)(param_1 + 0x20);
            }
            if (pfVar17 == (float *)0x0) {
              uVar26 = puVar12[1] & 0xfffff03f;
              puVar12[1] = uVar26;
            }
            else {
              uVar26 = *(uint *)((int)this + 0x4f0);
              fVar63 = 0.0;
              fVar67 = 0.0;
              if ((uVar26 & 1) != 0) {
                fVar63 = fStack_48 * pfVar17[2] + (float)local_50 * *pfVar17 +
                         fStack_44 * pfVar17[3] + local_50._4_4_ * pfVar17[1];
              }
              fVar68 = 0.0;
              if ((uVar26 & 2) != 0) {
                fVar68 = pfVar17[0x1a] * fStack_48 + pfVar17[0x18] * (float)local_50 +
                         pfVar17[0x1b] * fStack_44 + pfVar17[0x19] * local_50._4_4_;
              }
              fVar69 = 0.0;
              if ((uVar26 & 4) != 0) {
                fVar69 = pfVar17[0x32] * fStack_48 + pfVar17[0x30] * (float)local_50 +
                         pfVar17[0x33] * fStack_44 + pfVar17[0x31] * local_50._4_4_;
              }
              fVar52 = 0.0;
              if ((uVar26 & 8) != 0) {
                fVar52 = pfVar17[0x4a] * fStack_48 + pfVar17[0x48] * (float)local_50 +
                         pfVar17[0x4b] * fStack_44 + pfVar17[0x49] * local_50._4_4_;
              }
              if ((uVar26 & 0x10) != 0) {
                fVar67 = pfVar17[0x62] * fStack_48 + pfVar17[0x60] * (float)local_50 +
                         pfVar17[99] * fStack_44 + pfVar17[0x61] * local_50._4_4_;
              }
              fVar57 = 0.0;
              if ((uVar26 & 0x20) != 0) {
                fVar57 = pfVar17[0x7a] * fStack_48 + pfVar17[0x78] * (float)local_50 +
                         pfVar17[0x7b] * fStack_44 + pfVar17[0x79] * local_50._4_4_;
              }
              auVar56._4_4_ = -(uint)(fVar68 < 0.0);
              auVar56._0_4_ = -(uint)(fVar63 < 0.0);
              auVar56._8_4_ = -(uint)(fVar69 < 0.0);
              auVar56._12_4_ = -(uint)(fVar52 < 0.0);
              auVar61._4_4_ = -(uint)(fVar57 < 0.0);
              auVar61._0_4_ = -(uint)(fVar67 < 0.0);
              auVar61._8_8_ = 0;
              uVar26 = movmskps(pfVar17,auVar56);
              uVar21 = movmskps(uVar26 & 0xf,auVar61);
              local_18 = *(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) |
                         *(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4);
              uVar26 = (*(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4) | 0xc3f) & puVar12[1];
              puVar12[1] = uVar26;
            }
            auVar33._4_4_ = -(uint)(fVar39 * 1.0 + fVar75 < 0.0);
            auVar33._0_4_ = -(uint)(fVar39 * -1.0 + fVar75 < 0.0);
            auVar33._8_4_ = -(uint)(fVar70 * -1.0 + fVar75 < 0.0);
            auVar33._12_4_ = -(uint)(fVar70 * 1.0 + fVar75 < 0.0);
            uVar21 = movmskps(uVar26,auVar33);
            uVar21 = *(uint *)(&DAT_1005e360 + (uVar21 & 0xf) * 4);
            uVar26 = (uVar21 | 0x30) & uVar26;
            puVar12[1] = uVar26;
            auVar34._4_4_ = -(uint)(fVar73 * 1.0 < 0.0);
            auVar34._0_4_ = -(uint)(fVar73 * -1.0 + fVar75 < 0.0);
            auVar34._8_4_ = -(uint)(fVar73 * -1.0 < 0.0);
            auVar34._12_4_ = -(uint)(fVar73 * 1.0 < 0.0);
            uVar22 = movmskps(puVar12,auVar34);
            local_18 = local_18 | uVar21 | *(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4);
            puVar12[1] = (*(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4) | 0xf) & uVar26;
            *puVar12 = *puVar12 | local_18;
          }
          if (param_1[0xe] != 0) {
            *(float *)(param_1[0xe] + 4) = fVar39;
            *(float *)(param_1[0xe] + 8) = fVar70;
            *(float *)(param_1[0xe] + 0xc) = fVar73;
            *(uint *)param_1[0xe] = local_18;
            param_1[0xe] = param_1[0xe] + 0x10;
          }
          auVar47._0_4_ = fVar39 + 0.0;
          auVar47._4_4_ = fVar70 + 0.0;
          auVar47._8_4_ = fVar73 + 0.0;
          auVar47._12_4_ = 0x3f800000;
          auVar65 = divps(auVar47,auVar65);
          auVar48._0_4_ = auVar65._0_4_ * (float)param_1[0x10] + (float)param_1[0x14];
          auVar48._4_4_ = auVar65._4_4_ * (float)param_1[0x11] + (float)param_1[0x15];
          auVar48._8_4_ = auVar65._8_4_ * (float)param_1[0x12] + (float)param_1[0x16];
          auVar48._12_4_ = auVar65._12_4_ * (float)param_1[0x13] + (float)param_1[0x17];
          if (local_20 == 0) {
            *(undefined1 (*) [16])(param_1 + 0x1c) = auVar48;
            *(undefined1 (*) [16])(param_1 + 0x18) = auVar48;
          }
          else {
            auVar65 = minps(*(undefined1 (*) [16])(param_1 + 0x18),auVar48);
            *(undefined1 (*) [16])(param_1 + 0x18) = auVar65;
            auVar65 = maxps(*(undefined1 (*) [16])(param_1 + 0x1c),auVar48);
            *(undefined1 (*) [16])(param_1 + 0x1c) = auVar65;
          }
          pauVar24 = (undefined1 (*) [16])param_1[0xd];
          if (pauVar24 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x22) == '\0') || (local_18 == 0)) {
              *pauVar24 = auVar48;
            }
            else {
              *(float *)(*pauVar24 + 0xc) = auVar48._12_4_;
            }
            param_1[0xd] = param_1[0xd] + param_1[0xf];
          }
          local_20 = local_20 + 1;
        } while (local_20 < param_3);
        goto LAB_10013288;
      }
    }
    else {
      fStack_48 = fVar2;
      if (uVar26 == 1) {
        local_1c = 0;
        if (param_3 != 0) {
          local_50 = CONCAT44(fVar51,fVar62);
          fStack_44 = 0.0;
          do {
            uVar26 = local_1c;
            if (param_2 != 0) {
              uVar26 = (uint)*(ushort *)(param_2 + local_1c * 2);
            }
            pauVar23 = (undefined1 (*) [12])(param_1[3] * uVar26 + *param_1);
            fVar75 = *(float *)(*pauVar23 + 8);
            if (*(char *)((int)param_1 + 0x102) != '\0') {
              puVar18 = (undefined8 *)(param_1[4] * uVar26 + param_1[1]);
              fStack_48 = *(float *)(puVar18 + 1);
              local_50 = *puVar18;
              fStack_44 = 1.0;
            }
            fVar67 = (float)*(undefined8 *)*pauVar23;
            fVar68 = (float)((ulonglong)*(undefined8 *)*pauVar23 >> 0x20);
            local_60._0_4_ = 0.0;
            local_60._4_4_ = 0.0;
            fStack_58 = 0.0;
            fStack_54 = 0.0;
            pfVar17 = (float *)(param_1[5] * uVar26 + param_1[2]);
            fVar63 = *pfVar17;
            iVar20 = *(int *)((int)this + 0x9cc);
            fVar69 = (*(float *)(iVar20 + 0x2cc) * 1.0 + fVar68 * *(float *)(iVar20 + 0x2c4) +
                     fVar75 * *(float *)(iVar20 + 0x2c8) + fVar67 * *(float *)(iVar20 + 0x2c0)) *
                     (1.0 - fVar63) +
                     (*(float *)(iVar20 + 0x28c) * 1.0 + fVar68 * *(float *)(iVar20 + 0x284) +
                     SUB124(*pauVar23,8) * *(float *)(iVar20 + 0x288) +
                     fVar67 * *(float *)(iVar20 + 0x280)) * fVar63;
            fVar52 = (*(float *)(iVar20 + 0x2dc) * 1.0 + *(float *)(iVar20 + 0x2d4) * fVar68 +
                     *(float *)(iVar20 + 0x2d8) * fVar75 + *(float *)(iVar20 + 0x2d0) * fVar67) *
                     (1.0 - fVar63) +
                     (*(float *)(iVar20 + 0x29c) * 1.0 + *(float *)(iVar20 + 0x294) * fVar68 +
                     *(float *)(iVar20 + 0x298) * fVar75 + *(float *)(iVar20 + 0x290) * fVar67) *
                     fVar63;
            fVar57 = (*(float *)(iVar20 + 0x2ec) * 1.0 + *(float *)(iVar20 + 0x2e4) * fVar68 +
                     *(float *)(iVar20 + 0x2e8) * fVar75 + *(float *)(iVar20 + 0x2e0) * fVar67) *
                     (1.0 - fVar63) +
                     (*(float *)(iVar20 + 0x2ac) * 1.0 + *(float *)(iVar20 + 0x2a4) * fVar68 +
                     *(float *)(iVar20 + 0x2a8) * fVar75 + *(float *)(iVar20 + 0x2a0) * fVar67) *
                     fVar63;
            fVar75 = (*(float *)(iVar20 + 0x2fc) * 1.0 + *(float *)(iVar20 + 0x2f4) * fVar68 +
                     *(float *)(iVar20 + 0x2f8) * fVar75 + *(float *)(iVar20 + 0x2f0) * fVar67) *
                     (1.0 - fVar63) +
                     (*(float *)(iVar20 + 700) * 1.0 + *(float *)(iVar20 + 0x2b4) * fVar68 +
                     *(float *)(iVar20 + 0x2b8) * fVar75 + *(float *)(iVar20 + 0x2b0) * fVar67) *
                     fVar63;
            if (*(char *)((int)param_1 + 0x102) != '\0') {
              FUN_10008c1f(this,10);
              FUN_10008c1f(this,0xb);
              fVar63 = *pfVar17;
              iVar20 = *(int *)((int)this + 0x9cc);
              local_60._0_4_ =
                   (fStack_44 * *(float *)(iVar20 + 0x64c) +
                    local_50._4_4_ * *(float *)(iVar20 + 0x644) +
                   fStack_48 * *(float *)(iVar20 + 0x648) +
                   (float)local_50 * *(float *)(iVar20 + 0x640)) * (1.0 - fVar63) +
                   (fStack_44 * *(float *)(iVar20 + 0x60c) +
                    local_50._4_4_ * *(float *)(iVar20 + 0x604) +
                   fStack_48 * *(float *)(iVar20 + 0x608) +
                   (float)local_50 * *(float *)(iVar20 + 0x600)) * fVar63;
              local_60._4_4_ =
                   (*(float *)(iVar20 + 0x65c) * fStack_44 +
                    *(float *)(iVar20 + 0x654) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x658) * fStack_48 +
                   *(float *)(iVar20 + 0x650) * (float)local_50) * (1.0 - fVar63) +
                   (*(float *)(iVar20 + 0x61c) * fStack_44 +
                    *(float *)(iVar20 + 0x614) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x618) * fStack_48 +
                   *(float *)(iVar20 + 0x610) * (float)local_50) * fVar63;
              fStack_58 = (*(float *)(iVar20 + 0x66c) * fStack_44 +
                           *(float *)(iVar20 + 0x664) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x668) * fStack_48 +
                          *(float *)(iVar20 + 0x660) * (float)local_50) * (1.0 - fVar63) +
                          (*(float *)(iVar20 + 0x62c) * fStack_44 +
                           *(float *)(iVar20 + 0x624) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x628) * fStack_48 +
                          *(float *)(iVar20 + 0x620) * (float)local_50) * fVar63;
              fStack_54 = (*(float *)(iVar20 + 0x67c) * fStack_44 +
                           *(float *)(iVar20 + 0x674) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x678) * fStack_48 +
                          *(float *)(iVar20 + 0x670) * (float)local_50) * (1.0 - fVar63) +
                          (*(float *)(iVar20 + 0x63c) * fStack_44 +
                           *(float *)(iVar20 + 0x634) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x638) * fStack_48 +
                          *(float *)(iVar20 + 0x630) * (float)local_50) * fVar63;
            }
            fVar63 = *(float *)(iVar20 + 0x78c) * fVar75 + *(float *)(iVar20 + 0x784) * fVar52 +
                     *(float *)(iVar20 + 0x788) * fVar57 + *(float *)(iVar20 + 0x780) * fVar69;
            fVar67 = *(float *)(iVar20 + 0x79c) * fVar75 + *(float *)(iVar20 + 0x794) * fVar52 +
                     *(float *)(iVar20 + 0x798) * fVar57 + *(float *)(iVar20 + 0x790) * fVar69;
            fVar68 = *(float *)(iVar20 + 0x7ac) * fVar75 + *(float *)(iVar20 + 0x7a4) * fVar52 +
                     *(float *)(iVar20 + 0x7a8) * fVar57 + *(float *)(iVar20 + 0x7a0) * fVar69;
            fVar39 = *(float *)(iVar20 + 0x7bc) * fVar75 + *(float *)(iVar20 + 0x7b4) * fVar52 +
                     *(float *)(iVar20 + 0x7b8) * fVar57 + *(float *)(iVar20 + 0x7b0) * fVar69;
            if (param_1[0xc] != 0) {
              pfVar17 = (float *)(local_1c * 0x20 + param_1[0xc]);
              *pfVar17 = fVar69;
              pfVar17[1] = fVar52;
              pfVar17[2] = fVar57;
              pfVar17[3] = fVar75;
              pfVar17 = (float *)((local_1c * 0x20 | 0x10) + param_1[0xc]);
              *pfVar17 = (float)local_60;
              pfVar17[1] = local_60._4_4_;
              pfVar17[2] = fStack_58;
              pfVar17[3] = fStack_54;
            }
            local_18 = 0;
            auVar72._4_4_ = fVar39;
            auVar72._0_4_ = fVar39;
            auVar72._8_4_ = fVar39;
            auVar72._12_4_ = fVar39;
            if ((char)param_1[8] != '\0') {
              puVar12 = (uint *)param_1[0xb];
              local_18 = 0;
              pfVar17 = (float *)0x0;
              if ((char)param_1[0x40] != '\0') {
                pfVar17 = (float *)(param_1 + 0x20);
              }
              if (pfVar17 == (float *)0x0) {
                uVar26 = puVar12[1] & 0xfffff03f;
                puVar12[1] = uVar26;
              }
              else {
                uVar26 = *(uint *)((int)this + 0x4f0);
                fVar73 = 0.0;
                fVar70 = 0.0;
                if ((uVar26 & 1) != 0) {
                  fVar70 = pfVar17[2] * fVar57 + *pfVar17 * fVar69 +
                           pfVar17[3] * fVar75 + pfVar17[1] * fVar52;
                }
                fVar74 = 0.0;
                if ((uVar26 & 2) != 0) {
                  fVar74 = pfVar17[0x1a] * fVar57 + pfVar17[0x18] * fVar69 +
                           pfVar17[0x1b] * fVar75 + pfVar17[0x19] * fVar52;
                }
                fVar40 = 0.0;
                if ((uVar26 & 4) != 0) {
                  fVar40 = pfVar17[0x32] * fVar57 + pfVar17[0x30] * fVar69 +
                           pfVar17[0x33] * fVar75 + pfVar17[0x31] * fVar52;
                }
                fVar41 = 0.0;
                if ((uVar26 & 8) != 0) {
                  fVar41 = pfVar17[0x4a] * fVar57 + pfVar17[0x48] * fVar69 +
                           pfVar17[0x4b] * fVar75 + pfVar17[0x49] * fVar52;
                }
                if ((uVar26 & 0x10) != 0) {
                  fVar73 = pfVar17[0x62] * fVar57 + pfVar17[0x60] * fVar69 +
                           pfVar17[99] * fVar75 + pfVar17[0x61] * fVar52;
                }
                fVar42 = 0.0;
                if ((uVar26 & 0x20) != 0) {
                  fVar42 = pfVar17[0x7a] * fVar57 + pfVar17[0x78] * fVar69 +
                           pfVar17[0x7b] * fVar75 + pfVar17[0x79] * fVar52;
                }
                auVar55._4_4_ = -(uint)(fVar74 < 0.0);
                auVar55._0_4_ = -(uint)(fVar70 < 0.0);
                auVar55._8_4_ = -(uint)(fVar40 < 0.0);
                auVar55._12_4_ = -(uint)(fVar41 < 0.0);
                auVar60._4_4_ = -(uint)(fVar42 < 0.0);
                auVar60._0_4_ = -(uint)(fVar73 < 0.0);
                auVar60._8_8_ = 0;
                uVar26 = movmskps(pfVar17,auVar55);
                uVar21 = movmskps(uVar26 & 0xf,auVar60);
                local_18 = *(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) |
                           *(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4);
                uVar26 = (*(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4) | 0xc3f) & puVar12[1];
                puVar12[1] = uVar26;
              }
              auVar31._4_4_ = -(uint)(fVar63 * 1.0 + fVar39 < 0.0);
              auVar31._0_4_ = -(uint)(fVar63 * -1.0 + fVar39 < 0.0);
              auVar31._8_4_ = -(uint)(fVar67 * -1.0 + fVar39 < 0.0);
              auVar31._12_4_ = -(uint)(fVar67 * 1.0 + fVar39 < 0.0);
              uVar21 = movmskps(uVar26,auVar31);
              uVar21 = *(uint *)(&DAT_1005e360 + (uVar21 & 0xf) * 4);
              uVar26 = (uVar21 | 0x30) & uVar26;
              puVar12[1] = uVar26;
              auVar32._4_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              auVar32._0_4_ = -(uint)(fVar68 * -1.0 + fVar39 < 0.0);
              auVar32._8_4_ = -(uint)(fVar68 * -1.0 < 0.0);
              auVar32._12_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              uVar22 = movmskps(puVar12,auVar32);
              local_18 = local_18 | uVar21 | *(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4);
              puVar12[1] = (*(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4) | 0xf) & uVar26;
              *puVar12 = *puVar12 | local_18;
            }
            if (param_1[0xe] != 0) {
              *(float *)(param_1[0xe] + 4) = fVar63;
              *(float *)(param_1[0xe] + 8) = fVar67;
              *(float *)(param_1[0xe] + 0xc) = fVar68;
              *(uint *)param_1[0xe] = local_18;
              param_1[0xe] = param_1[0xe] + 0x10;
            }
            auVar45._0_4_ = fVar63 + 0.0;
            auVar45._4_4_ = fVar67 + 0.0;
            auVar45._8_4_ = fVar68 + 0.0;
            auVar45._12_4_ = 0x3f800000;
            auVar65 = divps(auVar45,auVar72);
            auVar46._0_4_ = auVar65._0_4_ * (float)param_1[0x10] + (float)param_1[0x14];
            auVar46._4_4_ = auVar65._4_4_ * (float)param_1[0x11] + (float)param_1[0x15];
            auVar46._8_4_ = auVar65._8_4_ * (float)param_1[0x12] + (float)param_1[0x16];
            auVar46._12_4_ = auVar65._12_4_ * (float)param_1[0x13] + (float)param_1[0x17];
            if (local_1c == 0) {
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar46;
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar46;
            }
            else {
              auVar65 = minps(*(undefined1 (*) [16])(param_1 + 0x18),auVar46);
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar65;
              auVar65 = maxps(*(undefined1 (*) [16])(param_1 + 0x1c),auVar46);
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar65;
            }
            pauVar24 = (undefined1 (*) [16])param_1[0xd];
            if (pauVar24 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((int)param_1 + 0x22) == '\0') || (local_18 == 0)) {
                *pauVar24 = auVar46;
              }
              else {
                *(float *)(*pauVar24 + 0xc) = auVar46._12_4_;
              }
              param_1[0xd] = param_1[0xd] + param_1[0xf];
            }
            local_1c = local_1c + 1;
          } while (local_1c < param_3);
          goto LAB_10013288;
        }
      }
      else if (uVar26 == 2) {
        local_1c = 0;
        if (param_3 != 0) {
          local_50 = CONCAT44(fVar51,fVar62);
          fStack_44 = 0.0;
          do {
            uVar26 = local_1c;
            if (param_2 != 0) {
              uVar26 = (uint)*(ushort *)(param_2 + local_1c * 2);
            }
            pauVar23 = (undefined1 (*) [12])(param_1[3] * uVar26 + *param_1);
            fVar75 = *(float *)*pauVar23;
            fVar63 = *(float *)(*pauVar23 + 4);
            fVar67 = *(float *)(*pauVar23 + 8);
            if (*(char *)((int)param_1 + 0x102) != '\0') {
              puVar18 = (undefined8 *)(param_1[4] * uVar26 + param_1[1]);
              local_50 = *puVar18;
              fStack_48 = *(float *)(puVar18 + 1);
              fStack_44 = 1.0;
            }
            pfVar17 = (float *)(param_1[5] * uVar26 + param_1[2]);
            fVar68 = pfVar17[1];
            fVar69 = *pfVar17;
            iVar20 = *(int *)((int)this + 0x9cc);
            local_70 = (float)*(undefined8 *)*pauVar23;
            fStack_6c = (float)((ulonglong)*(undefined8 *)*pauVar23 >> 0x20);
            fVar52 = (*(float *)(iVar20 + 0x28c) * 1.0 + *(float *)(iVar20 + 0x284) * fStack_6c +
                     *(float *)(iVar20 + 0x288) * fVar67 + *(float *)(iVar20 + 0x280) * local_70) *
                     fVar69 + (*(float *)(iVar20 + 0x2cc) * 1.0 +
                               *(float *)(iVar20 + 0x2c4) * fVar63 +
                              *(float *)(iVar20 + 0x2c8) * fVar67 +
                              *(float *)(iVar20 + 0x2c0) * fVar75) * fVar68 +
                     (*(float *)(iVar20 + 0x30c) * 1.0 +
                      (float)((ulonglong)*(undefined8 *)*pauVar23 >> 0x20) *
                      *(float *)(iVar20 + 0x304) +
                     SUB124(*pauVar23,8) * *(float *)(iVar20 + 0x308) +
                     (float)*(undefined8 *)*pauVar23 * *(float *)(iVar20 + 0x300)) *
                     ((1.0 - fVar69) - fVar68);
            fVar57 = (*(float *)(iVar20 + 0x29c) * 1.0 + *(float *)(iVar20 + 0x294) * fStack_6c +
                     *(float *)(iVar20 + 0x298) * fVar67 + *(float *)(iVar20 + 0x290) * local_70) *
                     fVar69 + (*(float *)(iVar20 + 0x2dc) * 1.0 +
                               *(float *)(iVar20 + 0x2d4) * fVar63 +
                              *(float *)(iVar20 + 0x2d8) * fVar67 +
                              *(float *)(iVar20 + 0x2d0) * fVar75) * fVar68 +
                     (*(float *)(iVar20 + 0x31c) * 1.0 + *(float *)(iVar20 + 0x314) * fVar63 +
                     *(float *)(iVar20 + 0x318) * fVar67 + *(float *)(iVar20 + 0x310) * fVar75) *
                     ((1.0 - fVar69) - fVar68);
            fVar39 = (*(float *)(iVar20 + 0x2ac) * 1.0 + *(float *)(iVar20 + 0x2a4) * fStack_6c +
                     *(float *)(iVar20 + 0x2a8) * fVar67 + *(float *)(iVar20 + 0x2a0) * local_70) *
                     fVar69 + (*(float *)(iVar20 + 0x2ec) * 1.0 +
                               *(float *)(iVar20 + 0x2e4) * fVar63 +
                              *(float *)(iVar20 + 0x2e8) * fVar67 +
                              *(float *)(iVar20 + 0x2e0) * fVar75) * fVar68 +
                     (*(float *)(iVar20 + 0x32c) * 1.0 + *(float *)(iVar20 + 0x324) * fStack_6c +
                     *(float *)(iVar20 + 0x328) * fVar67 + *(float *)(iVar20 + 800) * local_70) *
                     ((1.0 - fVar69) - fVar68);
            fVar75 = (*(float *)(iVar20 + 700) * 1.0 + *(float *)(iVar20 + 0x2b4) * fStack_6c +
                     *(float *)(iVar20 + 0x2b8) * fVar67 + *(float *)(iVar20 + 0x2b0) * local_70) *
                     fVar69 + (*(float *)(iVar20 + 0x2fc) * 1.0 +
                               *(float *)(iVar20 + 0x2f4) * fVar63 +
                              *(float *)(iVar20 + 0x2f8) * fVar67 +
                              *(float *)(iVar20 + 0x2f0) * fVar75) * fVar68 +
                     (*(float *)(iVar20 + 0x33c) * 1.0 + *(float *)(iVar20 + 0x334) * fStack_6c +
                     *(float *)(iVar20 + 0x338) * fVar67 + *(float *)(iVar20 + 0x330) * local_70) *
                     ((1.0 - fVar69) - fVar68);
            if (*(char *)((int)param_1 + 0x102) == '\0') {
              local_80._0_4_ = 0.0;
              local_80._4_4_ = 0.0;
              fStack_78 = 0.0;
              fStack_74 = 0.0;
            }
            else {
              FUN_10008c1f(this,10);
              FUN_10008c1f(this,0xb);
              FUN_10008c1f(this,0xc);
              fVar63 = pfVar17[1];
              fVar67 = *pfVar17;
              iVar20 = *(int *)((int)this + 0x9cc);
              local_80._0_4_ =
                   (fStack_44 * *(float *)(iVar20 + 0x64c) +
                    local_50._4_4_ * *(float *)(iVar20 + 0x644) +
                   fStack_48 * *(float *)(iVar20 + 0x648) +
                   (float)local_50 * *(float *)(iVar20 + 0x640)) * fVar63 +
                   (*(float *)(iVar20 + 0x60c) * fStack_44 +
                    *(float *)(iVar20 + 0x604) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x608) * fStack_48 +
                   *(float *)(iVar20 + 0x600) * (float)local_50) * fVar67 +
                   (fStack_44 * *(float *)(iVar20 + 0x68c) +
                    local_50._4_4_ * *(float *)(iVar20 + 0x684) +
                   fStack_48 * *(float *)(iVar20 + 0x688) +
                   (float)local_50 * *(float *)(iVar20 + 0x680)) * ((1.0 - fVar67) - fVar63);
              local_80._4_4_ =
                   (*(float *)(iVar20 + 0x65c) * fStack_44 +
                    *(float *)(iVar20 + 0x654) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x658) * fStack_48 +
                   *(float *)(iVar20 + 0x650) * (float)local_50) * fVar63 +
                   (*(float *)(iVar20 + 0x61c) * fStack_44 +
                    *(float *)(iVar20 + 0x614) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x618) * fStack_48 +
                   *(float *)(iVar20 + 0x610) * (float)local_50) * fVar67 +
                   (*(float *)(iVar20 + 0x69c) * fStack_44 +
                    *(float *)(iVar20 + 0x694) * local_50._4_4_ +
                   *(float *)(iVar20 + 0x698) * fStack_48 +
                   *(float *)(iVar20 + 0x690) * (float)local_50) * ((1.0 - fVar67) - fVar63);
              fStack_78 = (*(float *)(iVar20 + 0x66c) * fStack_44 +
                           *(float *)(iVar20 + 0x664) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x668) * fStack_48 +
                          *(float *)(iVar20 + 0x660) * (float)local_50) * fVar63 +
                          (*(float *)(iVar20 + 0x62c) * fStack_44 +
                           *(float *)(iVar20 + 0x624) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x628) * fStack_48 +
                          *(float *)(iVar20 + 0x620) * (float)local_50) * fVar67 +
                          (*(float *)(iVar20 + 0x6ac) * fStack_44 +
                           *(float *)(iVar20 + 0x6a4) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x6a8) * fStack_48 +
                          *(float *)(iVar20 + 0x6a0) * (float)local_50) * ((1.0 - fVar67) - fVar63);
              fStack_74 = (*(float *)(iVar20 + 0x67c) * fStack_44 +
                           *(float *)(iVar20 + 0x674) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x678) * fStack_48 +
                          *(float *)(iVar20 + 0x670) * (float)local_50) * fVar63 +
                          (*(float *)(iVar20 + 0x63c) * fStack_44 +
                           *(float *)(iVar20 + 0x634) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x638) * fStack_48 +
                          *(float *)(iVar20 + 0x630) * (float)local_50) * fVar67 +
                          (*(float *)(iVar20 + 0x6bc) * fStack_44 +
                           *(float *)(iVar20 + 0x6b4) * local_50._4_4_ +
                          *(float *)(iVar20 + 0x6b8) * fStack_48 +
                          *(float *)(iVar20 + 0x6b0) * (float)local_50) * ((1.0 - fVar67) - fVar63);
            }
            fVar63 = *(float *)(iVar20 + 0x78c) * fVar75 + *(float *)(iVar20 + 0x784) * fVar57 +
                     *(float *)(iVar20 + 0x788) * fVar39 + *(float *)(iVar20 + 0x780) * fVar52;
            fVar67 = *(float *)(iVar20 + 0x79c) * fVar75 + *(float *)(iVar20 + 0x794) * fVar57 +
                     *(float *)(iVar20 + 0x798) * fVar39 + *(float *)(iVar20 + 0x790) * fVar52;
            fVar68 = *(float *)(iVar20 + 0x7ac) * fVar75 + *(float *)(iVar20 + 0x7a4) * fVar57 +
                     *(float *)(iVar20 + 0x7a8) * fVar39 + *(float *)(iVar20 + 0x7a0) * fVar52;
            fVar69 = *(float *)(iVar20 + 0x7bc) * fVar75 + *(float *)(iVar20 + 0x7b4) * fVar57 +
                     *(float *)(iVar20 + 0x7b8) * fVar39 + *(float *)(iVar20 + 0x7b0) * fVar52;
            if (param_1[0xc] != 0) {
              pfVar17 = (float *)(local_1c * 0x20 + param_1[0xc]);
              *pfVar17 = fVar52;
              pfVar17[1] = fVar57;
              pfVar17[2] = fVar39;
              pfVar17[3] = fVar75;
              pfVar17 = (float *)((local_1c * 0x20 | 0x10) + param_1[0xc]);
              *pfVar17 = (float)local_80;
              pfVar17[1] = local_80._4_4_;
              pfVar17[2] = fStack_78;
              pfVar17[3] = fStack_74;
            }
            local_18 = 0;
            auVar71._4_4_ = fVar69;
            auVar71._0_4_ = fVar69;
            auVar71._8_4_ = fVar69;
            auVar71._12_4_ = fVar69;
            if ((char)param_1[8] != '\0') {
              puVar12 = (uint *)param_1[0xb];
              local_18 = 0;
              pfVar17 = (float *)0x0;
              if ((char)param_1[0x40] != '\0') {
                pfVar17 = (float *)(param_1 + 0x20);
              }
              if (pfVar17 == (float *)0x0) {
                uVar26 = puVar12[1] & 0xfffff03f;
                puVar12[1] = uVar26;
              }
              else {
                uVar26 = *(uint *)((int)this + 0x4f0);
                fVar70 = 0.0;
                fVar73 = 0.0;
                if ((uVar26 & 1) != 0) {
                  fVar70 = fVar39 * pfVar17[2] + fVar52 * *pfVar17 +
                           fVar75 * pfVar17[3] + fVar57 * pfVar17[1];
                }
                fVar74 = 0.0;
                if ((uVar26 & 2) != 0) {
                  fVar74 = pfVar17[0x1a] * fVar39 + pfVar17[0x18] * fVar52 +
                           pfVar17[0x1b] * fVar75 + pfVar17[0x19] * fVar57;
                }
                fVar40 = 0.0;
                if ((uVar26 & 4) != 0) {
                  fVar40 = pfVar17[0x32] * fVar39 + pfVar17[0x30] * fVar52 +
                           pfVar17[0x33] * fVar75 + pfVar17[0x31] * fVar57;
                }
                fVar41 = 0.0;
                if ((uVar26 & 8) != 0) {
                  fVar41 = pfVar17[0x4a] * fVar39 + pfVar17[0x48] * fVar52 +
                           pfVar17[0x4b] * fVar75 + pfVar17[0x49] * fVar57;
                }
                if ((uVar26 & 0x10) != 0) {
                  fVar73 = pfVar17[0x62] * fVar39 + pfVar17[0x60] * fVar52 +
                           pfVar17[99] * fVar75 + pfVar17[0x61] * fVar57;
                }
                fVar42 = 0.0;
                if ((uVar26 & 0x20) != 0) {
                  fVar42 = pfVar17[0x7a] * fVar39 + pfVar17[0x78] * fVar52 +
                           pfVar17[0x7b] * fVar75 + pfVar17[0x79] * fVar57;
                }
                auVar54._4_4_ = -(uint)(fVar74 < 0.0);
                auVar54._0_4_ = -(uint)(fVar70 < 0.0);
                auVar54._8_4_ = -(uint)(fVar40 < 0.0);
                auVar54._12_4_ = -(uint)(fVar41 < 0.0);
                auVar59._4_4_ = -(uint)(fVar42 < 0.0);
                auVar59._0_4_ = -(uint)(fVar73 < 0.0);
                auVar59._8_8_ = 0;
                uVar26 = movmskps(pfVar17,auVar54);
                uVar21 = movmskps(uVar26 & 0xf,auVar59);
                local_18 = *(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) |
                           *(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4);
                uVar26 = (*(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4) | 0xc3f) & puVar12[1];
                puVar12[1] = uVar26;
              }
              auVar29._4_4_ = -(uint)(fVar63 * 1.0 + fVar69 < 0.0);
              auVar29._0_4_ = -(uint)(fVar63 * -1.0 + fVar69 < 0.0);
              auVar29._8_4_ = -(uint)(fVar67 * -1.0 + fVar69 < 0.0);
              auVar29._12_4_ = -(uint)(fVar67 * 1.0 + fVar69 < 0.0);
              uVar21 = movmskps(uVar26,auVar29);
              uVar21 = *(uint *)(&DAT_1005e360 + (uVar21 & 0xf) * 4);
              uVar26 = (uVar21 | 0x30) & uVar26;
              puVar12[1] = uVar26;
              auVar30._4_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              auVar30._0_4_ = -(uint)(fVar68 * -1.0 + fVar69 < 0.0);
              auVar30._8_4_ = -(uint)(fVar68 * -1.0 < 0.0);
              auVar30._12_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              uVar22 = movmskps(puVar12,auVar30);
              local_18 = local_18 | uVar21 | *(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4);
              puVar12[1] = (*(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4) | 0xf) & uVar26;
              *puVar12 = *puVar12 | local_18;
            }
            if (param_1[0xe] != 0) {
              *(float *)(param_1[0xe] + 4) = fVar63;
              *(float *)(param_1[0xe] + 8) = fVar67;
              *(float *)(param_1[0xe] + 0xc) = fVar68;
              *(uint *)param_1[0xe] = local_18;
              param_1[0xe] = param_1[0xe] + 0x10;
            }
            auVar43._0_4_ = fVar63 + 0.0;
            auVar43._4_4_ = fVar67 + 0.0;
            auVar43._8_4_ = fVar68 + 0.0;
            auVar43._12_4_ = 0x3f800000;
            auVar65 = divps(auVar43,auVar71);
            auVar44._0_4_ = auVar65._0_4_ * (float)param_1[0x10] + (float)param_1[0x14];
            auVar44._4_4_ = auVar65._4_4_ * (float)param_1[0x11] + (float)param_1[0x15];
            auVar44._8_4_ = auVar65._8_4_ * (float)param_1[0x12] + (float)param_1[0x16];
            auVar44._12_4_ = auVar65._12_4_ * (float)param_1[0x13] + (float)param_1[0x17];
            if (local_1c == 0) {
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar44;
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar44;
            }
            else {
              auVar65 = minps(*(undefined1 (*) [16])(param_1 + 0x18),auVar44);
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar65;
              auVar65 = maxps(*(undefined1 (*) [16])(param_1 + 0x1c),auVar44);
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar65;
            }
            pauVar24 = (undefined1 (*) [16])param_1[0xd];
            if (pauVar24 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((int)param_1 + 0x22) == '\0') || (local_18 == 0)) {
                *pauVar24 = auVar44;
              }
              else {
                *(float *)(*pauVar24 + 0xc) = auVar44._12_4_;
              }
              param_1[0xd] = param_1[0xd] + param_1[0xf];
            }
            local_1c = local_1c + 1;
          } while (local_1c < param_3);
          goto LAB_10013288;
        }
      }
      else if (uVar26 == 3) {
        local_24 = (int *)0x0;
        if (param_3 != 0) {
          local_80 = CONCAT44(fVar51,fVar62);
          fStack_74 = 0.0;
          fStack_78 = fVar2;
          do {
            piVar16 = local_24;
            if (param_2 != 0) {
              piVar16 = (int *)(uint)*(ushort *)(param_2 + (int)local_24 * 2);
            }
            pfVar17 = (float *)(param_1[3] * (int)piVar16 + *param_1);
            fVar75 = *pfVar17;
            fVar63 = pfVar17[1];
            fVar67 = pfVar17[2];
            if (*(char *)((int)param_1 + 0x102) != '\0') {
              puVar18 = (undefined8 *)(param_1[4] * (int)piVar16 + param_1[1]);
              local_80 = *puVar18;
              fStack_78 = *(float *)(puVar18 + 1);
              fStack_74 = 1.0;
            }
            pfVar19 = (float *)(param_1[5] * (int)piVar16 + param_1[2]);
            fVar68 = pfVar19[2];
            fVar69 = *pfVar19;
            fVar52 = pfVar19[1];
            iVar20 = *(int *)((int)this + 0x9cc);
            fVar57 = (float)*(undefined8 *)pfVar17;
            fVar39 = (float)((ulonglong)*(undefined8 *)pfVar17 >> 0x20);
            fVar70 = (*(float *)(iVar20 + 0x28c) * 1.0 + fVar39 * *(float *)(iVar20 + 0x284) +
                     fVar67 * *(float *)(iVar20 + 0x288) + fVar57 * *(float *)(iVar20 + 0x280)) *
                     fVar69 + (*(float *)(iVar20 + 0x2cc) * 1.0 +
                               fVar39 * *(float *)(iVar20 + 0x2c4) +
                              fVar67 * *(float *)(iVar20 + 0x2c8) +
                              fVar57 * *(float *)(iVar20 + 0x2c0)) * fVar52 +
                     (*(float *)(iVar20 + 0x30c) * 1.0 + fVar63 * *(float *)(iVar20 + 0x304) +
                     fVar67 * *(float *)(iVar20 + 0x308) + fVar75 * *(float *)(iVar20 + 0x300)) *
                     fVar68 + (((1.0 - fVar69) - fVar52) - fVar68) *
                              (*(float *)(iVar20 + 0x34c) * 1.0 +
                               fVar39 * *(float *)(iVar20 + 0x344) +
                              fVar67 * *(float *)(iVar20 + 0x348) +
                              fVar75 * *(float *)(iVar20 + 0x340));
            fVar73 = (*(float *)(iVar20 + 0x29c) * 1.0 + *(float *)(iVar20 + 0x294) * fVar39 +
                     *(float *)(iVar20 + 0x298) * fVar67 + *(float *)(iVar20 + 0x290) * fVar57) *
                     fVar69 + (*(float *)(iVar20 + 0x2dc) * 1.0 +
                               *(float *)(iVar20 + 0x2d4) * fVar63 +
                              *(float *)(iVar20 + 0x2d8) * fVar67 +
                              *(float *)(iVar20 + 0x2d0) * fVar75) * fVar52 +
                     (*(float *)(iVar20 + 0x31c) * 1.0 + *(float *)(iVar20 + 0x314) * fVar63 +
                     *(float *)(iVar20 + 0x318) * fVar67 + *(float *)(iVar20 + 0x310) * fVar75) *
                     fVar68 + (((1.0 - fVar69) - fVar52) - fVar68) *
                              (*(float *)(iVar20 + 0x35c) * 1.0 +
                               *(float *)(iVar20 + 0x354) * fVar39 +
                              *(float *)(iVar20 + 0x358) * fVar67 +
                              *(float *)(iVar20 + 0x350) * fVar57);
            fVar74 = (*(float *)(iVar20 + 0x2ac) * 1.0 + *(float *)(iVar20 + 0x2a4) * fVar39 +
                     *(float *)(iVar20 + 0x2a8) * fVar67 + *(float *)(iVar20 + 0x2a0) * fVar57) *
                     fVar69 + (*(float *)(iVar20 + 0x2ec) * 1.0 +
                               *(float *)(iVar20 + 0x2e4) * fVar63 +
                              *(float *)(iVar20 + 0x2e8) * fVar67 +
                              *(float *)(iVar20 + 0x2e0) * fVar75) * fVar52 +
                     (*(float *)(iVar20 + 0x32c) * 1.0 + *(float *)(iVar20 + 0x324) * fVar63 +
                     *(float *)(iVar20 + 0x328) * fVar67 + *(float *)(iVar20 + 800) * fVar75) *
                     fVar68 + (((1.0 - fVar69) - fVar52) - fVar68) *
                              (*(float *)(iVar20 + 0x36c) * 1.0 +
                               *(float *)(iVar20 + 0x364) * fVar39 +
                              *(float *)(iVar20 + 0x368) * fVar67 +
                              *(float *)(iVar20 + 0x360) * fVar57);
            fVar75 = (*(float *)(iVar20 + 700) * 1.0 + *(float *)(iVar20 + 0x2b4) * fVar39 +
                     *(float *)(iVar20 + 0x2b8) * fVar67 + *(float *)(iVar20 + 0x2b0) * fVar57) *
                     fVar69 + (*(float *)(iVar20 + 0x2fc) * 1.0 +
                               *(float *)(iVar20 + 0x2f4) * fVar63 +
                              *(float *)(iVar20 + 0x2f8) * fVar67 +
                              *(float *)(iVar20 + 0x2f0) * fVar75) * fVar52 +
                     (*(float *)(iVar20 + 0x33c) * 1.0 + *(float *)(iVar20 + 0x334) * fVar63 +
                     *(float *)(iVar20 + 0x338) * fVar67 + *(float *)(iVar20 + 0x330) * fVar75) *
                     fVar68 + (((1.0 - fVar69) - fVar52) - fVar68) *
                              (*(float *)(iVar20 + 0x37c) * 1.0 +
                               *(float *)(iVar20 + 0x374) * fVar39 +
                              *(float *)(iVar20 + 0x378) * fVar67 +
                              *(float *)(iVar20 + 0x370) * fVar57);
            if (*(char *)((int)param_1 + 0x102) == '\0') {
              local_50._0_4_ = 0.0;
              local_50._4_4_ = 0.0;
              fStack_48 = 0.0;
              fStack_44 = 0.0;
            }
            else {
              FUN_10008c1f(this,10);
              FUN_10008c1f(this,0xb);
              FUN_10008c1f(this,0xc);
              FUN_10008c1f(this,0xd);
              fVar63 = pfVar19[2];
              fVar67 = *pfVar19;
              fVar68 = pfVar19[1];
              iVar20 = *(int *)((int)this + 0x9cc);
              local_50._0_4_ =
                   (*(float *)(iVar20 + 0x64c) * fStack_74 +
                    *(float *)(iVar20 + 0x644) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x648) * fStack_78 +
                   *(float *)(iVar20 + 0x640) * (float)local_80) * fVar68 +
                   (*(float *)(iVar20 + 0x60c) * fStack_74 +
                    *(float *)(iVar20 + 0x604) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x608) * fStack_78 +
                   *(float *)(iVar20 + 0x600) * (float)local_80) * fVar67 +
                   (*(float *)(iVar20 + 0x68c) * fStack_74 +
                    *(float *)(iVar20 + 0x684) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x688) * fStack_78 +
                   *(float *)(iVar20 + 0x680) * (float)local_80) * fVar63 +
                   (((1.0 - fVar67) - fVar68) - fVar63) *
                   (fStack_74 * *(float *)(iVar20 + 0x6cc) +
                    local_80._4_4_ * *(float *)(iVar20 + 0x6c4) +
                   fStack_78 * *(float *)(iVar20 + 0x6c8) +
                   (float)local_80 * *(float *)(iVar20 + 0x6c0));
              local_50._4_4_ =
                   (*(float *)(iVar20 + 0x65c) * fStack_74 +
                    *(float *)(iVar20 + 0x654) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x658) * fStack_78 +
                   *(float *)(iVar20 + 0x650) * (float)local_80) * fVar68 +
                   (*(float *)(iVar20 + 0x61c) * fStack_74 +
                    *(float *)(iVar20 + 0x614) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x618) * fStack_78 +
                   *(float *)(iVar20 + 0x610) * (float)local_80) * fVar67 +
                   (*(float *)(iVar20 + 0x69c) * fStack_74 +
                    *(float *)(iVar20 + 0x694) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x698) * fStack_78 +
                   *(float *)(iVar20 + 0x690) * (float)local_80) * fVar63 +
                   (((1.0 - fVar67) - fVar68) - fVar63) *
                   (*(float *)(iVar20 + 0x6dc) * fStack_74 +
                    *(float *)(iVar20 + 0x6d4) * local_80._4_4_ +
                   *(float *)(iVar20 + 0x6d8) * fStack_78 +
                   *(float *)(iVar20 + 0x6d0) * (float)local_80);
              fStack_48 = (*(float *)(iVar20 + 0x66c) * fStack_74 +
                           *(float *)(iVar20 + 0x664) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x668) * fStack_78 +
                          *(float *)(iVar20 + 0x660) * (float)local_80) * fVar68 +
                          (*(float *)(iVar20 + 0x62c) * fStack_74 +
                           *(float *)(iVar20 + 0x624) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x628) * fStack_78 +
                          *(float *)(iVar20 + 0x620) * (float)local_80) * fVar67 +
                          (*(float *)(iVar20 + 0x6ac) * fStack_74 +
                           *(float *)(iVar20 + 0x6a4) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x6a8) * fStack_78 +
                          *(float *)(iVar20 + 0x6a0) * (float)local_80) * fVar63 +
                          (((1.0 - fVar67) - fVar68) - fVar63) *
                          (*(float *)(iVar20 + 0x6ec) * fStack_74 +
                           *(float *)(iVar20 + 0x6e4) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x6e8) * fStack_78 +
                          *(float *)(iVar20 + 0x6e0) * (float)local_80);
              fStack_44 = (*(float *)(iVar20 + 0x67c) * fStack_74 +
                           *(float *)(iVar20 + 0x674) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x678) * fStack_78 +
                          *(float *)(iVar20 + 0x670) * (float)local_80) * fVar68 +
                          (*(float *)(iVar20 + 0x63c) * fStack_74 +
                           *(float *)(iVar20 + 0x634) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x638) * fStack_78 +
                          *(float *)(iVar20 + 0x630) * (float)local_80) * fVar67 +
                          (*(float *)(iVar20 + 0x6bc) * fStack_74 +
                           *(float *)(iVar20 + 0x6b4) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x6b8) * fStack_78 +
                          *(float *)(iVar20 + 0x6b0) * (float)local_80) * fVar63 +
                          (((1.0 - fVar67) - fVar68) - fVar63) *
                          (*(float *)(iVar20 + 0x6fc) * fStack_74 +
                           *(float *)(iVar20 + 0x6f4) * local_80._4_4_ +
                          *(float *)(iVar20 + 0x6f8) * fStack_78 +
                          *(float *)(iVar20 + 0x6f0) * (float)local_80);
            }
            fVar63 = *(float *)(iVar20 + 0x78c) * fVar75 + *(float *)(iVar20 + 0x784) * fVar73 +
                     *(float *)(iVar20 + 0x788) * fVar74 + *(float *)(iVar20 + 0x780) * fVar70;
            fVar67 = *(float *)(iVar20 + 0x79c) * fVar75 + *(float *)(iVar20 + 0x794) * fVar73 +
                     *(float *)(iVar20 + 0x798) * fVar74 + *(float *)(iVar20 + 0x790) * fVar70;
            fVar68 = *(float *)(iVar20 + 0x7ac) * fVar75 + *(float *)(iVar20 + 0x7a4) * fVar73 +
                     *(float *)(iVar20 + 0x7a8) * fVar74 + *(float *)(iVar20 + 0x7a0) * fVar70;
            fVar69 = *(float *)(iVar20 + 0x7bc) * fVar75 + *(float *)(iVar20 + 0x7b4) * fVar73 +
                     *(float *)(iVar20 + 0x7b8) * fVar74 + *(float *)(iVar20 + 0x7b0) * fVar70;
            if (param_1[0xc] != 0) {
              pfVar17 = (float *)((int)local_24 * 0x20 + param_1[0xc]);
              *pfVar17 = fVar70;
              pfVar17[1] = fVar73;
              pfVar17[2] = fVar74;
              pfVar17[3] = fVar75;
              pfVar17 = (float *)(((int)local_24 * 0x20 | 0x10U) + param_1[0xc]);
              *pfVar17 = (float)local_50;
              pfVar17[1] = local_50._4_4_;
              pfVar17[2] = fStack_48;
              pfVar17[3] = fStack_44;
            }
            local_18 = 0;
            auVar76._4_4_ = fVar69;
            auVar76._0_4_ = fVar69;
            auVar76._8_4_ = fVar69;
            auVar76._12_4_ = fVar69;
            if ((char)param_1[8] != '\0') {
              puVar12 = (uint *)param_1[0xb];
              local_18 = 0;
              pfVar17 = (float *)0x0;
              if ((char)param_1[0x40] != '\0') {
                pfVar17 = (float *)(param_1 + 0x20);
              }
              if (pfVar17 == (float *)0x0) {
                uVar26 = puVar12[1] & 0xfffff03f;
                puVar12[1] = uVar26;
              }
              else {
                uVar26 = *(uint *)((int)this + 0x4f0);
                fVar52 = 0.0;
                fVar57 = 0.0;
                if ((uVar26 & 1) != 0) {
                  fVar52 = pfVar17[2] * fVar74 + *pfVar17 * fVar70 +
                           pfVar17[3] * fVar75 + pfVar17[1] * fVar73;
                }
                fVar39 = 0.0;
                if ((uVar26 & 2) != 0) {
                  fVar39 = pfVar17[0x1a] * fVar74 + pfVar17[0x18] * fVar70 +
                           pfVar17[0x1b] * fVar75 + pfVar17[0x19] * fVar73;
                }
                fVar40 = 0.0;
                if ((uVar26 & 4) != 0) {
                  fVar40 = pfVar17[0x32] * fVar74 + pfVar17[0x30] * fVar70 +
                           pfVar17[0x33] * fVar75 + pfVar17[0x31] * fVar73;
                }
                fVar41 = 0.0;
                if ((uVar26 & 8) != 0) {
                  fVar41 = pfVar17[0x4a] * fVar74 + pfVar17[0x48] * fVar70 +
                           pfVar17[0x4b] * fVar75 + pfVar17[0x49] * fVar73;
                }
                if ((uVar26 & 0x10) != 0) {
                  fVar57 = pfVar17[0x62] * fVar74 + pfVar17[0x60] * fVar70 +
                           pfVar17[99] * fVar75 + pfVar17[0x61] * fVar73;
                }
                fVar42 = 0.0;
                if ((uVar26 & 0x20) != 0) {
                  fVar42 = pfVar17[0x7a] * fVar74 + pfVar17[0x78] * fVar70 +
                           pfVar17[0x7b] * fVar75 + pfVar17[0x79] * fVar73;
                }
                auVar53._4_4_ = -(uint)(fVar39 < 0.0);
                auVar53._0_4_ = -(uint)(fVar52 < 0.0);
                auVar53._8_4_ = -(uint)(fVar40 < 0.0);
                auVar53._12_4_ = -(uint)(fVar41 < 0.0);
                auVar58._4_4_ = -(uint)(fVar42 < 0.0);
                auVar58._0_4_ = -(uint)(fVar57 < 0.0);
                auVar58._8_8_ = 0;
                uVar26 = movmskps(pfVar17,auVar53);
                uVar21 = movmskps(uVar26 & 0xf,auVar58);
                local_18 = *(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) |
                           *(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4);
                uVar26 = (*(uint *)(&DAT_1005e3a0 + (uVar21 & 3) * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1005e3b0 + (uVar26 & 0xf) * 4) | 0xc3f) & puVar12[1];
                puVar12[1] = uVar26;
              }
              auVar27._4_4_ = -(uint)(fVar63 * 1.0 + fVar69 < 0.0);
              auVar27._0_4_ = -(uint)(fVar63 * -1.0 + fVar69 < 0.0);
              auVar27._8_4_ = -(uint)(fVar67 * -1.0 + fVar69 < 0.0);
              auVar27._12_4_ = -(uint)(fVar67 * 1.0 + fVar69 < 0.0);
              uVar21 = movmskps(uVar26,auVar27);
              uVar21 = *(uint *)(&DAT_1005e360 + (uVar21 & 0xf) * 4);
              uVar26 = (uVar21 | 0x30) & uVar26;
              puVar12[1] = uVar26;
              auVar28._4_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              auVar28._0_4_ = -(uint)(fVar68 * -1.0 + fVar69 < 0.0);
              auVar28._8_4_ = -(uint)(fVar68 * -1.0 < 0.0);
              auVar28._12_4_ = -(uint)(fVar68 * 1.0 < 0.0);
              uVar22 = movmskps(puVar12,auVar28);
              local_18 = local_18 | uVar21 | *(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4);
              puVar12[1] = (*(uint *)(&DAT_1005e34c + (uVar22 & 3) * 4) | 0xf) & uVar26;
              *puVar12 = *puVar12 | local_18;
            }
            if (param_1[0xe] != 0) {
              *(float *)(param_1[0xe] + 4) = fVar63;
              *(float *)(param_1[0xe] + 8) = fVar67;
              *(float *)(param_1[0xe] + 0xc) = fVar68;
              *(uint *)param_1[0xe] = local_18;
              param_1[0xe] = param_1[0xe] + 0x10;
            }
            auVar64._0_4_ = fVar63 + 0.0;
            auVar64._4_4_ = fVar67 + 0.0;
            auVar64._8_4_ = fVar68 + 0.0;
            auVar64._12_4_ = 0x3f800000;
            auVar65 = divps(auVar64,auVar76);
            auVar66._0_4_ = auVar65._0_4_ * (float)param_1[0x10] + (float)param_1[0x14];
            auVar66._4_4_ = auVar65._4_4_ * (float)param_1[0x11] + (float)param_1[0x15];
            auVar66._8_4_ = auVar65._8_4_ * (float)param_1[0x12] + (float)param_1[0x16];
            auVar66._12_4_ = auVar65._12_4_ * (float)param_1[0x13] + (float)param_1[0x17];
            if (local_24 == (int *)0x0) {
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar66;
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar66;
            }
            else {
              auVar65 = minps(*(undefined1 (*) [16])(param_1 + 0x18),auVar66);
              *(undefined1 (*) [16])(param_1 + 0x18) = auVar65;
              auVar65 = maxps(*(undefined1 (*) [16])(param_1 + 0x1c),auVar66);
              *(undefined1 (*) [16])(param_1 + 0x1c) = auVar65;
            }
            pauVar24 = (undefined1 (*) [16])param_1[0xd];
            if (pauVar24 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((int)param_1 + 0x22) == '\0') || (local_18 == 0)) {
                *pauVar24 = auVar66;
              }
              else {
                *(float *)(*pauVar24 + 0xc) = auVar66._12_4_;
              }
              param_1[0xd] = param_1[0xd] + param_1[0xf];
            }
            local_24 = (int *)((int)local_24 + 1);
          } while (local_24 < param_3);
          goto LAB_10013288;
        }
      }
      else if (param_3 != 0) {
LAB_10013288:
        auVar49._0_4_ = (float)param_1[0x18] + -0.5;
        auVar49._4_4_ = (float)param_1[0x19] + -0.5;
        auVar49._8_4_ = (float)param_1[0x1a] + 0.0;
        auVar49._12_4_ = (float)param_1[0x1b] + 0.0;
        *(undefined1 (*) [16])(param_1 + 0x18) = auVar49;
        auVar35._0_4_ = (float)param_1[0x1c] + 0.5;
        auVar35._4_4_ = (float)param_1[0x1d] + 0.5;
        auVar35._8_4_ = (float)param_1[0x1e] + 0.0;
        auVar35._12_4_ = (float)param_1[0x1f] + 0.0;
        auVar50 = minps(auVar49,auVar50);
        *(undefined1 (*) [16])(param_1 + 0x1c) = auVar35;
        auVar36 = maxps(auVar35,auVar36);
      }
    }
    auVar13._4_4_ = (float)((double)iVar9 + dVar5);
    auVar13._0_4_ = (float)((double)iVar8 + dVar4);
    auVar13._8_4_ = fVar1;
    auVar13._12_4_ = 0;
    auVar50 = maxps(auVar50,auVar13);
    auVar14._4_4_ = fVar51;
    auVar14._0_4_ = fVar62;
    auVar14._8_4_ = fVar2;
    auVar14._12_4_ = 0;
    auVar36 = minps(auVar36,auVar14);
  }
  cVar25 = *(char *)((int)param_1 + 0x21);
LAB_1001339b:
  if (cVar25 != '\0') {
    *(int *)(param_1[0xb] + 8) = (int)auVar50._0_8_;
    *(int *)(param_1[0xb] + 0x10) = (int)((ulonglong)auVar50._0_8_ >> 0x20);
    *(int *)(param_1[0xb] + 0xc) = (int)auVar36._0_8_;
    *(int *)(param_1[0xb] + 0x14) = (int)((ulonglong)auVar36._0_8_ >> 0x20);
  }
  return;
}

