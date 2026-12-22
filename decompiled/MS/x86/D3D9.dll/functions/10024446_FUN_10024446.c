/*
 * FUN_10024446 at 10024446
 * undefined __thiscall FUN_10024446(void * this, int * param_1, undefined4 param_2, uint param_3)
 * Address ranges: 10024446-10026f41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10024446(void *this,int *param_1,undefined4 param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [12];
  undefined1 uVar28;
  char cVar29;
  int *piVar30;
  undefined1 (*pauVar31) [12];
  float *pfVar32;
  undefined4 *puVar33;
  uint uVar34;
  undefined4 uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  uint *puVar39;
  undefined1 (*pauVar40) [16];
  uint uVar41;
  int iVar42;
  float *pfVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  float fVar50;
  undefined8 uVar51;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar86;
  float fVar100;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  float fVar101;
  float fVar103;
  float fVar104;
  float fVar105;
  undefined1 auVar102 [16];
  float fVar110;
  undefined1 auVar106 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 local_f0 [8];
  float fStack_e8;
  float fStack_e4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 local_90 [4];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 local_80 [8];
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [8];
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  uint local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined1 auVar107 [16];
  
  piVar30 = (int *)param_1[0x10];
  if (piVar30 == (int *)0x0) {
    piVar30 = (int *)((int)this + 0x2c);
    param_1[0x10] = (int)piVar30;
  }
  iVar23 = *piVar30;
  iVar24 = piVar30[1];
  dVar18 = (double)(&DAT_100dac40)[-(iVar23 >> 0x1f)];
  dVar19 = (double)(&DAT_100dac40)[-(iVar24 >> 0x1f)];
  fVar16 = (float)piVar30[4];
  iVar49 = param_1[0x12];
  fVar85 = (float)((double)(piVar30[2] + iVar23) +
                  (double)(&DAT_100dac40)[-(piVar30[2] + iVar23 >> 0x1f)]);
  fVar74 = (float)((double)(piVar30[3] + iVar24) +
                  (double)(&DAT_100dac40)[-(piVar30[3] + iVar24 >> 0x1f)]);
  fVar17 = (float)piVar30[5];
  auVar73._0_8_ = CONCAT44(*(undefined4 *)(iVar49 + 0x10),*(undefined4 *)(iVar49 + 8));
  auVar73._8_4_ = *(undefined4 *)(iVar49 + 0x18);
  auVar73._12_4_ = 0;
  auVar66._0_8_ = CONCAT44(*(undefined4 *)(iVar49 + 0x14),*(undefined4 *)(iVar49 + 0xc));
  auVar66._8_4_ = *(undefined4 *)(iVar49 + 0x1c);
  auVar66._12_4_ = 0;
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    cVar29 = (char)param_1[0xf];
    if ((cVar29 == '\0') && (*(char *)((int)param_1 + 0x3b) == '\0')) {
      return;
    }
    local_1c = 0;
    if (param_3 == 0) goto LAB_10026f0b;
    do {
      pauVar40 = (undefined1 (*) [16])(param_1[6] * local_1c + *param_1);
      auVar54 = *pauVar40;
      if (*(char *)((int)param_1 + 0x3b) != '\0') {
        auVar89._4_4_ = -(uint)(auVar54._4_4_ < (float)((double)iVar24 + dVar19));
        auVar89._0_4_ = -(uint)(auVar54._0_4_ < (float)((double)iVar23 + dVar18));
        auVar89._8_4_ = -(uint)(auVar54._8_4_ < fVar16);
        auVar89._12_4_ = -(uint)(auVar54._12_4_ < 0.0);
        uVar34 = movmskps(pauVar40,auVar89);
        auVar67._4_4_ = -(uint)(fVar74 <= auVar54._4_4_);
        auVar67._0_4_ = -(uint)(fVar85 <= auVar54._0_4_);
        auVar67._8_4_ = -(uint)(fVar17 <= auVar54._8_4_);
        auVar67._12_4_ = -(uint)(0.0 <= auVar54._12_4_);
        uVar36 = movmskps(this,auVar67);
        uVar41 = *(uint *)(&DAT_100d27b0 + (((uVar36 & 2) * 2 | uVar34 & 3) * 2 | uVar36 & 1) * 4);
        *(uint *)param_1[0x12] = *(uint *)param_1[0x12] | uVar41;
        *(uint *)(param_1[0x12] + 4) = *(uint *)(param_1[0x12] + 4) & (uVar41 | 0x2a);
        this = (void *)(((uVar36 & 7) >> 1 | uVar34 & 4) >> 1);
        uVar41 = *(uint *)(&DAT_100d279c + (int)this * 4);
        *(uint *)param_1[0x12] = *(uint *)param_1[0x12] | uVar41;
        *(uint *)(param_1[0x12] + 4) = *(uint *)(param_1[0x12] + 4) & (uVar41 | 0x15);
      }
      local_1c = local_1c + 1;
      auVar73 = minps(auVar73,auVar54);
      auVar66 = maxps(auVar66,auVar54);
    } while (local_1c < param_3);
  }
  else {
    fVar69 = (float)piVar30[5];
    fVar50 = (float)piVar30[4];
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT44((float)((double)piVar30[3] + (double)(&DAT_100dac40)[-(piVar30[3] >> 0x1f)]) *
                  -0.5,(float)((double)piVar30[2] + (double)(&DAT_100dac40)[-(piVar30[2] >> 0x1f)])
                       * 0.5);
    param_1[0x1a] = (int)(fVar69 - fVar50);
    param_1[0x1b] = 0x3f800000;
    iVar37 = piVar30[1];
    dVar20 = (double)(&DAT_100dac40)[-(iVar37 >> 0x1f)];
    iVar38 = piVar30[3];
    dVar21 = (double)(&DAT_100dac40)[-(iVar38 >> 0x1f)];
    iVar42 = piVar30[4];
    param_1[0x1c] =
         (int)((float)((double)piVar30[2] + (double)(&DAT_100dac40)[-(piVar30[2] >> 0x1f)]) * 0.5 +
              (float)((double)*piVar30 + (double)(&DAT_100dac40)[-(*piVar30 >> 0x1f)]));
    param_1[0x1d] = (int)((float)((double)iVar38 + dVar21) * 0.5 + (float)((double)iVar37 + dVar20))
    ;
    param_1[0x1e] = iVar42;
    param_1[0x1f] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    uVar41 = *(uint *)((int)this + 0x690) & 0x3f;
    *(bool *)(param_1 + 0x48) = uVar41 != 0;
    if (*(char *)((int)param_1 + 0x3b) != '\0') {
      if (uVar41 == 0) {
        *(uint *)(iVar49 + 4) = *(uint *)(iVar49 + 4) & 0xfffff03f;
      }
      else {
        iVar49 = *(int *)((int)this + 0x3d4);
        iVar42 = *(int *)((int)this + 0x3d8);
        iVar37 = *(int *)((int)this + 0x3dc);
        param_1[0x28] = *(int *)((int)this + 0x3d0);
        param_1[0x29] = iVar49;
        param_1[0x2a] = iVar42;
        param_1[0x2b] = iVar37;
        iVar49 = *(int *)((int)this + 0x3e4);
        iVar42 = *(int *)((int)this + 1000);
        iVar37 = *(int *)((int)this + 0x3ec);
        param_1[0x2c] = *(int *)((int)this + 0x3e0);
        param_1[0x2d] = iVar49;
        param_1[0x2e] = iVar42;
        param_1[0x2f] = iVar37;
        iVar49 = *(int *)((int)this + 0x3f4);
        iVar42 = *(int *)((int)this + 0x3f8);
        iVar37 = *(int *)((int)this + 0x3fc);
        param_1[0x30] = *(int *)((int)this + 0x3f0);
        param_1[0x31] = iVar49;
        param_1[0x32] = iVar42;
        param_1[0x33] = iVar37;
        iVar49 = *(int *)((int)this + 0x404);
        iVar42 = *(int *)((int)this + 0x408);
        iVar37 = *(int *)((int)this + 0x40c);
        param_1[0x34] = *(int *)((int)this + 0x400);
        param_1[0x35] = iVar49;
        param_1[0x36] = iVar42;
        param_1[0x37] = iVar37;
        iVar49 = *(int *)((int)this + 0x414);
        iVar42 = *(int *)((int)this + 0x418);
        iVar37 = *(int *)((int)this + 0x41c);
        param_1[0x38] = *(int *)((int)this + 0x410);
        param_1[0x39] = iVar49;
        param_1[0x3a] = iVar42;
        param_1[0x3b] = iVar37;
        iVar49 = *(int *)((int)this + 0x424);
        iVar42 = *(int *)((int)this + 0x428);
        iVar37 = *(int *)((int)this + 0x42c);
        param_1[0x3c] = *(int *)((int)this + 0x420);
        param_1[0x3d] = iVar49;
        param_1[0x3e] = iVar42;
        param_1[0x3f] = iVar37;
      }
    }
    if ((param_1[0x13] != 0) || (uVar28 = 0, (char)param_1[0x48] != '\0')) {
      uVar28 = 1;
    }
    *(undefined1 *)((int)param_1 + 0x121) = uVar28;
    *(bool *)((int)param_1 + 0x122) = param_1[1] != 0;
    local_20 = *(uint *)((int)this + 0x68c);
    if (local_20 == 0) {
LAB_10024756:
      if ((uint)param_1[0xc] <= local_20) {
        local_20 = param_1[0xc];
      }
      if (local_20 != 0) goto LAB_10024769;
      if (param_1[0x11] == 0) {
        FUN_1001aaa8((int)this);
        param_1[0x11] = *(int *)((int)this + 0xd80) + 0x8600;
      }
    }
    else {
      if (local_20 == 0xff) {
        fVar69 = *(float *)((int)this + 0x6d8);
        param_1[0x40] = (int)fVar69;
        param_1[0x41] = (int)fVar69;
        param_1[0x42] = (int)fVar69;
        param_1[0x43] = (int)fVar69;
        fVar69 = 1.0 - fVar69;
        local_20 = 0x20;
        param_1[0x44] = (int)fVar69;
        param_1[0x45] = (int)fVar69;
        param_1[0x46] = (int)fVar69;
        param_1[0x47] = (int)fVar69;
      }
      else {
        if (local_20 != 0x100) goto LAB_10024756;
        local_20 = 0x10;
      }
LAB_10024769:
      FUN_1001a9fc((int)this);
    }
    local_30 = param_1 + 0x11;
    if (local_20 == 0) {
      local_28 = 0;
      auVar54 = _local_80;
      if (param_3 != 0) {
        do {
          pauVar31 = (undefined1 (*) [12])(param_1[6] * local_28 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            auVar54 = ZEXT416(*(uint *)(*pauVar31 + 8));
            fStack_64 = 1.0;
            _local_70 = *pauVar31;
          }
          else {
            FUN_10026f42((uint *)pauVar31,(uint)*(byte *)(param_1 + 0xd));
            _local_70 = auVar54;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_28 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              fStack_74 = 1.0;
              _local_80 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_80 = auVar54;
            }
          }
          if (*(byte *)((int)param_1 + 0x39) != 5) {
            FUN_100275fc((float *)(param_1[10] * local_28 + param_1[5]),
                         (uint)*(byte *)((int)param_1 + 0x39));
          }
          local_a0 = 0.0;
          fStack_9c = 0.0;
          fStack_98 = 0.0;
          fStack_94 = 0.0;
          fVar69 = 0.0;
          fVar50 = 0.0;
          fVar68 = 0.0;
          fVar70 = 0.0;
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            iVar49 = *(int *)((int)this + 0xd80);
            local_a0 = fStack_64 * *(float *)(iVar49 + 0x28c) +
                       (float)local_70._4_4_ * *(float *)(iVar49 + 0x284) +
                       fStack_68 * *(float *)(iVar49 + 0x288) +
                       (float)local_70._0_4_ * *(float *)(iVar49 + 0x280);
            fStack_9c = *(float *)(iVar49 + 0x29c) * fStack_64 +
                        *(float *)(iVar49 + 0x294) * (float)local_70._4_4_ +
                        *(float *)(iVar49 + 0x298) * fStack_68 +
                        *(float *)(iVar49 + 0x290) * (float)local_70._0_4_;
            fStack_98 = *(float *)(iVar49 + 0x2ac) * fStack_64 +
                        *(float *)(iVar49 + 0x2a4) * (float)local_70._4_4_ +
                        *(float *)(iVar49 + 0x2a8) * fStack_68 +
                        *(float *)(iVar49 + 0x2a0) * (float)local_70._0_4_;
            fStack_94 = *(float *)(iVar49 + 700) * fStack_64 +
                        *(float *)(iVar49 + 0x2b4) * (float)local_70._4_4_ +
                        *(float *)(iVar49 + 0x2b8) * fStack_68 +
                        *(float *)(iVar49 + 0x2b0) * (float)local_70._0_4_;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            FUN_1001a966(this,10);
            iVar49 = *(int *)((int)this + 0xd80);
            fVar69 = fStack_74 * *(float *)(iVar49 + 0x450c) +
                     (float)local_80._4_4_ * *(float *)(iVar49 + 0x4504) +
                     fStack_78 * *(float *)(iVar49 + 0x4508) +
                     (float)local_80._0_4_ * *(float *)(iVar49 + 0x4500);
            fVar50 = *(float *)(iVar49 + 0x451c) * fStack_74 +
                     *(float *)(iVar49 + 0x4514) * (float)local_80._4_4_ +
                     *(float *)(iVar49 + 0x4518) * fStack_78 +
                     *(float *)(iVar49 + 0x4510) * (float)local_80._0_4_;
            fVar68 = *(float *)(iVar49 + 0x452c) * fStack_74 +
                     *(float *)(iVar49 + 0x4524) * (float)local_80._4_4_ +
                     *(float *)(iVar49 + 0x4528) * fStack_78 +
                     *(float *)(iVar49 + 0x4520) * (float)local_80._0_4_;
            fVar70 = *(float *)(iVar49 + 0x453c) * fStack_74 +
                     *(float *)(iVar49 + 0x4534) * (float)local_80._4_4_ +
                     *(float *)(iVar49 + 0x4538) * fStack_78 +
                     *(float *)(iVar49 + 0x4530) * (float)local_80._0_4_;
          }
          pfVar32 = (float *)*local_30;
          fVar104 = fStack_68 * pfVar32[2] + (float)local_70._0_4_ * *pfVar32;
          fVar105 = pfVar32[6] * fStack_68 + pfVar32[4] * (float)local_70._0_4_;
          fVar101 = pfVar32[10] * fStack_68 + pfVar32[8] * (float)local_70._0_4_;
          fVar103 = pfVar32[0xe] * fStack_68 + pfVar32[0xc] * (float)local_70._0_4_;
          auVar54._4_4_ = fVar105;
          auVar54._0_4_ = fVar104;
          auVar54._8_4_ = fVar101;
          auVar54._12_4_ = fVar103;
          auVar98._0_4_ = fStack_64 * pfVar32[3] + (float)local_70._4_4_ * pfVar32[1] + fVar104;
          auVar98._4_4_ = pfVar32[7] * fStack_64 + pfVar32[5] * (float)local_70._4_4_ + fVar105;
          auVar98._8_4_ = pfVar32[0xb] * fStack_64 + pfVar32[9] * (float)local_70._4_4_ + fVar101;
          auVar98._12_4_ = pfVar32[0xf] * fStack_64 + pfVar32[0xd] * (float)local_70._4_4_ + fVar103
          ;
          if (param_1[0x13] != 0) {
            pfVar32 = (float *)(local_28 * 0x20 + param_1[0x13]);
            *pfVar32 = local_a0;
            pfVar32[1] = fStack_9c;
            pfVar32[2] = fStack_98;
            pfVar32[3] = fStack_94;
            pfVar32 = (float *)((local_28 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar32 = fVar69;
            pfVar32[1] = fVar50;
            pfVar32[2] = fVar68;
            pfVar32[3] = fVar70;
          }
          pfVar32 = (float *)0x0;
          auVar114._4_4_ = auVar98._12_4_;
          auVar114._0_4_ = auVar98._12_4_;
          auVar114._8_4_ = auVar98._12_4_;
          auVar114._12_4_ = auVar98._12_4_;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_14 = 0;
            if (pfVar32 == (float *)0x0) {
              uVar41 = puVar39[1] & 0xfffff03f;
              puVar39[1] = uVar41;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar50 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = pfVar32[2] * fStack_98 + *pfVar32 * local_a0 +
                         pfVar32[3] * fStack_94 + pfVar32[1] * fStack_9c;
              }
              fVar68 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar68 = pfVar32[0x1a] * fStack_98 + pfVar32[0x18] * local_a0 +
                         pfVar32[0x1b] * fStack_94 + pfVar32[0x19] * fStack_9c;
              }
              fVar70 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar70 = pfVar32[0x32] * fStack_98 + pfVar32[0x30] * local_a0 +
                         pfVar32[0x33] * fStack_94 + pfVar32[0x31] * fStack_9c;
              }
              fVar101 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar101 = pfVar32[0x4a] * fStack_98 + pfVar32[0x48] * local_a0 +
                          pfVar32[0x4b] * fStack_94 + pfVar32[0x49] * fStack_9c;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar50 = pfVar32[0x62] * fStack_98 + pfVar32[0x60] * local_a0 +
                         pfVar32[99] * fStack_94 + pfVar32[0x61] * fStack_9c;
              }
              fVar103 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar103 = pfVar32[0x7a] * fStack_98 + pfVar32[0x78] * local_a0 +
                          pfVar32[0x7b] * fStack_94 + pfVar32[0x79] * fStack_9c;
              }
              auVar80._4_4_ = -(uint)(fVar68 < 0.0);
              auVar80._0_4_ = -(uint)(fVar69 < 0.0);
              auVar80._8_4_ = -(uint)(fVar70 < 0.0);
              auVar80._12_4_ = -(uint)(fVar101 < 0.0);
              auVar109._4_4_ = -(uint)(fVar103 < 0.0);
              auVar109._0_4_ = -(uint)(fVar50 < 0.0);
              auVar109._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar80);
              uVar34 = movmskps(uVar41 & 0xf,auVar109);
              local_14 = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              uVar41 = (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) & puVar39[1];
              puVar39[1] = uVar41;
            }
            auVar64._4_4_ = -(uint)(auVar98._0_4_ * 1.0 + auVar98._12_4_ < 0.0);
            auVar64._0_4_ = -(uint)(auVar98._0_4_ * -1.0 + auVar98._12_4_ < 0.0);
            auVar64._8_4_ = -(uint)(auVar98._4_4_ * -1.0 + auVar98._12_4_ < 0.0);
            auVar64._12_4_ = -(uint)(auVar98._4_4_ * 1.0 + auVar98._12_4_ < 0.0);
            uVar34 = movmskps(uVar41,auVar64);
            uVar34 = *(uint *)(&DAT_100d27b0 + (uVar34 & 0xf) * 4);
            uVar41 = (uVar34 | 0x30) & uVar41;
            puVar39[1] = uVar41;
            auVar54._4_4_ = -(uint)(auVar98._8_4_ * 1.0 < 0.0);
            auVar54._0_4_ = -(uint)(auVar98._8_4_ * -1.0 + auVar98._12_4_ < 0.0);
            auVar54._8_4_ = -(uint)(auVar98._8_4_ * -1.0 < 0.0);
            auVar54._12_4_ = -(uint)(auVar98._8_4_ * 1.0 < 0.0);
            uVar36 = movmskps(puVar39,auVar54);
            pfVar32 = (float *)(local_14 | uVar34 | *(uint *)(&DAT_100d279c + (uVar36 & 3) * 4));
            puVar39[1] = (*(uint *)(&DAT_100d279c + (uVar36 & 3) * 4) | 0xf) & uVar41;
            *puVar39 = *puVar39 | (uint)pfVar32;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            auVar99._0_4_ = auVar98._0_4_ + 0.0;
            auVar99._4_4_ = auVar98._4_4_ + 0.0;
            auVar99._8_4_ = auVar98._8_4_ + 0.0;
            auVar99._12_4_ = 0x3f800000;
            auVar89 = divps(auVar99,auVar114);
            auVar98._0_4_ = auVar89._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar98._4_4_ = auVar89._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar98._8_4_ = auVar89._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar98._12_4_ = auVar89._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_28 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar98;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar98;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar98);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar54 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar98);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar54;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar32 == (float *)0x0)) {
              *pauVar40 = auVar98;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar98._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (local_20 == 1) {
      local_28 = 0;
      auVar63 = _local_80;
      if (param_3 != 0) {
        do {
          pauVar31 = (undefined1 (*) [12])(param_1[6] * local_28 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            auVar63 = ZEXT416(*(uint *)(*pauVar31 + 8));
            fStack_64 = 1.0;
            _local_70 = *pauVar31;
          }
          else {
            FUN_10026f42((uint *)pauVar31,(uint)*(byte *)(param_1 + 0xd));
            _local_70 = auVar63;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_28 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              fStack_74 = 1.0;
              _local_80 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_80 = auVar63;
            }
          }
          pfVar32 = (float *)(param_1[0xb] * local_28 + param_1[2]);
          pfVar43 = (float *)(param_1[10] * local_28 + param_1[5]);
          if (*(byte *)((int)param_1 + 0x39) == 5) {
            fVar69 = *pfVar43;
          }
          else {
            fVar69 = FUN_100275fc(pfVar43,(uint)*(byte *)((int)param_1 + 0x39));
          }
          uVar41 = (uint)fVar69 >> 8 & 0xff;
          iVar49 = *(int *)((int)this + 0xd80);
          local_a0 = 0.0;
          fStack_9c = 0.0;
          fStack_98 = 0.0;
          fStack_94 = 0.0;
          fVar50 = *pfVar32;
          iVar42 = uVar41 * 0x40;
          pfVar43 = (float *)(iVar49 + 0x280 + iVar42);
          pfVar14 = (float *)(iVar49 + 0x290 + iVar42);
          pfVar15 = (float *)(iVar49 + 0x2a0 + iVar42);
          pfVar1 = (float *)(iVar49 + 0x2b0 + iVar42);
          iVar42 = ((uint)fVar69 & 0xff) * 0x40;
          pfVar2 = (float *)(iVar49 + 0x280 + iVar42);
          pfVar3 = (float *)(iVar49 + 0x290 + iVar42);
          pfVar4 = (float *)(iVar49 + 0x2a0 + iVar42);
          pfVar5 = (float *)(iVar49 + 0x2b0 + iVar42);
          fVar68 = (pfVar43[3] * fStack_64 + pfVar43[1] * (float)local_70._4_4_ +
                   pfVar43[2] * fStack_68 + *pfVar43 * (float)local_70._0_4_) * (1.0 - fVar50) +
                   (pfVar2[3] * fStack_64 + pfVar2[1] * (float)local_70._4_4_ +
                   pfVar2[2] * fStack_68 + *pfVar2 * (float)local_70._0_4_) * fVar50;
          fVar70 = (pfVar14[3] * fStack_64 + pfVar14[1] * (float)local_70._4_4_ +
                   pfVar14[2] * fStack_68 + *pfVar14 * (float)local_70._0_4_) * (1.0 - fVar50) +
                   (pfVar3[3] * fStack_64 + pfVar3[1] * (float)local_70._4_4_ +
                   pfVar3[2] * fStack_68 + *pfVar3 * (float)local_70._0_4_) * fVar50;
          fVar101 = (pfVar15[3] * fStack_64 + pfVar15[1] * (float)local_70._4_4_ +
                    pfVar15[2] * fStack_68 + *pfVar15 * (float)local_70._0_4_) * (1.0 - fVar50) +
                    (pfVar4[3] * fStack_64 + pfVar4[1] * (float)local_70._4_4_ +
                    pfVar4[2] * fStack_68 + *pfVar4 * (float)local_70._0_4_) * fVar50;
          fVar50 = (pfVar1[3] * fStack_64 + pfVar1[1] * (float)local_70._4_4_ +
                   pfVar1[2] * fStack_68 + *pfVar1 * (float)local_70._0_4_) * (1.0 - fVar50) +
                   (pfVar5[3] * fStack_64 + pfVar5[1] * (float)local_70._4_4_ +
                   pfVar5[2] * fStack_68 + *pfVar5 * (float)local_70._0_4_) * fVar50;
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            iVar42 = ((uint)fVar69 & 0xff) + 10;
            iVar37 = uVar41 + 10;
            FUN_1001a966(this,iVar42);
            FUN_1001a966(this,iVar37);
            iVar37 = iVar37 * 0x40;
            iVar42 = iVar42 * 0x40;
            fVar69 = *pfVar32;
            iVar49 = *(int *)((int)this + 0xd80);
            pfVar32 = (float *)(iVar49 + 0x4280 + iVar37);
            pfVar43 = (float *)(iVar49 + 0x4290 + iVar37);
            pfVar14 = (float *)(iVar49 + 0x42a0 + iVar37);
            pfVar15 = (float *)(iVar49 + 0x42b0 + iVar37);
            pfVar1 = (float *)(iVar49 + 0x4280 + iVar42);
            pfVar2 = (float *)(iVar49 + 0x4290 + iVar42);
            pfVar3 = (float *)(iVar49 + 0x42a0 + iVar42);
            pfVar4 = (float *)(iVar49 + 0x42b0 + iVar42);
            local_a0 = (fStack_74 * pfVar32[3] + (float)local_80._4_4_ * pfVar32[1] +
                       fStack_78 * pfVar32[2] + (float)local_80._0_4_ * *pfVar32) * (1.0 - fVar69) +
                       (fStack_74 * pfVar1[3] + (float)local_80._4_4_ * pfVar1[1] +
                       fStack_78 * pfVar1[2] + (float)local_80._0_4_ * *pfVar1) * fVar69;
            fStack_9c = (pfVar43[3] * fStack_74 + pfVar43[1] * (float)local_80._4_4_ +
                        pfVar43[2] * fStack_78 + *pfVar43 * (float)local_80._0_4_) * (1.0 - fVar69)
                        + (pfVar2[3] * fStack_74 + pfVar2[1] * (float)local_80._4_4_ +
                          pfVar2[2] * fStack_78 + *pfVar2 * (float)local_80._0_4_) * fVar69;
            fStack_98 = (pfVar14[3] * fStack_74 + pfVar14[1] * (float)local_80._4_4_ +
                        pfVar14[2] * fStack_78 + *pfVar14 * (float)local_80._0_4_) * (1.0 - fVar69)
                        + (pfVar3[3] * fStack_74 + pfVar3[1] * (float)local_80._4_4_ +
                          pfVar3[2] * fStack_78 + *pfVar3 * (float)local_80._0_4_) * fVar69;
            fStack_94 = (pfVar15[3] * fStack_74 + pfVar15[1] * (float)local_80._4_4_ +
                        pfVar15[2] * fStack_78 + *pfVar15 * (float)local_80._0_4_) * (1.0 - fVar69)
                        + (pfVar4[3] * fStack_74 + pfVar4[1] * (float)local_80._4_4_ +
                          pfVar4[2] * fStack_78 + *pfVar4 * (float)local_80._0_4_) * fVar69;
          }
          fVar104 = fVar101 * *(float *)(iVar49 + 0x8588) + fVar68 * *(float *)(iVar49 + 0x8580);
          fVar105 = *(float *)(iVar49 + 0x8598) * fVar101 + *(float *)(iVar49 + 0x8590) * fVar68;
          fVar69 = *(float *)(iVar49 + 0x85a8) * fVar101 + *(float *)(iVar49 + 0x85a0) * fVar68;
          fVar103 = *(float *)(iVar49 + 0x85b8) * fVar101 + *(float *)(iVar49 + 0x85b0) * fVar68;
          auVar63._4_4_ = fVar105;
          auVar63._0_4_ = fVar104;
          auVar63._8_4_ = fVar69;
          auVar63._12_4_ = fVar103;
          auVar96._0_4_ =
               fVar50 * *(float *)(iVar49 + 0x858c) + fVar70 * *(float *)(iVar49 + 0x8584) + fVar104
          ;
          auVar96._4_4_ =
               *(float *)(iVar49 + 0x859c) * fVar50 + *(float *)(iVar49 + 0x8594) * fVar70 + fVar105
          ;
          auVar96._8_4_ =
               *(float *)(iVar49 + 0x85ac) * fVar50 + *(float *)(iVar49 + 0x85a4) * fVar70 + fVar69;
          auVar96._12_4_ =
               *(float *)(iVar49 + 0x85bc) * fVar50 + *(float *)(iVar49 + 0x85b4) * fVar70 + fVar103
          ;
          if (param_1[0x13] != 0) {
            auVar63._4_4_ = fStack_9c;
            auVar63._0_4_ = local_a0;
            auVar63._8_4_ = fStack_98;
            auVar63._12_4_ = fStack_94;
            pfVar32 = (float *)(local_28 * 0x20 + param_1[0x13]);
            *pfVar32 = fVar68;
            pfVar32[1] = fVar70;
            pfVar32[2] = fVar101;
            pfVar32[3] = fVar50;
            *(undefined1 (*) [16])((local_28 * 0x20 | 0x10) + param_1[0x13]) = auVar63;
          }
          pfVar32 = (float *)0x0;
          auVar108._4_4_ = auVar96._12_4_;
          auVar108._0_4_ = auVar96._12_4_;
          auVar108._8_4_ = auVar96._12_4_;
          auVar108._12_4_ = auVar96._12_4_;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_14 = 0;
            if (pfVar32 == (float *)0x0) {
              uVar41 = puVar39[1] & 0xfffff03f;
              puVar39[1] = uVar41;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar103 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = fVar101 * pfVar32[2] + fVar68 * *pfVar32 +
                         fVar50 * pfVar32[3] + fVar70 * pfVar32[1];
              }
              fVar104 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar104 = pfVar32[0x1a] * fVar101 + pfVar32[0x18] * fVar68 +
                          pfVar32[0x1b] * fVar50 + pfVar32[0x19] * fVar70;
              }
              fVar105 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar105 = pfVar32[0x32] * fVar101 + pfVar32[0x30] * fVar68 +
                          pfVar32[0x33] * fVar50 + pfVar32[0x31] * fVar70;
              }
              fVar110 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar110 = pfVar32[0x4a] * fVar101 + pfVar32[0x48] * fVar68 +
                          pfVar32[0x4b] * fVar50 + pfVar32[0x49] * fVar70;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar103 = pfVar32[0x62] * fVar101 + pfVar32[0x60] * fVar68 +
                          pfVar32[99] * fVar50 + pfVar32[0x61] * fVar70;
              }
              fVar71 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar71 = pfVar32[0x7a] * fVar101 + pfVar32[0x78] * fVar68 +
                         pfVar32[0x7b] * fVar50 + pfVar32[0x79] * fVar70;
              }
              auVar79._4_4_ = -(uint)(fVar104 < 0.0);
              auVar79._0_4_ = -(uint)(fVar69 < 0.0);
              auVar79._8_4_ = -(uint)(fVar105 < 0.0);
              auVar79._12_4_ = -(uint)(fVar110 < 0.0);
              auVar84._4_4_ = -(uint)(fVar71 < 0.0);
              auVar84._0_4_ = -(uint)(fVar103 < 0.0);
              auVar84._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar79);
              uVar34 = movmskps(uVar41 & 0xf,auVar84);
              local_14 = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              uVar41 = (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) & puVar39[1];
              puVar39[1] = uVar41;
            }
            auVar62._4_4_ = -(uint)(auVar96._0_4_ * 1.0 + auVar96._12_4_ < 0.0);
            auVar62._0_4_ = -(uint)(auVar96._0_4_ * -1.0 + auVar96._12_4_ < 0.0);
            auVar62._8_4_ = -(uint)(auVar96._4_4_ * -1.0 + auVar96._12_4_ < 0.0);
            auVar62._12_4_ = -(uint)(auVar96._4_4_ * 1.0 + auVar96._12_4_ < 0.0);
            uVar34 = movmskps(uVar41,auVar62);
            uVar34 = *(uint *)(&DAT_100d27b0 + (uVar34 & 0xf) * 4);
            uVar41 = (uVar34 | 0x30) & uVar41;
            puVar39[1] = uVar41;
            auVar63._4_4_ = -(uint)(auVar96._8_4_ * 1.0 < 0.0);
            auVar63._0_4_ = -(uint)(auVar96._8_4_ * -1.0 + auVar96._12_4_ < 0.0);
            auVar63._8_4_ = -(uint)(auVar96._8_4_ * -1.0 < 0.0);
            auVar63._12_4_ = -(uint)(auVar96._8_4_ * 1.0 < 0.0);
            uVar36 = movmskps(puVar39,auVar63);
            pfVar32 = (float *)(local_14 | uVar34 | *(uint *)(&DAT_100d279c + (uVar36 & 3) * 4));
            puVar39[1] = (*(uint *)(&DAT_100d279c + (uVar36 & 3) * 4) | 0xf) & uVar41;
            *puVar39 = *puVar39 | (uint)pfVar32;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            auVar97._0_4_ = auVar96._0_4_ + 0.0;
            auVar97._4_4_ = auVar96._4_4_ + 0.0;
            auVar97._8_4_ = auVar96._8_4_ + 0.0;
            auVar97._12_4_ = 0x3f800000;
            auVar54 = divps(auVar97,auVar108);
            auVar96._0_4_ = auVar54._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar96._4_4_ = auVar54._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar96._8_4_ = auVar54._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar96._12_4_ = auVar54._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_28 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar96;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar96;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar96);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar63 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar96);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar63;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar32 == (float *)0x0)) {
              *pauVar40 = auVar96;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar96._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (local_20 == 2) {
      local_28 = 0;
      auVar61 = _local_80;
      if (param_3 != 0) {
        do {
          puVar39 = (uint *)(param_1[6] * local_28 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            uVar41 = puVar39[2];
            auVar61 = ZEXT416(uVar41);
            auVar27._4_4_ = uVar41;
            auVar27._0_4_ = uVar41;
            auVar27._8_4_ = 0;
            auVar107._0_12_ = auVar27 << 0x20;
            auVar107._12_4_ = 0x3f800000;
            auVar106._8_8_ = auVar107._8_8_;
            auVar106._0_8_ = *(undefined8 *)puVar39;
          }
          else {
            FUN_10026f42(puVar39,(uint)*(byte *)(param_1 + 0xd));
            auVar106 = auVar61;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_28 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              auVar61 = ZEXT416(*(uint *)(*pauVar31 + 8));
              fStack_74 = 1.0;
              _local_80 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_80 = auVar61;
            }
          }
          pfVar43 = (float *)(param_1[0xb] * local_28 + param_1[2]);
          pfVar32 = (float *)(param_1[10] * local_28 + param_1[5]);
          if (*(byte *)((int)param_1 + 0x39) == 5) {
            fVar69 = *pfVar32;
          }
          else {
            fVar69 = FUN_100275fc(pfVar32,(uint)*(byte *)((int)param_1 + 0x39));
          }
          iVar49 = ((uint)fVar69 & 0xff) + 10;
          iVar42 = ((uint)fVar69 >> 8 & 0xff) + 10;
          iVar37 = ((uint)fVar69 >> 0x10 & 0xff) + 10;
          if (*(byte *)((int)param_1 + 0x36) == 1) {
            uVar51 = *(undefined8 *)pfVar43;
          }
          else {
            FUN_1002726a((short *)pfVar43,(uint)*(byte *)((int)param_1 + 0x36));
            uVar51 = auVar61._0_8_;
          }
          iVar38 = *(int *)((int)this + 0xd80);
          fVar68 = (float)uVar51;
          fVar70 = (float)((ulonglong)uVar51 >> 0x20);
          iVar47 = iVar42 * 0x40;
          pfVar32 = (float *)(iVar47 + iVar38);
          pfVar1 = (float *)(iVar47 + 0x10 + iVar38);
          pfVar2 = (float *)(iVar47 + 0x20 + iVar38);
          pfVar3 = (float *)(iVar47 + 0x30 + iVar38);
          local_70._0_4_ = auVar106._0_4_;
          local_70._4_4_ = auVar106._4_4_;
          fStack_68 = auVar106._8_4_;
          fStack_64 = auVar106._12_4_;
          iVar44 = iVar37 * 0x40;
          pfVar14 = (float *)(iVar44 + iVar38);
          pfVar4 = (float *)(iVar44 + 0x20 + iVar38);
          pfVar5 = (float *)(iVar44 + 0x10 + iVar38);
          pfVar6 = (float *)(iVar44 + 0x30 + iVar38);
          iVar45 = iVar49 * 0x40;
          pfVar7 = (float *)(iVar45 + 0x10 + iVar38);
          pfVar8 = (float *)(iVar45 + 0x30 + iVar38);
          pfVar15 = (float *)(iVar45 + iVar38);
          pfVar9 = (float *)(iVar45 + 0x20 + iVar38);
          fVar69 = pfVar15[2] * fStack_68 + *pfVar15 * (float)local_70._0_4_;
          fVar50 = pfVar7[2] * fStack_68 + *pfVar7 * (float)local_70._0_4_;
          fVar101 = (pfVar15[3] * fStack_64 + pfVar15[1] * (float)local_70._4_4_ + fVar69) * fVar68
                    + (pfVar32[3] * fStack_64 + pfVar32[1] * (float)local_70._4_4_ +
                      pfVar32[2] * fStack_68 + *pfVar32 * (float)local_70._0_4_) * fVar70 +
                    (fStack_64 * pfVar14[3] + (float)local_70._4_4_ * pfVar14[1] +
                    fStack_68 * pfVar14[2] + (float)local_70._0_4_ * *pfVar14) *
                    ((1.0 - fVar68) - fVar70);
          fVar103 = (pfVar7[3] * fStack_64 + pfVar7[1] * (float)local_70._4_4_ + fVar50) * fVar68 +
                    (pfVar1[3] * fStack_64 + pfVar1[1] * (float)local_70._4_4_ +
                    pfVar1[2] * fStack_68 + *pfVar1 * (float)local_70._0_4_) * fVar70 +
                    (pfVar5[3] * fStack_64 + pfVar5[1] * (float)local_70._4_4_ +
                    pfVar5[2] * fStack_68 + *pfVar5 * (float)local_70._0_4_) *
                    ((1.0 - fVar68) - fVar70);
          fVar104 = (pfVar9[3] * fStack_64 + pfVar9[1] * (float)local_70._4_4_ +
                    pfVar9[2] * fStack_68 + *pfVar9 * (float)local_70._0_4_) * fVar68 +
                    (pfVar2[3] * fStack_64 + pfVar2[1] * (float)local_70._4_4_ +
                    pfVar2[2] * fStack_68 + *pfVar2 * (float)local_70._0_4_) * fVar70 +
                    (pfVar4[3] * fStack_64 + pfVar4[1] * (float)local_70._4_4_ +
                    pfVar4[2] * fStack_68 + *pfVar4 * (float)local_70._0_4_) *
                    ((1.0 - fVar68) - fVar70);
          fVar68 = (pfVar8[3] * fStack_64 + pfVar8[1] * (float)local_70._4_4_ +
                   pfVar8[2] * fStack_68 + *pfVar8 * (float)local_70._0_4_) * fVar68 +
                   (pfVar3[3] * fStack_64 + pfVar3[1] * (float)local_70._4_4_ +
                   pfVar3[2] * fStack_68 + *pfVar3 * (float)local_70._0_4_) * fVar70 +
                   (pfVar6[3] * fStack_64 + pfVar6[1] * (float)local_70._4_4_ +
                   pfVar6[2] * fStack_68 + *pfVar6 * (float)local_70._0_4_) *
                   ((1.0 - fVar68) - fVar70);
          if (*(char *)((int)param_1 + 0x122) == '\0') {
            fVar70 = 0.0;
            fVar105 = 0.0;
            fVar110 = 0.0;
            fVar69 = 0.0;
          }
          else {
            bVar22 = *(byte *)((int)param_1 + 0x36);
            FUN_1001a966(this,iVar49);
            FUN_1001a966(this,iVar42);
            FUN_1001a966(this,iVar37);
            if (bVar22 == 1) {
              fVar69 = *pfVar43;
              fVar50 = pfVar43[1];
            }
            else {
              FUN_1002726a((short *)pfVar43,(uint)bVar22);
            }
            iVar38 = *(int *)((int)this + 0xd80);
            pfVar32 = (float *)(iVar38 + 0x4290 + iVar47);
            pfVar43 = (float *)(iVar38 + 0x42a0 + iVar47);
            pfVar14 = (float *)(iVar38 + 0x42b0 + iVar47);
            pfVar15 = (float *)(iVar38 + 0x4280 + iVar47);
            pfVar1 = (float *)(iVar38 + 0x4280 + iVar44);
            pfVar2 = (float *)(iVar38 + 0x42a0 + iVar44);
            pfVar3 = (float *)(iVar38 + 0x4290 + iVar44);
            pfVar4 = (float *)(iVar38 + 0x42b0 + iVar44);
            pfVar5 = (float *)(iVar38 + 0x4280 + iVar45);
            pfVar6 = (float *)(iVar38 + 0x4290 + iVar45);
            pfVar7 = (float *)(iVar38 + 0x42a0 + iVar45);
            pfVar8 = (float *)(iVar38 + 0x42b0 + iVar45);
            fVar70 = (pfVar15[3] * fStack_74 + pfVar15[1] * (float)local_80._4_4_ +
                     pfVar15[2] * fStack_78 + *pfVar15 * (float)local_80._0_4_) * fVar50 +
                     (pfVar5[3] * fStack_74 + pfVar5[1] * (float)local_80._4_4_ +
                     pfVar5[2] * fStack_78 + *pfVar5 * (float)local_80._0_4_) * fVar69 +
                     (pfVar1[3] * fStack_74 + pfVar1[1] * (float)local_80._4_4_ +
                     pfVar1[2] * fStack_78 + *pfVar1 * (float)local_80._0_4_) *
                     ((1.0 - fVar69) - fVar50);
            fVar105 = (pfVar32[3] * fStack_74 + pfVar32[1] * (float)local_80._4_4_ +
                      pfVar32[2] * fStack_78 + *pfVar32 * (float)local_80._0_4_) * fVar50 +
                      (pfVar6[3] * fStack_74 + pfVar6[1] * (float)local_80._4_4_ +
                      pfVar6[2] * fStack_78 + *pfVar6 * (float)local_80._0_4_) * fVar69 +
                      (pfVar3[3] * fStack_74 + pfVar3[1] * (float)local_80._4_4_ +
                      pfVar3[2] * fStack_78 + *pfVar3 * (float)local_80._0_4_) *
                      ((1.0 - fVar69) - fVar50);
            fVar110 = (pfVar43[3] * fStack_74 + pfVar43[1] * (float)local_80._4_4_ +
                      pfVar43[2] * fStack_78 + *pfVar43 * (float)local_80._0_4_) * fVar50 +
                      (pfVar7[3] * fStack_74 + pfVar7[1] * (float)local_80._4_4_ +
                      pfVar7[2] * fStack_78 + *pfVar7 * (float)local_80._0_4_) * fVar69 +
                      (pfVar2[3] * fStack_74 + pfVar2[1] * (float)local_80._4_4_ +
                      pfVar2[2] * fStack_78 + *pfVar2 * (float)local_80._0_4_) *
                      ((1.0 - fVar69) - fVar50);
            fVar69 = (pfVar14[3] * fStack_74 + pfVar14[1] * (float)local_80._4_4_ +
                     pfVar14[2] * fStack_78 + *pfVar14 * (float)local_80._0_4_) * fVar50 +
                     (pfVar8[3] * fStack_74 + pfVar8[1] * (float)local_80._4_4_ +
                     pfVar8[2] * fStack_78 + *pfVar8 * (float)local_80._0_4_) * fVar69 +
                     (pfVar4[3] * fStack_74 + pfVar4[1] * (float)local_80._4_4_ +
                     pfVar4[2] * fStack_78 + *pfVar4 * (float)local_80._0_4_) *
                     ((1.0 - fVar69) - fVar50);
          }
          fVar86 = fVar104 * *(float *)(iVar38 + 0x8588) + fVar101 * *(float *)(iVar38 + 0x8580);
          fVar100 = *(float *)(iVar38 + 0x8598) * fVar104 + *(float *)(iVar38 + 0x8590) * fVar101;
          fVar50 = *(float *)(iVar38 + 0x85a8) * fVar104 + *(float *)(iVar38 + 0x85a0) * fVar101;
          fVar71 = *(float *)(iVar38 + 0x85b8) * fVar104 + *(float *)(iVar38 + 0x85b0) * fVar101;
          auVar61._4_4_ = fVar100;
          auVar61._0_4_ = fVar86;
          auVar61._8_4_ = fVar50;
          auVar61._12_4_ = fVar71;
          auVar94._0_4_ =
               fVar68 * *(float *)(iVar38 + 0x858c) + fVar103 * *(float *)(iVar38 + 0x8584) + fVar86
          ;
          auVar94._4_4_ =
               *(float *)(iVar38 + 0x859c) * fVar68 + *(float *)(iVar38 + 0x8594) * fVar103 +
               fVar100;
          auVar94._8_4_ =
               *(float *)(iVar38 + 0x85ac) * fVar68 + *(float *)(iVar38 + 0x85a4) * fVar103 + fVar50
          ;
          auVar94._12_4_ =
               *(float *)(iVar38 + 0x85bc) * fVar68 + *(float *)(iVar38 + 0x85b4) * fVar103 + fVar71
          ;
          if (param_1[0x13] != 0) {
            pfVar32 = (float *)(local_28 * 0x20 + param_1[0x13]);
            *pfVar32 = fVar101;
            pfVar32[1] = fVar103;
            pfVar32[2] = fVar104;
            pfVar32[3] = fVar68;
            pfVar32 = (float *)((local_28 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar32 = fVar70;
            pfVar32[1] = fVar105;
            pfVar32[2] = fVar110;
            pfVar32[3] = fVar69;
          }
          pfVar32 = (float *)0x0;
          auVar113._4_4_ = auVar94._12_4_;
          auVar113._0_4_ = auVar94._12_4_;
          auVar113._8_4_ = auVar94._12_4_;
          auVar113._12_4_ = auVar94._12_4_;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_14 = 0;
            if (pfVar32 == (float *)0x0) {
              uVar41 = puVar39[1] & 0xfffff03f;
              puVar39[1] = uVar41;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar50 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = pfVar32[2] * fVar104 + *pfVar32 * fVar101 +
                         pfVar32[3] * fVar68 + pfVar32[1] * fVar103;
              }
              fVar70 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar70 = pfVar32[0x1a] * fVar104 + pfVar32[0x18] * fVar101 +
                         pfVar32[0x1b] * fVar68 + pfVar32[0x19] * fVar103;
              }
              fVar105 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar105 = pfVar32[0x32] * fVar104 + pfVar32[0x30] * fVar101 +
                          pfVar32[0x33] * fVar68 + pfVar32[0x31] * fVar103;
              }
              fVar110 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar110 = pfVar32[0x4a] * fVar104 + pfVar32[0x48] * fVar101 +
                          pfVar32[0x4b] * fVar68 + pfVar32[0x49] * fVar103;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar50 = pfVar32[0x62] * fVar104 + pfVar32[0x60] * fVar101 +
                         pfVar32[99] * fVar68 + pfVar32[0x61] * fVar103;
              }
              fVar71 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar71 = pfVar32[0x7a] * fVar104 + pfVar32[0x78] * fVar101 +
                         pfVar32[0x7b] * fVar68 + pfVar32[0x79] * fVar103;
              }
              auVar78._4_4_ = -(uint)(fVar70 < 0.0);
              auVar78._0_4_ = -(uint)(fVar69 < 0.0);
              auVar78._8_4_ = -(uint)(fVar105 < 0.0);
              auVar78._12_4_ = -(uint)(fVar110 < 0.0);
              auVar83._4_4_ = -(uint)(fVar71 < 0.0);
              auVar83._0_4_ = -(uint)(fVar50 < 0.0);
              auVar83._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar78);
              uVar34 = movmskps(uVar41 & 0xf,auVar83);
              local_14 = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              uVar41 = (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) & puVar39[1];
              puVar39[1] = uVar41;
            }
            auVar60._4_4_ = -(uint)(auVar94._0_4_ * 1.0 + auVar94._12_4_ < 0.0);
            auVar60._0_4_ = -(uint)(auVar94._0_4_ * -1.0 + auVar94._12_4_ < 0.0);
            auVar60._8_4_ = -(uint)(auVar94._4_4_ * -1.0 + auVar94._12_4_ < 0.0);
            auVar60._12_4_ = -(uint)(auVar94._4_4_ * 1.0 + auVar94._12_4_ < 0.0);
            uVar34 = movmskps(uVar41,auVar60);
            uVar34 = *(uint *)(&DAT_100d27b0 + (uVar34 & 0xf) * 4);
            uVar41 = (uVar34 | 0x30) & uVar41;
            puVar39[1] = uVar41;
            auVar61._4_4_ = -(uint)(auVar94._8_4_ * 1.0 < 0.0);
            auVar61._0_4_ = -(uint)(auVar94._8_4_ * -1.0 + auVar94._12_4_ < 0.0);
            auVar61._8_4_ = -(uint)(auVar94._8_4_ * -1.0 < 0.0);
            auVar61._12_4_ = -(uint)(auVar94._8_4_ * 1.0 < 0.0);
            uVar36 = movmskps(puVar39,auVar61);
            pfVar32 = (float *)(local_14 | uVar34 | *(uint *)(&DAT_100d279c + (uVar36 & 3) * 4));
            puVar39[1] = (*(uint *)(&DAT_100d279c + (uVar36 & 3) * 4) | 0xf) & uVar41;
            *puVar39 = *puVar39 | (uint)pfVar32;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            auVar95._0_4_ = auVar94._0_4_ + 0.0;
            auVar95._4_4_ = auVar94._4_4_ + 0.0;
            auVar95._8_4_ = auVar94._8_4_ + 0.0;
            auVar95._12_4_ = 0x3f800000;
            auVar54 = divps(auVar95,auVar113);
            auVar94._0_4_ = auVar54._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar94._4_4_ = auVar54._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar94._8_4_ = auVar54._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar94._12_4_ = auVar54._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_28 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar94;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar94;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar94);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar61 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar94);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar61;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar32 == (float *)0x0)) {
              *pauVar40 = auVar94;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar94._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (local_20 == 3) {
      local_34 = 0;
      auVar59 = _local_60;
      if (param_3 != 0) {
        do {
          pauVar31 = (undefined1 (*) [12])(param_1[6] * local_34 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            auVar59 = ZEXT416(*(uint *)(*pauVar31 + 8));
            fStack_44 = 1.0;
            _local_50 = *pauVar31;
          }
          else {
            FUN_10026f42((uint *)pauVar31,(uint)*(byte *)(param_1 + 0xd));
            _local_50 = auVar59;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_34 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              fStack_54 = 1.0;
              _local_60 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_60 = auVar59;
            }
          }
          pfVar43 = (float *)(param_1[0xb] * local_34 + param_1[2]);
          pfVar32 = (float *)(param_1[10] * local_34 + param_1[5]);
          if (*(byte *)((int)param_1 + 0x39) == 5) {
            fVar69 = *pfVar32;
          }
          else {
            fVar69 = FUN_100275fc(pfVar32,(uint)*(byte *)((int)param_1 + 0x39));
          }
          fVar68 = 0.0;
          fVar70 = 0.0;
          fVar50 = 0.0;
          iVar42 = ((uint)fVar69 & 0xff) + 10;
          iVar37 = ((uint)fVar69 >> 8 & 0xff) + 10;
          iVar38 = ((uint)fVar69 >> 0x10 & 0xff) + 10;
          iVar49 = ((uint)fVar69 >> 0x18) + 10;
          if (*(byte *)((int)param_1 + 0x36) == 2) {
            fVar68 = *pfVar43;
            fVar70 = pfVar43[1];
            fVar50 = pfVar43[2];
          }
          else {
            FUN_10027381((uint *)pfVar43,(uint)*(byte *)((int)param_1 + 0x36));
          }
          iVar47 = *(int *)((int)this + 0xd80);
          iVar44 = iVar37 * 0x40;
          pfVar32 = (float *)(iVar47 + iVar44);
          pfVar2 = (float *)(iVar47 + 0x10 + iVar44);
          pfVar3 = (float *)(iVar47 + 0x20 + iVar44);
          pfVar4 = (float *)(iVar47 + 0x30 + iVar44);
          iVar45 = iVar38 * 0x40;
          pfVar14 = (float *)(iVar47 + iVar45);
          pfVar5 = (float *)(iVar47 + 0x20 + iVar45);
          pfVar6 = (float *)(iVar47 + 0x10 + iVar45);
          pfVar7 = (float *)(iVar47 + 0x30 + iVar45);
          iVar46 = iVar49 * 0x40;
          pfVar15 = (float *)(iVar47 + iVar46);
          pfVar8 = (float *)(iVar47 + 0x20 + iVar46);
          pfVar9 = (float *)(iVar47 + 0x10 + iVar46);
          pfVar10 = (float *)(iVar47 + 0x30 + iVar46);
          iVar48 = iVar42 * 0x40;
          pfVar11 = (float *)(iVar47 + 0x10 + iVar48);
          pfVar1 = (float *)(iVar47 + iVar48);
          pfVar12 = (float *)(iVar47 + 0x20 + iVar48);
          pfVar13 = (float *)(iVar47 + 0x30 + iVar48);
          fVar101 = pfVar1[2] * fStack_48 + *pfVar1 * (float)local_50._0_4_;
          fVar103 = pfVar11[2] * fStack_48 + *pfVar11 * (float)local_50._0_4_;
          fVar69 = pfVar12[2] * fStack_48 + *pfVar12 * (float)local_50._0_4_;
          fVar104 = (pfVar1[3] * fStack_44 + pfVar1[1] * (float)local_50._4_4_ + fVar101) * fVar68 +
                    (pfVar32[3] * fStack_44 + pfVar32[1] * (float)local_50._4_4_ +
                    pfVar32[2] * fStack_48 + *pfVar32 * (float)local_50._0_4_) * fVar70 +
                    (pfVar14[3] * fStack_44 + pfVar14[1] * (float)local_50._4_4_ +
                    pfVar14[2] * fStack_48 + *pfVar14 * (float)local_50._0_4_) * fVar50 +
                    (((1.0 - fVar68) - fVar70) - fVar50) *
                    (pfVar15[3] * fStack_44 + pfVar15[1] * (float)local_50._4_4_ +
                    pfVar15[2] * fStack_48 + *pfVar15 * (float)local_50._0_4_);
          fVar105 = (pfVar11[3] * fStack_44 + pfVar11[1] * (float)local_50._4_4_ + fVar103) * fVar68
                    + (pfVar2[3] * fStack_44 + pfVar2[1] * (float)local_50._4_4_ +
                      pfVar2[2] * fStack_48 + *pfVar2 * (float)local_50._0_4_) * fVar70 +
                    (pfVar6[3] * fStack_44 + pfVar6[1] * (float)local_50._4_4_ +
                    pfVar6[2] * fStack_48 + *pfVar6 * (float)local_50._0_4_) * fVar50 +
                    (((1.0 - fVar68) - fVar70) - fVar50) *
                    (pfVar9[3] * fStack_44 + pfVar9[1] * (float)local_50._4_4_ +
                    pfVar9[2] * fStack_48 + *pfVar9 * (float)local_50._0_4_);
          fVar110 = (pfVar12[3] * fStack_44 + pfVar12[1] * (float)local_50._4_4_ + fVar69) * fVar68
                    + (pfVar3[3] * fStack_44 + pfVar3[1] * (float)local_50._4_4_ +
                      pfVar3[2] * fStack_48 + *pfVar3 * (float)local_50._0_4_) * fVar70 +
                    (pfVar5[3] * fStack_44 + pfVar5[1] * (float)local_50._4_4_ +
                    pfVar5[2] * fStack_48 + *pfVar5 * (float)local_50._0_4_) * fVar50 +
                    (((1.0 - fVar68) - fVar70) - fVar50) *
                    (pfVar8[3] * fStack_44 + pfVar8[1] * (float)local_50._4_4_ +
                    pfVar8[2] * fStack_48 + *pfVar8 * (float)local_50._0_4_);
          fVar50 = (pfVar13[3] * fStack_44 + pfVar13[1] * (float)local_50._4_4_ +
                   pfVar13[2] * fStack_48 + *pfVar13 * (float)local_50._0_4_) * fVar68 +
                   (pfVar4[3] * fStack_44 + pfVar4[1] * (float)local_50._4_4_ +
                   pfVar4[2] * fStack_48 + *pfVar4 * (float)local_50._0_4_) * fVar70 +
                   (pfVar7[3] * fStack_44 + pfVar7[1] * (float)local_50._4_4_ +
                   pfVar7[2] * fStack_48 + *pfVar7 * (float)local_50._0_4_) * fVar50 +
                   (((1.0 - fVar68) - fVar70) - fVar50) *
                   (pfVar10[3] * fStack_44 + pfVar10[1] * (float)local_50._4_4_ +
                   pfVar10[2] * fStack_48 + *pfVar10 * (float)local_50._0_4_);
          if (*(char *)((int)param_1 + 0x122) == '\0') {
            local_90 = (undefined1  [4])0x0;
            fStack_8c = 0.0;
            fStack_88 = 0.0;
            fStack_84 = 0.0;
          }
          else {
            bVar22 = *(byte *)((int)param_1 + 0x36);
            FUN_1001a966(this,iVar42);
            FUN_1001a966(this,iVar37);
            FUN_1001a966(this,iVar38);
            FUN_1001a966(this,iVar49);
            if (bVar22 == 2) {
              fVar101 = *pfVar43;
              fVar103 = pfVar43[1];
              fVar69 = pfVar43[2];
            }
            else {
              FUN_10027381((uint *)pfVar43,(uint)bVar22);
            }
            iVar47 = *(int *)((int)this + 0xd80);
            pfVar32 = (float *)(iVar47 + 0x4290 + iVar44);
            pfVar43 = (float *)(iVar47 + 0x42b0 + iVar44);
            pfVar14 = (float *)(iVar47 + 0x4280 + iVar44);
            pfVar15 = (float *)(iVar47 + 0x42a0 + iVar44);
            pfVar1 = (float *)(iVar47 + 0x4280 + iVar45);
            pfVar2 = (float *)(iVar47 + 0x42a0 + iVar45);
            pfVar3 = (float *)(iVar47 + 0x4290 + iVar45);
            pfVar4 = (float *)(iVar47 + 0x42b0 + iVar45);
            pfVar5 = (float *)(iVar47 + 0x4280 + iVar46);
            pfVar6 = (float *)(iVar47 + 0x42a0 + iVar46);
            pfVar7 = (float *)(iVar47 + 0x4290 + iVar46);
            pfVar8 = (float *)(iVar47 + 0x42b0 + iVar46);
            pfVar9 = (float *)(iVar47 + 0x4290 + iVar48);
            pfVar10 = (float *)(iVar47 + 0x42b0 + iVar48);
            pfVar11 = (float *)(iVar47 + 0x4280 + iVar48);
            pfVar12 = (float *)(iVar47 + 0x42a0 + iVar48);
            local_90 = (undefined1  [4])
                       ((pfVar11[3] * fStack_54 + pfVar11[1] * (float)local_60._4_4_ +
                        pfVar11[2] * fStack_58 + *pfVar11 * (float)local_60._0_4_) * fVar101 +
                        (fStack_54 * pfVar14[3] + (float)local_60._4_4_ * pfVar14[1] +
                        fStack_58 * pfVar14[2] + (float)local_60._0_4_ * *pfVar14) * fVar103 +
                        (pfVar1[3] * fStack_54 + pfVar1[1] * (float)local_60._4_4_ +
                        pfVar1[2] * fStack_58 + *pfVar1 * (float)local_60._0_4_) * fVar69 +
                       (((1.0 - fVar101) - fVar103) - fVar69) *
                       (pfVar5[3] * fStack_54 + pfVar5[1] * (float)local_60._4_4_ +
                       pfVar5[2] * fStack_58 + *pfVar5 * (float)local_60._0_4_));
            fStack_8c = (pfVar9[3] * fStack_54 + pfVar9[1] * (float)local_60._4_4_ +
                        pfVar9[2] * fStack_58 + *pfVar9 * (float)local_60._0_4_) * fVar101 +
                        (pfVar32[3] * fStack_54 + pfVar32[1] * (float)local_60._4_4_ +
                        pfVar32[2] * fStack_58 + *pfVar32 * (float)local_60._0_4_) * fVar103 +
                        (pfVar3[3] * fStack_54 + pfVar3[1] * (float)local_60._4_4_ +
                        pfVar3[2] * fStack_58 + *pfVar3 * (float)local_60._0_4_) * fVar69 +
                        (((1.0 - fVar101) - fVar103) - fVar69) *
                        (pfVar7[3] * fStack_54 + pfVar7[1] * (float)local_60._4_4_ +
                        pfVar7[2] * fStack_58 + *pfVar7 * (float)local_60._0_4_);
            fStack_88 = (pfVar12[3] * fStack_54 + pfVar12[1] * (float)local_60._4_4_ +
                        pfVar12[2] * fStack_58 + *pfVar12 * (float)local_60._0_4_) * fVar101 +
                        (pfVar15[3] * fStack_54 + pfVar15[1] * (float)local_60._4_4_ +
                        pfVar15[2] * fStack_58 + *pfVar15 * (float)local_60._0_4_) * fVar103 +
                        (pfVar2[3] * fStack_54 + pfVar2[1] * (float)local_60._4_4_ +
                        pfVar2[2] * fStack_58 + *pfVar2 * (float)local_60._0_4_) * fVar69 +
                        (((1.0 - fVar101) - fVar103) - fVar69) *
                        (pfVar6[3] * fStack_54 + pfVar6[1] * (float)local_60._4_4_ +
                        pfVar6[2] * fStack_58 + *pfVar6 * (float)local_60._0_4_);
            fStack_84 = (pfVar10[3] * fStack_54 + pfVar10[1] * (float)local_60._4_4_ +
                        pfVar10[2] * fStack_58 + *pfVar10 * (float)local_60._0_4_) * fVar101 +
                        (pfVar43[3] * fStack_54 + pfVar43[1] * (float)local_60._4_4_ +
                        pfVar43[2] * fStack_58 + *pfVar43 * (float)local_60._0_4_) * fVar103 +
                        (pfVar4[3] * fStack_54 + pfVar4[1] * (float)local_60._4_4_ +
                        pfVar4[2] * fStack_58 + *pfVar4 * (float)local_60._0_4_) * fVar69 +
                        (((1.0 - fVar101) - fVar103) - fVar69) *
                        (pfVar8[3] * fStack_54 + pfVar8[1] * (float)local_60._4_4_ +
                        pfVar8[2] * fStack_58 + *pfVar8 * (float)local_60._0_4_);
          }
          fVar70 = *(float *)(iVar47 + 0x8588) * fVar110 + *(float *)(iVar47 + 0x8580) * fVar104;
          fVar101 = *(float *)(iVar47 + 0x8598) * fVar110 + *(float *)(iVar47 + 0x8590) * fVar104;
          fVar69 = *(float *)(iVar47 + 0x85a8) * fVar110 + *(float *)(iVar47 + 0x85a0) * fVar104;
          fVar68 = *(float *)(iVar47 + 0x85b8) * fVar110 + *(float *)(iVar47 + 0x85b0) * fVar104;
          auVar59._4_4_ = fVar101;
          auVar59._0_4_ = fVar70;
          auVar59._8_4_ = fVar69;
          auVar59._12_4_ = fVar68;
          auVar92._0_4_ =
               *(float *)(iVar47 + 0x858c) * fVar50 + *(float *)(iVar47 + 0x8584) * fVar105 + fVar70
          ;
          auVar92._4_4_ =
               *(float *)(iVar47 + 0x859c) * fVar50 + *(float *)(iVar47 + 0x8594) * fVar105 +
               fVar101;
          auVar92._8_4_ =
               *(float *)(iVar47 + 0x85ac) * fVar50 + *(float *)(iVar47 + 0x85a4) * fVar105 + fVar69
          ;
          auVar92._12_4_ =
               *(float *)(iVar47 + 0x85bc) * fVar50 + *(float *)(iVar47 + 0x85b4) * fVar105 + fVar68
          ;
          if (param_1[0x13] != 0) {
            pfVar32 = (float *)(local_34 * 0x20 + param_1[0x13]);
            *pfVar32 = fVar104;
            pfVar32[1] = fVar105;
            pfVar32[2] = fVar110;
            pfVar32[3] = fVar50;
            pfVar32 = (float *)((local_34 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar32 = (float)local_90;
            pfVar32[1] = fStack_8c;
            pfVar32[2] = fStack_88;
            pfVar32[3] = fStack_84;
          }
          pfVar32 = (float *)0x0;
          auVar112._4_4_ = auVar92._12_4_;
          auVar112._0_4_ = auVar92._12_4_;
          auVar112._8_4_ = auVar92._12_4_;
          auVar112._12_4_ = auVar92._12_4_;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_1c = 0;
            if (pfVar32 == (float *)0x0) {
              uVar41 = puVar39[1] & 0xfffff03f;
              puVar39[1] = uVar41;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar68 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = fVar110 * pfVar32[2] + fVar104 * *pfVar32 +
                         fVar50 * pfVar32[3] + fVar105 * pfVar32[1];
              }
              fVar70 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar70 = pfVar32[0x1a] * fVar110 + pfVar32[0x18] * fVar104 +
                         pfVar32[0x1b] * fVar50 + pfVar32[0x19] * fVar105;
              }
              fVar101 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar101 = pfVar32[0x32] * fVar110 + pfVar32[0x30] * fVar104 +
                          pfVar32[0x33] * fVar50 + pfVar32[0x31] * fVar105;
              }
              fVar103 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar103 = pfVar32[0x4a] * fVar110 + pfVar32[0x48] * fVar104 +
                          pfVar32[0x4b] * fVar50 + pfVar32[0x49] * fVar105;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar68 = pfVar32[0x62] * fVar110 + pfVar32[0x60] * fVar104 +
                         pfVar32[99] * fVar50 + pfVar32[0x61] * fVar105;
              }
              fVar71 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar71 = pfVar32[0x7a] * fVar110 + pfVar32[0x78] * fVar104 +
                         pfVar32[0x7b] * fVar50 + pfVar32[0x79] * fVar105;
              }
              auVar77._4_4_ = -(uint)(fVar70 < 0.0);
              auVar77._0_4_ = -(uint)(fVar69 < 0.0);
              auVar77._8_4_ = -(uint)(fVar101 < 0.0);
              auVar77._12_4_ = -(uint)(fVar103 < 0.0);
              auVar82._4_4_ = -(uint)(fVar71 < 0.0);
              auVar82._0_4_ = -(uint)(fVar68 < 0.0);
              auVar82._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar77);
              uVar34 = movmskps(uVar41 & 0xf,auVar82);
              local_1c = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              uVar41 = (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) & puVar39[1];
              puVar39[1] = uVar41;
            }
            auVar58._4_4_ = -(uint)(auVar92._0_4_ * 1.0 + auVar92._12_4_ < 0.0);
            auVar58._0_4_ = -(uint)(auVar92._0_4_ * -1.0 + auVar92._12_4_ < 0.0);
            auVar58._8_4_ = -(uint)(auVar92._4_4_ * -1.0 + auVar92._12_4_ < 0.0);
            auVar58._12_4_ = -(uint)(auVar92._4_4_ * 1.0 + auVar92._12_4_ < 0.0);
            uVar34 = movmskps(uVar41,auVar58);
            uVar34 = *(uint *)(&DAT_100d27b0 + (uVar34 & 0xf) * 4);
            uVar41 = (uVar34 | 0x30) & uVar41;
            puVar39[1] = uVar41;
            auVar59._4_4_ = -(uint)(auVar92._8_4_ * 1.0 < 0.0);
            auVar59._0_4_ = -(uint)(auVar92._8_4_ * -1.0 + auVar92._12_4_ < 0.0);
            auVar59._8_4_ = -(uint)(auVar92._8_4_ * -1.0 < 0.0);
            auVar59._12_4_ = -(uint)(auVar92._8_4_ * 1.0 < 0.0);
            uVar36 = movmskps(puVar39,auVar59);
            pfVar32 = (float *)(local_1c | uVar34 | *(uint *)(&DAT_100d279c + (uVar36 & 3) * 4));
            puVar39[1] = (*(uint *)(&DAT_100d279c + (uVar36 & 3) * 4) | 0xf) & uVar41;
            *puVar39 = *puVar39 | (uint)pfVar32;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            auVar93._0_4_ = auVar92._0_4_ + 0.0;
            auVar93._4_4_ = auVar92._4_4_ + 0.0;
            auVar93._8_4_ = auVar92._8_4_ + 0.0;
            auVar93._12_4_ = 0x3f800000;
            auVar54 = divps(auVar93,auVar112);
            auVar92._0_4_ = auVar54._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar92._4_4_ = auVar54._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar92._8_4_ = auVar54._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar92._12_4_ = auVar54._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_34 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar92;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar92;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar92);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar59 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar92);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar59;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar32 == (float *)0x0)) {
              *pauVar40 = auVar92;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar92._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_34 = local_34 + 1;
        } while (local_34 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (local_20 == 0x10) {
      local_20 = 0;
      auVar57 = _local_60;
      if (param_3 != 0) {
        do {
          pauVar31 = (undefined1 (*) [12])(param_1[6] * local_20 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            auVar57 = ZEXT416(*(uint *)(*pauVar31 + 8));
            fStack_44 = 1.0;
            _local_50 = *pauVar31;
          }
          else {
            FUN_10026f42((uint *)pauVar31,(uint)*(byte *)(param_1 + 0xd));
            _local_50 = auVar57;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_20 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              fStack_54 = 1.0;
              _local_60 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_60 = auVar57;
            }
          }
          pfVar32 = (float *)(param_1[10] * local_20 + param_1[5]);
          if (*(byte *)((int)param_1 + 0x39) == 5) {
            fVar69 = *pfVar32;
          }
          else {
            fVar69 = FUN_100275fc(pfVar32,(uint)*(byte *)((int)param_1 + 0x39));
          }
          _local_90 = ZEXT816(0);
          fVar50 = 0.0;
          fVar68 = 0.0;
          fVar70 = 0.0;
          fVar101 = 0.0;
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            iVar49 = *(int *)((int)this + 0xd80);
            iVar42 = ((uint)fVar69 & 0xff) * 0x40;
            pfVar32 = (float *)(iVar49 + 0x280 + iVar42);
            pfVar43 = (float *)(iVar49 + 0x290 + iVar42);
            pfVar14 = (float *)(iVar49 + 0x2a0 + iVar42);
            pfVar15 = (float *)(iVar49 + 0x2b0 + iVar42);
            fStack_8c = pfVar43[3] * fStack_44 + pfVar43[1] * (float)local_50._4_4_ +
                        pfVar43[2] * fStack_48 + *pfVar43 * (float)local_50._0_4_;
            local_90 = (undefined1  [4])
                       (fStack_44 * pfVar32[3] + (float)local_50._4_4_ * pfVar32[1] +
                       fStack_48 * pfVar32[2] + (float)local_50._0_4_ * *pfVar32);
            fStack_88 = pfVar14[3] * fStack_44 + pfVar14[1] * (float)local_50._4_4_ +
                        pfVar14[2] * fStack_48 + *pfVar14 * (float)local_50._0_4_;
            fStack_84 = pfVar15[3] * fStack_44 + pfVar15[1] * (float)local_50._4_4_ +
                        pfVar15[2] * fStack_48 + *pfVar15 * (float)local_50._0_4_;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            iVar49 = ((uint)fVar69 & 0xff) + 10;
            FUN_1001a966(this,iVar49);
            iVar42 = *(int *)((int)this + 0xd80);
            iVar49 = iVar49 * 0x40;
            pfVar32 = (float *)(iVar42 + 0x4280 + iVar49);
            pfVar43 = (float *)(iVar42 + 0x4290 + iVar49);
            pfVar14 = (float *)(iVar42 + 0x42a0 + iVar49);
            pfVar15 = (float *)(iVar42 + 0x42b0 + iVar49);
            fVar50 = fStack_54 * pfVar32[3] + (float)local_60._4_4_ * pfVar32[1] +
                     fStack_58 * pfVar32[2] + (float)local_60._0_4_ * *pfVar32;
            fVar68 = pfVar43[3] * fStack_54 + pfVar43[1] * (float)local_60._4_4_ +
                     pfVar43[2] * fStack_58 + *pfVar43 * (float)local_60._0_4_;
            fVar70 = pfVar14[3] * fStack_54 + pfVar14[1] * (float)local_60._4_4_ +
                     pfVar14[2] * fStack_58 + *pfVar14 * (float)local_60._0_4_;
            fVar101 = pfVar15[3] * fStack_54 + pfVar15[1] * (float)local_60._4_4_ +
                      pfVar15[2] * fStack_58 + *pfVar15 * (float)local_60._0_4_;
          }
          pfVar32 = (float *)*local_30;
          fVar104 = pfVar32[2] * fStack_48 + *pfVar32 * (float)local_50._0_4_;
          fVar105 = pfVar32[6] * fStack_48 + pfVar32[4] * (float)local_50._0_4_;
          fVar69 = pfVar32[10] * fStack_48 + pfVar32[8] * (float)local_50._0_4_;
          fVar103 = pfVar32[0xe] * fStack_48 + pfVar32[0xc] * (float)local_50._0_4_;
          auVar57._4_4_ = fVar105;
          auVar57._0_4_ = fVar104;
          auVar57._8_4_ = fVar69;
          auVar57._12_4_ = fVar103;
          auVar90._0_4_ = pfVar32[3] * fStack_44 + pfVar32[1] * (float)local_50._4_4_ + fVar104;
          auVar90._4_4_ = pfVar32[7] * fStack_44 + pfVar32[5] * (float)local_50._4_4_ + fVar105;
          auVar90._8_4_ = pfVar32[0xb] * fStack_44 + pfVar32[9] * (float)local_50._4_4_ + fVar69;
          auVar90._12_4_ = pfVar32[0xf] * fStack_44 + pfVar32[0xd] * (float)local_50._4_4_ + fVar103
          ;
          if (param_1[0x13] != 0) {
            pfVar32 = (float *)(local_20 * 0x20 + param_1[0x13]);
            *pfVar32 = (float)local_90;
            pfVar32[1] = fStack_8c;
            pfVar32[2] = fStack_88;
            pfVar32[3] = fStack_84;
            pfVar32 = (float *)((local_20 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar32 = fVar50;
            pfVar32[1] = fVar68;
            pfVar32[2] = fVar70;
            pfVar32[3] = fVar101;
          }
          pfVar32 = (float *)0x0;
          auVar111._4_4_ = auVar90._12_4_;
          auVar111._0_4_ = auVar90._12_4_;
          auVar111._8_4_ = auVar90._12_4_;
          auVar111._12_4_ = auVar90._12_4_;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_2c = 0;
            if (pfVar32 == (float *)0x0) {
              uVar41 = puVar39[1] & 0xfffff03f;
              puVar39[1] = uVar41;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar50 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = fStack_88 * pfVar32[2] + (float)local_90 * *pfVar32 +
                         fStack_84 * pfVar32[3] + fStack_8c * pfVar32[1];
              }
              fVar68 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar68 = pfVar32[0x1a] * fStack_88 + pfVar32[0x18] * (float)local_90 +
                         pfVar32[0x1b] * fStack_84 + pfVar32[0x19] * fStack_8c;
              }
              fVar70 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar70 = pfVar32[0x32] * fStack_88 + pfVar32[0x30] * (float)local_90 +
                         pfVar32[0x33] * fStack_84 + pfVar32[0x31] * fStack_8c;
              }
              fVar101 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar101 = pfVar32[0x4a] * fStack_88 + pfVar32[0x48] * (float)local_90 +
                          pfVar32[0x4b] * fStack_84 + pfVar32[0x49] * fStack_8c;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar50 = pfVar32[0x62] * fStack_88 + pfVar32[0x60] * (float)local_90 +
                         pfVar32[99] * fStack_84 + pfVar32[0x61] * fStack_8c;
              }
              fVar103 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar103 = pfVar32[0x7a] * fStack_88 + pfVar32[0x78] * (float)local_90 +
                          pfVar32[0x7b] * fStack_84 + pfVar32[0x79] * fStack_8c;
              }
              auVar76._4_4_ = -(uint)(fVar68 < 0.0);
              auVar76._0_4_ = -(uint)(fVar69 < 0.0);
              auVar76._8_4_ = -(uint)(fVar70 < 0.0);
              auVar76._12_4_ = -(uint)(fVar101 < 0.0);
              auVar81._4_4_ = -(uint)(fVar103 < 0.0);
              auVar81._0_4_ = -(uint)(fVar50 < 0.0);
              auVar81._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar76);
              uVar34 = movmskps(uVar41 & 0xf,auVar81);
              local_2c = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              uVar41 = (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) & puVar39[1];
              puVar39[1] = uVar41;
            }
            auVar56._4_4_ = -(uint)(auVar90._0_4_ * 1.0 + auVar90._12_4_ < 0.0);
            auVar56._0_4_ = -(uint)(auVar90._0_4_ * -1.0 + auVar90._12_4_ < 0.0);
            auVar56._8_4_ = -(uint)(auVar90._4_4_ * -1.0 + auVar90._12_4_ < 0.0);
            auVar56._12_4_ = -(uint)(auVar90._4_4_ * 1.0 + auVar90._12_4_ < 0.0);
            uVar34 = movmskps(uVar41,auVar56);
            uVar34 = *(uint *)(&DAT_100d27b0 + (uVar34 & 0xf) * 4);
            uVar41 = (uVar34 | 0x30) & uVar41;
            puVar39[1] = uVar41;
            auVar57._4_4_ = -(uint)(auVar90._8_4_ * 1.0 < 0.0);
            auVar57._0_4_ = -(uint)(auVar90._8_4_ * -1.0 + auVar90._12_4_ < 0.0);
            auVar57._8_4_ = -(uint)(auVar90._8_4_ * -1.0 < 0.0);
            auVar57._12_4_ = -(uint)(auVar90._8_4_ * 1.0 < 0.0);
            uVar36 = movmskps(puVar39,auVar57);
            pfVar32 = (float *)(local_2c | uVar34 | *(uint *)(&DAT_100d279c + (uVar36 & 3) * 4));
            puVar39[1] = (*(uint *)(&DAT_100d279c + (uVar36 & 3) * 4) | 0xf) & uVar41;
            *puVar39 = *puVar39 | (uint)pfVar32;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            auVar91._0_4_ = auVar90._0_4_ + 0.0;
            auVar91._4_4_ = auVar90._4_4_ + 0.0;
            auVar91._8_4_ = auVar90._8_4_ + 0.0;
            auVar91._12_4_ = 0x3f800000;
            auVar54 = divps(auVar91,auVar111);
            auVar90._0_4_ = auVar54._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar90._4_4_ = auVar54._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar90._8_4_ = auVar54._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar90._12_4_ = auVar54._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_20 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar90;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar90;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar90);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar57 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar90);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar57;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar32 == (float *)0x0)) {
              *pauVar40 = auVar90;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar90._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_20 = local_20 + 1;
        } while (local_20 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (local_20 == 0x20) {
      local_20 = 0;
      auVar55 = auVar66;
      _local_f0 = auVar66;
      if (param_3 != 0) {
        do {
          pauVar31 = (undefined1 (*) [12])(param_1[6] * local_20 + *param_1);
          if (*(byte *)(param_1 + 0xd) == 2) {
            auVar55 = ZEXT416(*(uint *)(*pauVar31 + 8));
            fStack_84 = 1.0;
            _local_90 = *pauVar31;
          }
          else {
            FUN_10026f42((uint *)pauVar31,(uint)*(byte *)(param_1 + 0xd));
            _local_90 = auVar55;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            pauVar31 = (undefined1 (*) [12])(param_1[7] * local_20 + param_1[1]);
            if (*(byte *)((int)param_1 + 0x35) == 2) {
              fStack_e4 = 1.0;
              _local_f0 = *pauVar31;
            }
            else {
              FUN_10026f42((uint *)pauVar31,(uint)*(byte *)((int)param_1 + 0x35));
              _local_f0 = auVar55;
            }
          }
          if (*(byte *)((int)param_1 + 0x39) != 5) {
            FUN_100275fc((float *)(param_1[10] * local_20 + param_1[5]),
                         (uint)*(byte *)((int)param_1 + 0x39));
          }
          fVar50 = 0.0;
          fVar68 = 0.0;
          fVar69 = 0.0;
          fVar70 = 0.0;
          bVar22 = *(byte *)((int)param_1 + 0x37);
          _local_50 = ZEXT816(0);
          _local_60 = ZEXT816(0);
          pfVar32 = (float *)FUN_10011911(param_1[3],param_1[8] * local_20);
          if (bVar22 == 2) {
            fVar50 = *pfVar32;
            fVar68 = pfVar32[1];
            fVar69 = pfVar32[2];
            fVar70 = 1.0;
          }
          else {
            FUN_10026f42((uint *)pfVar32,(uint)bVar22);
          }
          fVar50 = (float)param_1[0x40] * fVar50;
          fVar68 = (float)param_1[0x41] * fVar68;
          fVar69 = (float)param_1[0x42] * fVar69;
          fVar70 = (float)param_1[0x43] * fVar70;
          fVar101 = (float)param_1[0x44] * (float)local_90 + fVar50;
          fVar103 = (float)param_1[0x45] * fStack_8c + fVar68;
          fVar104 = (float)param_1[0x46] * fStack_88 + fVar69;
          fVar105 = (float)param_1[0x47] * fStack_84 + fVar70;
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            bVar22 = *(byte *)(param_1 + 0xe);
            pfVar32 = (float *)FUN_10011911(param_1[4],param_1[9] * local_20);
            if (bVar22 == 2) {
              fVar50 = *pfVar32;
              fVar68 = pfVar32[1];
              fVar69 = pfVar32[2];
              fVar70 = 1.0;
            }
            else {
              FUN_10026f42((uint *)pfVar32,(uint)bVar22);
            }
            local_f0._4_4_ =
                 (float)param_1[0x45] * (float)local_f0._4_4_ + (float)param_1[0x41] * fVar68;
            local_f0._0_4_ =
                 (float)param_1[0x44] * (float)local_f0._0_4_ + (float)param_1[0x40] * fVar50;
            fStack_e8 = (float)param_1[0x46] * fStack_e8 + (float)param_1[0x42] * fVar69;
            fStack_e4 = (float)param_1[0x47] * fStack_e4 + (float)param_1[0x43] * fVar70;
          }
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            pfVar32 = (float *)FUN_10028b3f(*(int *)((int)this + 0xd80) + 0x280);
            local_50._4_4_ =
                 pfVar32[7] * fVar105 + pfVar32[5] * fVar103 +
                 pfVar32[6] * fVar104 + pfVar32[4] * fVar101;
            local_50._0_4_ =
                 pfVar32[3] * fVar105 + pfVar32[1] * fVar103 +
                 pfVar32[2] * fVar104 + *pfVar32 * fVar101;
            fStack_48 = pfVar32[0xb] * fVar105 + pfVar32[9] * fVar103 +
                        pfVar32[10] * fVar104 + pfVar32[8] * fVar101;
            fStack_44 = pfVar32[0xf] * fVar105 + pfVar32[0xd] * fVar103 +
                        pfVar32[0xe] * fVar104 + pfVar32[0xc] * fVar101;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            FUN_1001a966(this,10);
            pfVar32 = (float *)FUN_10028b3f(*(int *)((int)this + 0xd80) + 0x4500);
            local_60._4_4_ =
                 pfVar32[7] * fStack_e4 + pfVar32[5] * (float)local_f0._4_4_ +
                 pfVar32[6] * fStack_e8 + pfVar32[4] * (float)local_f0._0_4_;
            local_60._0_4_ =
                 pfVar32[3] * fStack_e4 + pfVar32[1] * (float)local_f0._4_4_ +
                 pfVar32[2] * fStack_e8 + *pfVar32 * (float)local_f0._0_4_;
            fStack_58 = pfVar32[0xb] * fStack_e4 + pfVar32[9] * (float)local_f0._4_4_ +
                        pfVar32[10] * fStack_e8 + pfVar32[8] * (float)local_f0._0_4_;
            fStack_54 = pfVar32[0xf] * fStack_e4 + pfVar32[0xd] * (float)local_f0._4_4_ +
                        pfVar32[0xe] * fStack_e8 + pfVar32[0xc] * (float)local_f0._0_4_;
          }
          pfVar32 = (float *)FUN_10028b3f(*local_30);
          auVar87._0_4_ =
               pfVar32[3] * fVar105 + pfVar32[1] * fVar103 +
               pfVar32[2] * fVar104 + *pfVar32 * fVar101;
          auVar87._4_4_ =
               pfVar32[7] * fVar105 + pfVar32[5] * fVar103 +
               pfVar32[6] * fVar104 + pfVar32[4] * fVar101;
          auVar87._8_4_ =
               pfVar32[0xb] * fVar105 + pfVar32[9] * fVar103 +
               pfVar32[10] * fVar104 + pfVar32[8] * fVar101;
          auVar87._12_4_ =
               pfVar32[0xf] * fVar105 + pfVar32[0xd] * fVar103 +
               pfVar32[0xe] * fVar104 + pfVar32[0xc] * fVar101;
          if (param_1[0x13] != 0) {
            pfVar32 = (float *)(local_20 * 0x20 + param_1[0x13]);
            *pfVar32 = (float)local_50._0_4_;
            pfVar32[1] = (float)local_50._4_4_;
            pfVar32[2] = fStack_48;
            pfVar32[3] = fStack_44;
            puVar33 = (undefined4 *)((local_20 * 0x20 | 0x10) + param_1[0x13]);
            *puVar33 = local_60._0_4_;
            puVar33[1] = local_60._4_4_;
            puVar33[2] = fStack_58;
            puVar33[3] = fStack_54;
          }
          auVar52._4_4_ = auVar87._12_4_;
          auVar52._0_4_ = auVar87._12_4_;
          auVar52._8_4_ = auVar87._12_4_;
          auVar52._12_4_ = auVar87._12_4_;
          local_18 = 0;
          auVar55 = auVar52;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar39 = (uint *)param_1[0x12];
            pfVar32 = (float *)0x0;
            if ((char)param_1[0x48] != '\0') {
              pfVar32 = (float *)(param_1 + 0x28);
            }
            local_18 = 0;
            if (pfVar32 == (float *)0x0) {
              puVar39[1] = puVar39[1] & 0xfffff03f;
            }
            else {
              uVar41 = *(uint *)((int)this + 0x690);
              fVar69 = 0.0;
              fVar50 = 0.0;
              if ((uVar41 & 1) != 0) {
                fVar69 = fStack_48 * pfVar32[2] + (float)local_50._0_4_ * *pfVar32 +
                         fStack_44 * pfVar32[3] + (float)local_50._4_4_ * pfVar32[1];
              }
              fVar68 = 0.0;
              if ((uVar41 & 2) != 0) {
                fVar68 = pfVar32[0x1a] * fStack_48 + pfVar32[0x18] * (float)local_50._0_4_ +
                         pfVar32[0x1b] * fStack_44 + pfVar32[0x19] * (float)local_50._4_4_;
              }
              fVar70 = 0.0;
              if ((uVar41 & 4) != 0) {
                fVar70 = pfVar32[0x32] * fStack_48 + pfVar32[0x30] * (float)local_50._0_4_ +
                         pfVar32[0x33] * fStack_44 + pfVar32[0x31] * (float)local_50._4_4_;
              }
              fVar101 = 0.0;
              if ((uVar41 & 8) != 0) {
                fVar101 = pfVar32[0x4a] * fStack_48 + pfVar32[0x48] * (float)local_50._0_4_ +
                          pfVar32[0x4b] * fStack_44 + pfVar32[0x49] * (float)local_50._4_4_;
              }
              if ((uVar41 & 0x10) != 0) {
                fVar50 = pfVar32[0x62] * fStack_48 + pfVar32[0x60] * (float)local_50._0_4_ +
                         pfVar32[99] * fStack_44 + pfVar32[0x61] * (float)local_50._4_4_;
              }
              fVar103 = 0.0;
              if ((uVar41 & 0x20) != 0) {
                fVar103 = pfVar32[0x7a] * fStack_48 + pfVar32[0x78] * (float)local_50._0_4_ +
                          pfVar32[0x7b] * fStack_44 + pfVar32[0x79] * (float)local_50._4_4_;
              }
              auVar75._4_4_ = -(uint)(fVar68 < 0.0);
              auVar75._0_4_ = -(uint)(fVar69 < 0.0);
              auVar75._8_4_ = -(uint)(fVar70 < 0.0);
              auVar75._12_4_ = -(uint)(fVar101 < 0.0);
              auVar102._4_4_ = -(uint)(fVar103 < 0.0);
              auVar102._0_4_ = -(uint)(fVar50 < 0.0);
              auVar102._8_8_ = 0;
              uVar41 = movmskps(pfVar32,auVar75);
              uVar34 = movmskps(uVar41 & 0xf,auVar102);
              local_18 = *(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) |
                         *(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4);
              puVar39[1] = puVar39[1] &
                           (*(uint *)(&DAT_100d2800 + (uVar41 & 0xf) * 4) | 0xc3f) &
                           (*(uint *)(&DAT_100d27f0 + (uVar34 & 3) * 4) | 0x3ff);
            }
            fVar69 = auVar87._0_4_;
            fVar50 = auVar87._0_4_;
            fVar68 = auVar87._4_4_;
            fVar70 = auVar87._4_4_;
            uVar35 = FUN_10017943();
            auVar53._4_4_ = -(uint)(fVar50 * auVar87._0_4_ + auVar87._12_4_ < 0.0);
            auVar53._0_4_ = -(uint)(fVar69 * auVar87._0_4_ + auVar87._12_4_ < 0.0);
            auVar53._8_4_ = -(uint)(fVar68 * auVar87._4_4_ + auVar87._12_4_ < 0.0);
            auVar53._12_4_ = -(uint)(fVar70 * auVar87._4_4_ + auVar87._12_4_ < 0.0);
            uVar41 = movmskps(uVar35,auVar53);
            uVar41 = *(uint *)(&DAT_100d27b0 + (uVar41 & 0xf) * 4);
            puVar39[1] = puVar39[1] & (uVar41 | 0x30);
            fVar69 = auVar87._8_4_;
            fVar50 = auVar87._8_4_;
            fVar68 = auVar87._8_4_;
            fVar70 = auVar87._8_4_;
            uVar35 = FUN_10017943();
            auVar55._4_4_ = -(uint)(fVar50 * auVar87._8_4_ < 0.0);
            auVar55._0_4_ = -(uint)(fVar69 * auVar87._8_4_ + auVar87._12_4_ < 0.0);
            auVar55._8_4_ = -(uint)(fVar68 * auVar87._8_4_ < 0.0);
            auVar55._12_4_ = -(uint)(fVar70 * auVar87._8_4_ < 0.0);
            uVar34 = movmskps(uVar35,auVar55);
            local_18 = local_18 | uVar41 | *(uint *)(&DAT_100d279c + (uVar34 & 3) * 4);
            puVar39[1] = puVar39[1] & (*(uint *)(&DAT_100d279c + (uVar34 & 3) * 4) | 0xf);
            *puVar39 = *puVar39 | local_18;
          }
          if (*(char *)((int)param_1 + 0x3e) == '\0') {
            FUN_1001794b();
            auVar54 = auVar55;
            FUN_10017953();
            local_50._0_4_ = auVar55._0_4_;
            local_50._4_4_ = auVar55._4_4_;
            fStack_48 = auVar55._8_4_;
            fStack_44 = auVar55._12_4_;
            auVar88._0_4_ = (float)((uint)auVar87._0_4_ & auVar54._0_4_) + (float)local_50._0_4_;
            auVar88._4_4_ = (float)((uint)auVar87._4_4_ & auVar54._4_4_) + (float)local_50._4_4_;
            auVar88._8_4_ = (float)((uint)auVar87._8_4_ & auVar54._8_4_) + fStack_48;
            auVar88._12_4_ = (float)((uint)auVar87._12_4_ & auVar54._12_4_) + fStack_44;
            auVar89 = divps(auVar88,auVar52);
            auVar87._0_4_ = auVar89._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
            auVar87._4_4_ = auVar89._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
            auVar87._8_4_ = auVar89._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
            auVar87._12_4_ = auVar89._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
            if (local_20 == 0) {
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar87;
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar87;
              auVar55 = auVar54;
            }
            else {
              auVar54 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar87);
              *(undefined1 (*) [16])(param_1 + 0x20) = auVar54;
              auVar55 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar87);
              *(undefined1 (*) [16])(param_1 + 0x24) = auVar55;
            }
          }
          pauVar40 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar40 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (local_18 == 0)) {
              *pauVar40 = auVar87;
            }
            else {
              *(int *)(*pauVar40 + 0xc) = auVar87._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_20 = local_20 + 1;
        } while (local_20 < param_3);
        goto LAB_10026dfb;
      }
    }
    else if (param_3 != 0) {
LAB_10026dfb:
      auVar72._0_4_ = (float)param_1[0x20] + -0.5;
      auVar72._4_4_ = (float)param_1[0x21] + -0.5;
      auVar72._8_4_ = (float)param_1[0x22] + 0.0;
      auVar72._12_4_ = (float)param_1[0x23] + 0.0;
      *(undefined1 (*) [16])(param_1 + 0x20) = auVar72;
      auVar65._0_4_ = (float)param_1[0x24] + 0.5;
      auVar65._4_4_ = (float)param_1[0x25] + 0.5;
      auVar65._8_4_ = (float)param_1[0x26] + 0.0;
      auVar65._12_4_ = (float)param_1[0x27] + 0.0;
      auVar73 = minps(auVar72,auVar73);
      *(undefined1 (*) [16])(param_1 + 0x24) = auVar65;
      auVar66 = maxps(auVar65,auVar66);
    }
    auVar26._4_4_ = (float)((double)iVar24 + dVar19);
    auVar26._0_4_ = (float)((double)iVar23 + dVar18);
    auVar26._8_4_ = fVar16;
    auVar26._12_4_ = 0;
    auVar73 = maxps(auVar73,auVar26);
    auVar25._4_4_ = fVar74;
    auVar25._0_4_ = fVar85;
    auVar25._8_4_ = fVar17;
    auVar25._12_4_ = 0;
    auVar66 = minps(auVar66,auVar25);
  }
  cVar29 = (char)param_1[0xf];
LAB_10026f0b:
  if (cVar29 != '\0') {
    *(int *)(param_1[0x12] + 8) = (int)auVar73._0_8_;
    *(int *)(param_1[0x12] + 0x10) = (int)((ulonglong)auVar73._0_8_ >> 0x20);
    *(int *)(param_1[0x12] + 0xc) = (int)auVar66._0_8_;
    *(int *)(param_1[0x12] + 0x14) = (int)((ulonglong)auVar66._0_8_ >> 0x20);
  }
  return;
}

