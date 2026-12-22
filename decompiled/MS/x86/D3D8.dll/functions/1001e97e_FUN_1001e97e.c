/*
 * FUN_1001e97e at 1001e97e
 * undefined __thiscall FUN_1001e97e(void * this, int * param_1, undefined4 param_2, uint param_3)
 * Address ranges: 1001e97e-1002114a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001e97e(void *this,int *param_1,undefined4 param_2,uint param_3)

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
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 uVar30;
  int *piVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  float *pfVar34;
  uint uVar35;
  uint uVar36;
  undefined1 (*pauVar37) [12];
  float *pfVar38;
  uint uVar39;
  float *pfVar40;
  float *pfVar41;
  undefined1 (*pauVar42) [16];
  uint uVar43;
  int iVar44;
  char cVar45;
  int iVar46;
  int iVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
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
  float fVar64;
  float fVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  float fVar95;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  float fVar96;
  float fVar97;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  undefined8 local_d0;
  float fStack_c8;
  float fStack_c4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_60;
  float fStack_5c;
  undefined8 local_50;
  float fStack_48;
  float fStack_44;
  undefined8 local_40;
  float fStack_38;
  float fStack_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  piVar31 = (int *)param_1[0x10];
  if (piVar31 == (int *)0x0) {
    piVar31 = (int *)((int)this + 0x2c);
    param_1[0x10] = (int)piVar31;
  }
  iVar24 = *piVar31;
  iVar25 = piVar31[1];
  dVar18 = (double)(&DAT_100b7190)[-(iVar24 >> 0x1f)];
  dVar19 = (double)(&DAT_100b7190)[-(iVar25 >> 0x1f)];
  fVar14 = (float)piVar31[4];
  iVar46 = param_1[0x12];
  fVar88 = (float)((double)(piVar31[2] + iVar24) +
                  (double)(&DAT_100b7190)[-(piVar31[2] + iVar24 >> 0x1f)]);
  uVar15 = *(undefined4 *)(iVar46 + 0xc);
  fVar75 = (float)((double)(piVar31[3] + iVar25) +
                  (double)(&DAT_100b7190)[-(piVar31[3] + iVar25 >> 0x1f)]);
  fVar16 = (float)piVar31[5];
  fStack_c8 = *(float *)(iVar46 + 0x1c);
  auVar74._0_8_ = CONCAT44(*(undefined4 *)(iVar46 + 0x10),*(undefined4 *)(iVar46 + 8));
  auVar74._8_4_ = *(undefined4 *)(iVar46 + 0x18);
  auVar74._12_4_ = 0;
  uVar17 = *(undefined4 *)(iVar46 + 0x14);
  auVar61._0_8_ = CONCAT44(uVar17,uVar15);
  auVar61._8_4_ = fStack_c8;
  auVar61._12_4_ = 0;
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    cVar45 = (char)param_1[0xf];
    if ((cVar45 == '\0') && (*(char *)((int)param_1 + 0x3b) == '\0')) {
      return;
    }
    local_1c = 0;
    if (param_3 == 0) goto LAB_10021114;
    do {
      pauVar42 = (undefined1 (*) [16])(param_1[6] * local_1c + *param_1);
      auVar67 = *pauVar42;
      if (*(char *)((int)param_1 + 0x3b) != '\0') {
        auVar62._4_4_ = -(uint)(auVar67._4_4_ < (float)((double)iVar25 + dVar19));
        auVar62._0_4_ = -(uint)(auVar67._0_4_ < (float)((double)iVar24 + dVar18));
        auVar62._8_4_ = -(uint)(auVar67._8_4_ < fVar14);
        auVar62._12_4_ = -(uint)(auVar67._12_4_ < 0.0);
        uVar35 = movmskps(pauVar42,auVar62);
        auVar63._4_4_ = -(uint)(fVar75 <= auVar67._4_4_);
        auVar63._0_4_ = -(uint)(fVar88 <= auVar67._0_4_);
        auVar63._8_4_ = -(uint)(fVar16 <= auVar67._8_4_);
        auVar63._12_4_ = -(uint)(0.0 <= auVar67._12_4_);
        uVar36 = movmskps(this,auVar63);
        uVar43 = *(uint *)(&DAT_100b06d0 + (((uVar36 & 2) * 2 | uVar35 & 3) * 2 | uVar36 & 1) * 4);
        *(uint *)param_1[0x12] = *(uint *)param_1[0x12] | uVar43;
        *(uint *)(param_1[0x12] + 4) = *(uint *)(param_1[0x12] + 4) & (uVar43 | 0x2a);
        this = (void *)(((uVar36 & 7) >> 1 | uVar35 & 4) >> 1);
        uVar43 = *(uint *)(&DAT_100b06bc + (int)this * 4);
        *(uint *)param_1[0x12] = *(uint *)param_1[0x12] | uVar43;
        *(uint *)(param_1[0x12] + 4) = *(uint *)(param_1[0x12] + 4) & (uVar43 | 0x15);
      }
      local_1c = local_1c + 1;
      auVar74 = minps(auVar74,auVar67);
      auVar61 = maxps(auVar61,auVar67);
    } while (local_1c < param_3);
  }
  else {
    fVar96 = (float)piVar31[5];
    fVar101 = (float)piVar31[4];
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT44((float)((double)piVar31[3] + (double)(&DAT_100b7190)[-(piVar31[3] >> 0x1f)]) *
                  -0.5,(float)((double)piVar31[2] + (double)(&DAT_100b7190)[-(piVar31[2] >> 0x1f)])
                       * 0.5);
    param_1[0x1a] = (int)(fVar96 - fVar101);
    param_1[0x1b] = 0x3f800000;
    iVar47 = piVar31[1];
    dVar20 = (double)(&DAT_100b7190)[-(iVar47 >> 0x1f)];
    iVar26 = piVar31[3];
    dVar21 = (double)(&DAT_100b7190)[-(iVar26 >> 0x1f)];
    iVar44 = piVar31[4];
    param_1[0x1c] =
         (int)((float)((double)piVar31[2] + (double)(&DAT_100b7190)[-(piVar31[2] >> 0x1f)]) * 0.5 +
              (float)((double)*piVar31 + (double)(&DAT_100b7190)[-(*piVar31 >> 0x1f)]));
    param_1[0x1d] = (int)((float)((double)iVar26 + dVar21) * 0.5 + (float)((double)iVar47 + dVar20))
    ;
    param_1[0x1e] = iVar44;
    param_1[0x1f] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    uVar43 = *(uint *)((int)this + 0x4ec) & 0x3f;
    *(bool *)(param_1 + 0x48) = uVar43 != 0;
    if (*(char *)((int)param_1 + 0x3b) != '\0') {
      if (uVar43 == 0) {
        *(uint *)(iVar46 + 4) = *(uint *)(iVar46 + 4) & 0xfffff03f;
      }
      else {
        iVar46 = *(int *)((int)this + 0x230);
        iVar44 = *(int *)((int)this + 0x234);
        iVar47 = *(int *)((int)this + 0x238);
        param_1[0x28] = *(int *)((int)this + 0x22c);
        param_1[0x29] = iVar46;
        param_1[0x2a] = iVar44;
        param_1[0x2b] = iVar47;
        iVar46 = *(int *)((int)this + 0x240);
        iVar44 = *(int *)((int)this + 0x244);
        iVar47 = *(int *)((int)this + 0x248);
        param_1[0x2c] = *(int *)((int)this + 0x23c);
        param_1[0x2d] = iVar46;
        param_1[0x2e] = iVar44;
        param_1[0x2f] = iVar47;
        iVar46 = *(int *)((int)this + 0x250);
        iVar44 = *(int *)((int)this + 0x254);
        iVar47 = *(int *)((int)this + 600);
        param_1[0x30] = *(int *)((int)this + 0x24c);
        param_1[0x31] = iVar46;
        param_1[0x32] = iVar44;
        param_1[0x33] = iVar47;
        iVar46 = *(int *)((int)this + 0x260);
        iVar44 = *(int *)((int)this + 0x264);
        iVar47 = *(int *)((int)this + 0x268);
        param_1[0x34] = *(int *)((int)this + 0x25c);
        param_1[0x35] = iVar46;
        param_1[0x36] = iVar44;
        param_1[0x37] = iVar47;
        iVar46 = *(int *)((int)this + 0x270);
        iVar44 = *(int *)((int)this + 0x274);
        iVar47 = *(int *)((int)this + 0x278);
        param_1[0x38] = *(int *)((int)this + 0x26c);
        param_1[0x39] = iVar46;
        param_1[0x3a] = iVar44;
        param_1[0x3b] = iVar47;
        iVar46 = *(int *)((int)this + 0x280);
        iVar44 = *(int *)((int)this + 0x284);
        iVar47 = *(int *)((int)this + 0x288);
        param_1[0x3c] = *(int *)((int)this + 0x27c);
        param_1[0x3d] = iVar46;
        param_1[0x3e] = iVar44;
        param_1[0x3f] = iVar47;
      }
    }
    if ((param_1[0x13] != 0) || (uVar30 = 0, (char)param_1[0x48] != '\0')) {
      uVar30 = 1;
    }
    *(undefined1 *)((int)param_1 + 0x121) = uVar30;
    *(bool *)((int)param_1 + 0x122) = param_1[1] != 0;
    local_20 = *(uint *)((int)this + 0x4e8);
    if (local_20 == 0) {
LAB_1001ec8e:
      if ((uint)param_1[0xc] <= local_20) {
        local_20 = param_1[0xc];
      }
      if (local_20 != 0) goto LAB_1001eca1;
      if (param_1[0x11] == 0) {
        FUN_100168a3((int)this);
        param_1[0x11] = *(int *)((int)this + 0xabc) + 0x8600;
      }
    }
    else {
      if (local_20 == 0xff) {
        fVar96 = *(float *)((int)this + 0x534);
        param_1[0x40] = (int)fVar96;
        param_1[0x41] = (int)fVar96;
        param_1[0x42] = (int)fVar96;
        param_1[0x43] = (int)fVar96;
        fVar96 = 1.0 - fVar96;
        local_20 = 0x20;
        param_1[0x44] = (int)fVar96;
        param_1[0x45] = (int)fVar96;
        param_1[0x46] = (int)fVar96;
        param_1[0x47] = (int)fVar96;
      }
      else {
        if (local_20 != 0x100) goto LAB_1001ec8e;
        local_20 = 0x10;
      }
LAB_1001eca1:
      FUN_100167f7((int)this);
    }
    local_24 = param_1 + 0x11;
    if (local_20 == 0) {
      local_2c = 0;
      if (param_3 != 0) {
        do {
          pfVar34 = (float *)(param_1[6] * local_2c + *param_1);
          fVar96 = pfVar34[2];
          fVar101 = *pfVar34;
          fVar103 = pfVar34[1];
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)(param_1[7] * local_2c + param_1[1]);
            fStack_38 = *(float *)(puVar32 + 1);
            local_40 = *puVar32;
            fStack_34 = 1.0;
          }
          local_a0 = 0.0;
          fStack_9c = 0.0;
          fStack_98 = 0.0;
          fStack_94 = 0.0;
          fVar105 = 0.0;
          fVar108 = 0.0;
          fVar109 = 0.0;
          fVar110 = 0.0;
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            iVar46 = *(int *)((int)this + 0xabc);
            local_a0 = *(float *)(iVar46 + 0x28c) * 1.0 + *(float *)(iVar46 + 0x284) * fVar103 +
                       *(float *)(iVar46 + 0x288) * fVar96 + *(float *)(iVar46 + 0x280) * fVar101;
            fStack_9c = *(float *)(iVar46 + 0x29c) * 1.0 + *(float *)(iVar46 + 0x294) * fVar103 +
                        *(float *)(iVar46 + 0x298) * fVar96 + *(float *)(iVar46 + 0x290) * fVar101;
            fStack_98 = *(float *)(iVar46 + 0x2ac) * 1.0 + *(float *)(iVar46 + 0x2a4) * fVar103 +
                        *(float *)(iVar46 + 0x2a8) * fVar96 + *(float *)(iVar46 + 0x2a0) * fVar101;
            fStack_94 = *(float *)(iVar46 + 700) * 1.0 + *(float *)(iVar46 + 0x2b4) * fVar103 +
                        *(float *)(iVar46 + 0x2b8) * fVar96 + *(float *)(iVar46 + 0x2b0) * fVar101;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            FUN_10016761(this,10);
            iVar46 = *(int *)((int)this + 0xabc);
            fVar105 = *(float *)(iVar46 + 0x450c) * fStack_34 +
                      *(float *)(iVar46 + 0x4504) * local_40._4_4_ +
                      *(float *)(iVar46 + 0x4508) * fStack_38 +
                      *(float *)(iVar46 + 0x4500) * (float)local_40;
            fVar108 = *(float *)(iVar46 + 0x451c) * fStack_34 +
                      *(float *)(iVar46 + 0x4514) * local_40._4_4_ +
                      *(float *)(iVar46 + 0x4518) * fStack_38 +
                      *(float *)(iVar46 + 0x4510) * (float)local_40;
            fVar109 = *(float *)(iVar46 + 0x452c) * fStack_34 +
                      *(float *)(iVar46 + 0x4524) * local_40._4_4_ +
                      *(float *)(iVar46 + 0x4528) * fStack_38 +
                      *(float *)(iVar46 + 0x4520) * (float)local_40;
            fVar110 = *(float *)(iVar46 + 0x453c) * fStack_34 +
                      *(float *)(iVar46 + 0x4534) * local_40._4_4_ +
                      *(float *)(iVar46 + 0x4538) * fStack_38 +
                      *(float *)(iVar46 + 0x4530) * (float)local_40;
          }
          pfVar34 = (float *)*local_24;
          fVar111 = pfVar34[3] * 1.0 + fVar103 * pfVar34[1] +
                    fVar96 * pfVar34[2] + fVar101 * *pfVar34;
          fVar97 = pfVar34[7] * 1.0 + pfVar34[5] * fVar103 +
                   pfVar34[6] * fVar96 + pfVar34[4] * fVar101;
          fVar102 = pfVar34[0xb] * 1.0 + pfVar34[9] * fVar103 +
                    pfVar34[10] * fVar96 + pfVar34[8] * fVar101;
          fVar96 = pfVar34[0xf] * 1.0 + pfVar34[0xd] * fVar103 +
                   pfVar34[0xe] * fVar96 + pfVar34[0xc] * fVar101;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_2c * 0x20 + param_1[0x13]);
            *pfVar34 = local_a0;
            pfVar34[1] = fStack_9c;
            pfVar34[2] = fStack_98;
            pfVar34[3] = fStack_94;
            pfVar34 = (float *)((local_2c * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = fVar105;
            pfVar34[1] = fVar108;
            pfVar34[2] = fVar109;
            pfVar34[3] = fVar110;
          }
          pfVar34 = (float *)0x0;
          auVar67._4_4_ = fVar96;
          auVar67._0_4_ = fVar96;
          auVar67._8_4_ = fVar96;
          auVar67._12_4_ = fVar96;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_18 = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar101 = 0.0;
              fVar103 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar101 = pfVar34[2] * fStack_98 + *pfVar34 * local_a0 +
                          pfVar34[3] * fStack_94 + pfVar34[1] * fStack_9c;
              }
              fVar105 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar105 = pfVar34[0x1a] * fStack_98 + pfVar34[0x18] * local_a0 +
                          pfVar34[0x1b] * fStack_94 + pfVar34[0x19] * fStack_9c;
              }
              fVar108 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar108 = pfVar34[0x32] * fStack_98 + pfVar34[0x30] * local_a0 +
                          pfVar34[0x33] * fStack_94 + pfVar34[0x31] * fStack_9c;
              }
              fVar109 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar109 = pfVar34[0x4a] * fStack_98 + pfVar34[0x48] * local_a0 +
                          pfVar34[0x4b] * fStack_94 + pfVar34[0x49] * fStack_9c;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar103 = pfVar34[0x62] * fStack_98 + pfVar34[0x60] * local_a0 +
                          pfVar34[99] * fStack_94 + pfVar34[0x61] * fStack_9c;
              }
              fVar110 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar110 = pfVar34[0x7a] * fStack_98 + pfVar34[0x78] * local_a0 +
                          pfVar34[0x7b] * fStack_94 + pfVar34[0x79] * fStack_9c;
              }
              auVar81._4_4_ = -(uint)(fVar105 < 0.0);
              auVar81._0_4_ = -(uint)(fVar101 < 0.0);
              auVar81._8_4_ = -(uint)(fVar108 < 0.0);
              auVar81._12_4_ = -(uint)(fVar109 < 0.0);
              auVar87._4_4_ = -(uint)(fVar110 < 0.0);
              auVar87._0_4_ = -(uint)(fVar103 < 0.0);
              auVar87._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar81);
              uVar35 = movmskps(uVar43 & 0xf,auVar87);
              local_18 = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar58._4_4_ = -(uint)(fVar111 * 1.0 + fVar96 < 0.0);
            auVar58._0_4_ = -(uint)(fVar111 * -1.0 + fVar96 < 0.0);
            auVar58._8_4_ = -(uint)(fVar97 * -1.0 + fVar96 < 0.0);
            auVar58._12_4_ = -(uint)(fVar97 * 1.0 + fVar96 < 0.0);
            uVar35 = movmskps(uVar43,auVar58);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar59._4_4_ = -(uint)(fVar102 * 1.0 < 0.0);
            auVar59._0_4_ = -(uint)(fVar102 * -1.0 + fVar96 < 0.0);
            auVar59._8_4_ = -(uint)(fVar102 * -1.0 < 0.0);
            auVar59._12_4_ = -(uint)(fVar102 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar59);
            pfVar34 = (float *)(local_18 | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar71._0_4_ = fVar111 + 0.0;
          auVar71._4_4_ = fVar97 + 0.0;
          auVar71._8_4_ = fVar102 + 0.0;
          auVar71._12_4_ = 0x3f800000;
          auVar67 = divps(auVar71,auVar67);
          auVar72._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar72._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar72._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar72._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_2c == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar72;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar72;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar72);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar72);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar72;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar72._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_2c = local_2c + 1;
        } while (local_2c < param_3);
        goto LAB_10021004;
      }
    }
    else if (local_20 == 1) {
      local_2c = 0;
      if (param_3 != 0) {
        do {
          pauVar37 = (undefined1 (*) [12])(param_1[6] * local_2c + *param_1);
          fVar96 = *(float *)(*pauVar37 + 8);
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)(param_1[7] * local_2c + param_1[1]);
            fStack_38 = *(float *)(puVar32 + 1);
            local_40 = *puVar32;
            fStack_34 = 1.0;
          }
          fVar103 = (float)*(undefined8 *)*pauVar37;
          fVar105 = (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20);
          local_a0 = 0.0;
          fStack_9c = 0.0;
          fStack_98 = 0.0;
          fStack_94 = 0.0;
          pfVar41 = (float *)(param_1[0xb] * local_2c + param_1[2]);
          uVar43 = *(uint *)(param_1[10] * local_2c + param_1[5]);
          uVar35 = uVar43 & 0xff;
          uVar43 = uVar43 >> 8 & 0xff;
          iVar46 = *(int *)((int)this + 0xabc);
          fVar101 = *pfVar41;
          iVar44 = uVar43 * 0x40;
          pfVar34 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar1 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar2 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar3 = (float *)(iVar46 + 0x2b0 + iVar44);
          iVar44 = uVar35 * 0x40;
          pfVar4 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar5 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar6 = (float *)(iVar46 + 0x2b0 + iVar44);
          pfVar7 = (float *)(iVar46 + 0x2a0 + iVar44);
          fVar108 = (pfVar34[3] * 1.0 + fVar105 * pfVar34[1] +
                    SUB124(*pauVar37,8) * pfVar34[2] + fVar103 * *pfVar34) * (1.0 - fVar101) +
                    (pfVar4[3] * 1.0 + pfVar4[1] * fVar105 + pfVar4[2] * fVar96 + *pfVar4 * fVar103)
                    * fVar101;
          fVar109 = (pfVar1[3] * 1.0 + pfVar1[1] * fVar105 + pfVar1[2] * fVar96 + *pfVar1 * fVar103)
                    * (1.0 - fVar101) +
                    (pfVar5[3] * 1.0 + pfVar5[1] * fVar105 + pfVar5[2] * fVar96 + *pfVar5 * fVar103)
                    * fVar101;
          fVar110 = (pfVar2[3] * 1.0 + pfVar2[1] * fVar105 + pfVar2[2] * fVar96 + *pfVar2 * fVar103)
                    * (1.0 - fVar101) +
                    (pfVar7[3] * 1.0 + pfVar7[1] * fVar105 + pfVar7[2] * fVar96 + *pfVar7 * fVar103)
                    * fVar101;
          fVar96 = (pfVar3[3] * 1.0 + pfVar3[1] * fVar105 + pfVar3[2] * fVar96 + *pfVar3 * fVar103)
                   * (1.0 - fVar101) +
                   (pfVar6[3] * 1.0 + pfVar6[1] * fVar105 + pfVar6[2] * fVar96 + *pfVar6 * fVar103)
                   * fVar101;
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            iVar47 = uVar35 + 10;
            iVar44 = uVar43 + 10;
            FUN_10016761(this,iVar47);
            FUN_10016761(this,iVar44);
            iVar44 = iVar44 * 0x40;
            iVar47 = iVar47 * 0x40;
            fVar101 = *pfVar41;
            iVar46 = *(int *)((int)this + 0xabc);
            pfVar34 = (float *)(iVar46 + 0x4280 + iVar44);
            pfVar1 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar2 = (float *)(iVar46 + 0x42a0 + iVar44);
            pfVar3 = (float *)(iVar46 + 0x42b0 + iVar44);
            pfVar4 = (float *)(iVar46 + 0x4280 + iVar47);
            pfVar5 = (float *)(iVar46 + 0x4290 + iVar47);
            pfVar6 = (float *)(iVar46 + 0x42a0 + iVar47);
            pfVar7 = (float *)(iVar46 + 0x42b0 + iVar47);
            local_a0 = (fStack_34 * pfVar34[3] + local_40._4_4_ * pfVar34[1] +
                       fStack_38 * pfVar34[2] + (float)local_40 * *pfVar34) * (1.0 - fVar101) +
                       (fStack_34 * pfVar4[3] + local_40._4_4_ * pfVar4[1] +
                       fStack_38 * pfVar4[2] + (float)local_40 * *pfVar4) * fVar101;
            fStack_9c = (pfVar1[3] * fStack_34 + pfVar1[1] * local_40._4_4_ +
                        pfVar1[2] * fStack_38 + *pfVar1 * (float)local_40) * (1.0 - fVar101) +
                        (pfVar5[3] * fStack_34 + pfVar5[1] * local_40._4_4_ +
                        pfVar5[2] * fStack_38 + *pfVar5 * (float)local_40) * fVar101;
            fStack_98 = (pfVar2[3] * fStack_34 + pfVar2[1] * local_40._4_4_ +
                        pfVar2[2] * fStack_38 + *pfVar2 * (float)local_40) * (1.0 - fVar101) +
                        (pfVar6[3] * fStack_34 + pfVar6[1] * local_40._4_4_ +
                        pfVar6[2] * fStack_38 + *pfVar6 * (float)local_40) * fVar101;
            fStack_94 = (pfVar3[3] * fStack_34 + pfVar3[1] * local_40._4_4_ +
                        pfVar3[2] * fStack_38 + *pfVar3 * (float)local_40) * (1.0 - fVar101) +
                        (pfVar7[3] * fStack_34 + pfVar7[1] * local_40._4_4_ +
                        pfVar7[2] * fStack_38 + *pfVar7 * (float)local_40) * fVar101;
          }
          fVar101 = *(float *)(iVar46 + 0x858c) * fVar96 + *(float *)(iVar46 + 0x8584) * fVar109 +
                    *(float *)(iVar46 + 0x8588) * fVar110 + *(float *)(iVar46 + 0x8580) * fVar108;
          fVar103 = *(float *)(iVar46 + 0x859c) * fVar96 + *(float *)(iVar46 + 0x8594) * fVar109 +
                    *(float *)(iVar46 + 0x8598) * fVar110 + *(float *)(iVar46 + 0x8590) * fVar108;
          fVar105 = *(float *)(iVar46 + 0x85ac) * fVar96 + *(float *)(iVar46 + 0x85a4) * fVar109 +
                    *(float *)(iVar46 + 0x85a8) * fVar110 + *(float *)(iVar46 + 0x85a0) * fVar108;
          fVar111 = *(float *)(iVar46 + 0x85bc) * fVar96 + *(float *)(iVar46 + 0x85b4) * fVar109 +
                    *(float *)(iVar46 + 0x85b8) * fVar110 + *(float *)(iVar46 + 0x85b0) * fVar108;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_2c * 0x20 + param_1[0x13]);
            *pfVar34 = fVar108;
            pfVar34[1] = fVar109;
            pfVar34[2] = fVar110;
            pfVar34[3] = fVar96;
            pfVar34 = (float *)((local_2c * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = local_a0;
            pfVar34[1] = fStack_9c;
            pfVar34[2] = fStack_98;
            pfVar34[3] = fStack_94;
          }
          pfVar34 = (float *)0x0;
          auVar100._4_4_ = fVar111;
          auVar100._0_4_ = fVar111;
          auVar100._8_4_ = fVar111;
          auVar100._12_4_ = fVar111;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_18 = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar97 = 0.0;
              fVar102 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar97 = fVar110 * pfVar34[2] + fVar108 * *pfVar34 +
                         fVar96 * pfVar34[3] + fVar109 * pfVar34[1];
              }
              fVar104 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar104 = pfVar34[0x1a] * fVar110 + pfVar34[0x18] * fVar108 +
                          pfVar34[0x1b] * fVar96 + pfVar34[0x19] * fVar109;
              }
              fVar95 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar95 = pfVar34[0x32] * fVar110 + pfVar34[0x30] * fVar108 +
                         pfVar34[0x33] * fVar96 + pfVar34[0x31] * fVar109;
              }
              fVar64 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar64 = pfVar34[0x4a] * fVar110 + pfVar34[0x48] * fVar108 +
                         pfVar34[0x4b] * fVar96 + pfVar34[0x49] * fVar109;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar102 = pfVar34[0x62] * fVar110 + pfVar34[0x60] * fVar108 +
                          pfVar34[99] * fVar96 + pfVar34[0x61] * fVar109;
              }
              fVar65 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar65 = pfVar34[0x7a] * fVar110 + pfVar34[0x78] * fVar108 +
                         pfVar34[0x7b] * fVar96 + pfVar34[0x79] * fVar109;
              }
              auVar80._4_4_ = -(uint)(fVar104 < 0.0);
              auVar80._0_4_ = -(uint)(fVar97 < 0.0);
              auVar80._8_4_ = -(uint)(fVar95 < 0.0);
              auVar80._12_4_ = -(uint)(fVar64 < 0.0);
              auVar86._4_4_ = -(uint)(fVar65 < 0.0);
              auVar86._0_4_ = -(uint)(fVar102 < 0.0);
              auVar86._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar80);
              uVar35 = movmskps(uVar43 & 0xf,auVar86);
              local_18 = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar56._4_4_ = -(uint)(fVar101 * 1.0 + fVar111 < 0.0);
            auVar56._0_4_ = -(uint)(fVar101 * -1.0 + fVar111 < 0.0);
            auVar56._8_4_ = -(uint)(fVar103 * -1.0 + fVar111 < 0.0);
            auVar56._12_4_ = -(uint)(fVar103 * 1.0 + fVar111 < 0.0);
            uVar35 = movmskps(uVar43,auVar56);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar57._4_4_ = -(uint)(fVar105 * 1.0 < 0.0);
            auVar57._0_4_ = -(uint)(fVar105 * -1.0 + fVar111 < 0.0);
            auVar57._8_4_ = -(uint)(fVar105 * -1.0 < 0.0);
            auVar57._12_4_ = -(uint)(fVar105 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar57);
            pfVar34 = (float *)(local_18 | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar69._0_4_ = fVar101 + 0.0;
          auVar69._4_4_ = fVar103 + 0.0;
          auVar69._8_4_ = fVar105 + 0.0;
          auVar69._12_4_ = 0x3f800000;
          auVar67 = divps(auVar69,auVar100);
          auVar70._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar70._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar70._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar70._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_2c == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar70;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar70;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar70);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar70);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar70;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar70._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_2c = local_2c + 1;
        } while (local_2c < param_3);
        goto LAB_10021004;
      }
    }
    else if (local_20 == 2) {
      local_2c = 0;
      if (param_3 != 0) {
        do {
          pauVar37 = (undefined1 (*) [12])(param_1[6] * local_2c + *param_1);
          fVar96 = *(float *)*pauVar37;
          fVar101 = *(float *)(*pauVar37 + 4);
          fVar103 = *(float *)(*pauVar37 + 8);
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)(param_1[7] * local_2c + param_1[1]);
            local_40 = *puVar32;
            fStack_38 = *(float *)(puVar32 + 1);
            fStack_34 = 1.0;
          }
          pfVar40 = (float *)(param_1[0xb] * local_2c + param_1[2]);
          uVar43 = *(uint *)(param_1[10] * local_2c + param_1[5]);
          uVar35 = uVar43 & 0xff;
          uVar36 = uVar43 >> 8 & 0xff;
          uVar43 = uVar43 >> 0x10 & 0xff;
          iVar46 = *(int *)((int)this + 0xabc);
          fVar105 = *pfVar40;
          fVar108 = pfVar40[1];
          iVar44 = uVar36 * 0x40;
          pfVar34 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar1 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar2 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar3 = (float *)(iVar46 + 0x2b0 + iVar44);
          iVar44 = uVar43 * 0x40;
          pfVar4 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar5 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar6 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar7 = (float *)(iVar46 + 0x2b0 + iVar44);
          iVar44 = uVar35 * 0x40;
          local_60 = (float)*(undefined8 *)*pauVar37;
          fStack_5c = (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20);
          pfVar41 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar8 = (float *)(iVar46 + 0x2b0 + iVar44);
          pfVar9 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar10 = (float *)(iVar46 + 0x2a0 + iVar44);
          fVar109 = (pfVar9[3] * 1.0 + pfVar9[1] * fStack_5c +
                    pfVar9[2] * fVar103 + *pfVar9 * local_60) * fVar105 +
                    (pfVar34[3] * 1.0 + pfVar34[1] * fVar101 +
                    pfVar34[2] * fVar103 + *pfVar34 * fVar96) * fVar108 +
                    (pfVar4[3] * 1.0 +
                     (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20) * pfVar4[1] +
                    SUB124(*pauVar37,8) * pfVar4[2] + (float)*(undefined8 *)*pauVar37 * *pfVar4) *
                    ((1.0 - fVar105) - fVar108);
          fVar110 = (pfVar41[3] * 1.0 + pfVar41[1] * fStack_5c +
                    pfVar41[2] * fVar103 + *pfVar41 * local_60) * fVar105 +
                    (pfVar1[3] * 1.0 + pfVar1[1] * fVar101 + pfVar1[2] * fVar103 + *pfVar1 * fVar96)
                    * fVar108 +
                    (pfVar5[3] * 1.0 + pfVar5[1] * fVar101 + pfVar5[2] * fVar103 + *pfVar5 * fVar96)
                    * ((1.0 - fVar105) - fVar108);
          fVar111 = (pfVar10[3] * 1.0 + pfVar10[1] * fStack_5c +
                    pfVar10[2] * fVar103 + *pfVar10 * local_60) * fVar105 +
                    (pfVar2[3] * 1.0 + pfVar2[1] * fVar101 + pfVar2[2] * fVar103 + *pfVar2 * fVar96)
                    * fVar108 +
                    (pfVar6[3] * 1.0 + pfVar6[1] * fStack_5c +
                    pfVar6[2] * fVar103 + *pfVar6 * local_60) * ((1.0 - fVar105) - fVar108);
          fVar96 = (pfVar8[3] * 1.0 + pfVar8[1] * fStack_5c +
                   pfVar8[2] * fVar103 + *pfVar8 * local_60) * fVar105 +
                   (pfVar3[3] * 1.0 + pfVar3[1] * fVar101 + pfVar3[2] * fVar103 + *pfVar3 * fVar96)
                   * fVar108 +
                   (pfVar7[3] * 1.0 + pfVar7[1] * fStack_5c +
                   pfVar7[2] * fVar103 + *pfVar7 * local_60) * ((1.0 - fVar105) - fVar108);
          if (*(char *)((int)param_1 + 0x122) == '\0') {
            fVar101 = 0.0;
            fVar103 = 0.0;
            fVar105 = 0.0;
            fVar108 = 0.0;
          }
          else {
            iVar44 = uVar36 + 10;
            iVar47 = uVar43 + 10;
            FUN_10016761(this,uVar35 + 10);
            FUN_10016761(this,iVar44);
            FUN_10016761(this,iVar47);
            iVar44 = iVar44 * 0x40;
            iVar47 = iVar47 * 0x40;
            fVar108 = pfVar40[1];
            fVar97 = *pfVar40;
            iVar46 = *(int *)((int)this + 0xabc);
            pfVar34 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar1 = (float *)(iVar46 + 0x42a0 + iVar44);
            pfVar2 = (float *)(iVar46 + 0x42b0 + iVar44);
            pfVar3 = (float *)(iVar46 + 0x4280 + iVar44);
            iVar44 = (uVar35 + 10) * 0x40;
            pfVar4 = (float *)(iVar46 + 0x4280 + iVar47);
            pfVar5 = (float *)(iVar46 + 0x4280 + iVar44);
            pfVar6 = (float *)(iVar46 + 0x4290 + iVar47);
            pfVar7 = (float *)(iVar46 + 0x42a0 + iVar47);
            pfVar41 = (float *)(iVar46 + 0x42b0 + iVar47);
            pfVar8 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar9 = (float *)(iVar46 + 0x42b0 + iVar44);
            pfVar10 = (float *)(iVar46 + 0x42a0 + iVar44);
            fVar101 = (fStack_34 * pfVar3[3] + local_40._4_4_ * pfVar3[1] +
                      fStack_38 * pfVar3[2] + (float)local_40 * *pfVar3) * fVar108 +
                      (pfVar5[3] * fStack_34 + pfVar5[1] * local_40._4_4_ +
                      pfVar5[2] * fStack_38 + *pfVar5 * (float)local_40) * fVar97 +
                      (fStack_34 * pfVar4[3] + local_40._4_4_ * pfVar4[1] +
                      fStack_38 * pfVar4[2] + (float)local_40 * *pfVar4) *
                      ((1.0 - fVar97) - fVar108);
            fVar103 = (pfVar34[3] * fStack_34 + pfVar34[1] * local_40._4_4_ +
                      pfVar34[2] * fStack_38 + *pfVar34 * (float)local_40) * fVar108 +
                      (pfVar8[3] * fStack_34 + pfVar8[1] * local_40._4_4_ +
                      pfVar8[2] * fStack_38 + *pfVar8 * (float)local_40) * fVar97 +
                      (pfVar6[3] * fStack_34 + pfVar6[1] * local_40._4_4_ +
                      pfVar6[2] * fStack_38 + *pfVar6 * (float)local_40) *
                      ((1.0 - fVar97) - fVar108);
            fVar105 = (pfVar1[3] * fStack_34 + pfVar1[1] * local_40._4_4_ +
                      pfVar1[2] * fStack_38 + *pfVar1 * (float)local_40) * fVar108 +
                      (pfVar10[3] * fStack_34 + pfVar10[1] * local_40._4_4_ +
                      pfVar10[2] * fStack_38 + *pfVar10 * (float)local_40) * fVar97 +
                      (pfVar7[3] * fStack_34 + pfVar7[1] * local_40._4_4_ +
                      pfVar7[2] * fStack_38 + *pfVar7 * (float)local_40) *
                      ((1.0 - fVar97) - fVar108);
            fVar108 = (pfVar2[3] * fStack_34 + pfVar2[1] * local_40._4_4_ +
                      pfVar2[2] * fStack_38 + *pfVar2 * (float)local_40) * fVar108 +
                      (pfVar9[3] * fStack_34 + pfVar9[1] * local_40._4_4_ +
                      pfVar9[2] * fStack_38 + *pfVar9 * (float)local_40) * fVar97 +
                      (pfVar41[3] * fStack_34 + pfVar41[1] * local_40._4_4_ +
                      pfVar41[2] * fStack_38 + *pfVar41 * (float)local_40) *
                      ((1.0 - fVar97) - fVar108);
          }
          fVar97 = fVar96 * *(float *)(iVar46 + 0x858c) + fVar110 * *(float *)(iVar46 + 0x8584) +
                   fVar111 * *(float *)(iVar46 + 0x8588) + fVar109 * *(float *)(iVar46 + 0x8580);
          fVar102 = *(float *)(iVar46 + 0x859c) * fVar96 + *(float *)(iVar46 + 0x8594) * fVar110 +
                    *(float *)(iVar46 + 0x8598) * fVar111 + *(float *)(iVar46 + 0x8590) * fVar109;
          fVar104 = *(float *)(iVar46 + 0x85ac) * fVar96 + *(float *)(iVar46 + 0x85a4) * fVar110 +
                    *(float *)(iVar46 + 0x85a8) * fVar111 + *(float *)(iVar46 + 0x85a0) * fVar109;
          fVar95 = *(float *)(iVar46 + 0x85bc) * fVar96 + *(float *)(iVar46 + 0x85b4) * fVar110 +
                   *(float *)(iVar46 + 0x85b8) * fVar111 + *(float *)(iVar46 + 0x85b0) * fVar109;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_2c * 0x20 + param_1[0x13]);
            *pfVar34 = fVar109;
            pfVar34[1] = fVar110;
            pfVar34[2] = fVar111;
            pfVar34[3] = fVar96;
            pfVar34 = (float *)((local_2c * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = fVar101;
            pfVar34[1] = fVar103;
            pfVar34[2] = fVar105;
            pfVar34[3] = fVar108;
          }
          pfVar34 = (float *)0x0;
          auVar99._4_4_ = fVar95;
          auVar99._0_4_ = fVar95;
          auVar99._8_4_ = fVar95;
          auVar99._12_4_ = fVar95;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_18 = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar101 = 0.0;
              fVar103 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar101 = fVar111 * pfVar34[2] + fVar109 * *pfVar34 +
                          fVar96 * pfVar34[3] + fVar110 * pfVar34[1];
              }
              fVar105 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar105 = pfVar34[0x1a] * fVar111 + pfVar34[0x18] * fVar109 +
                          pfVar34[0x1b] * fVar96 + pfVar34[0x19] * fVar110;
              }
              fVar108 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar108 = pfVar34[0x32] * fVar111 + pfVar34[0x30] * fVar109 +
                          pfVar34[0x33] * fVar96 + pfVar34[0x31] * fVar110;
              }
              fVar64 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar64 = pfVar34[0x4a] * fVar111 + pfVar34[0x48] * fVar109 +
                         pfVar34[0x4b] * fVar96 + pfVar34[0x49] * fVar110;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar103 = pfVar34[0x62] * fVar111 + pfVar34[0x60] * fVar109 +
                          pfVar34[99] * fVar96 + pfVar34[0x61] * fVar110;
              }
              fVar65 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar65 = pfVar34[0x7a] * fVar111 + pfVar34[0x78] * fVar109 +
                         pfVar34[0x7b] * fVar96 + pfVar34[0x79] * fVar110;
              }
              auVar79._4_4_ = -(uint)(fVar105 < 0.0);
              auVar79._0_4_ = -(uint)(fVar101 < 0.0);
              auVar79._8_4_ = -(uint)(fVar108 < 0.0);
              auVar79._12_4_ = -(uint)(fVar64 < 0.0);
              auVar85._4_4_ = -(uint)(fVar65 < 0.0);
              auVar85._0_4_ = -(uint)(fVar103 < 0.0);
              auVar85._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar79);
              uVar35 = movmskps(uVar43 & 0xf,auVar85);
              local_18 = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar54._4_4_ = -(uint)(fVar97 * 1.0 + fVar95 < 0.0);
            auVar54._0_4_ = -(uint)(fVar97 * -1.0 + fVar95 < 0.0);
            auVar54._8_4_ = -(uint)(fVar102 * -1.0 + fVar95 < 0.0);
            auVar54._12_4_ = -(uint)(fVar102 * 1.0 + fVar95 < 0.0);
            uVar35 = movmskps(uVar43,auVar54);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar55._4_4_ = -(uint)(fVar104 * 1.0 < 0.0);
            auVar55._0_4_ = -(uint)(fVar104 * -1.0 + fVar95 < 0.0);
            auVar55._8_4_ = -(uint)(fVar104 * -1.0 < 0.0);
            auVar55._12_4_ = -(uint)(fVar104 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar55);
            pfVar34 = (float *)(local_18 | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar93._0_4_ = fVar97 + 0.0;
          auVar93._4_4_ = fVar102 + 0.0;
          auVar93._8_4_ = fVar104 + 0.0;
          auVar93._12_4_ = 0x3f800000;
          auVar67 = divps(auVar93,auVar99);
          auVar94._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar94._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar94._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar94._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_2c == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar94;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar94;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar94);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar94);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar94;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar94._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_2c = local_2c + 1;
        } while (local_2c < param_3);
        goto LAB_10021004;
      }
    }
    else if (local_20 == 3) {
      local_18 = 0;
      if (param_3 != 0) {
        do {
          pauVar37 = (undefined1 (*) [12])(param_1[6] * local_18 + *param_1);
          fVar96 = *(float *)*pauVar37;
          fVar101 = *(float *)(*pauVar37 + 4);
          fVar103 = *(float *)(*pauVar37 + 8);
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)(param_1[7] * local_18 + param_1[1]);
            local_50 = *puVar32;
            fStack_48 = *(float *)(puVar32 + 1);
            fStack_44 = 1.0;
          }
          pfVar38 = (float *)(param_1[0xb] * local_18 + param_1[2]);
          uVar43 = *(uint *)(param_1[10] * local_18 + param_1[5]);
          uVar35 = uVar43 & 0xff;
          uVar36 = uVar43 >> 8 & 0xff;
          uVar39 = uVar43 >> 0x10 & 0xff;
          uVar43 = uVar43 >> 0x18;
          iVar46 = *(int *)((int)this + 0xabc);
          fVar105 = pfVar38[2];
          fVar108 = *pfVar38;
          fVar109 = pfVar38[1];
          iVar44 = uVar36 * 0x40;
          pfVar34 = (float *)(iVar46 + 0x280 + iVar44);
          fVar110 = (float)*(undefined8 *)*pauVar37;
          fVar111 = (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20);
          pfVar1 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar2 = (float *)(iVar46 + 0x2b0 + iVar44);
          pfVar3 = (float *)(iVar46 + 0x2a0 + iVar44);
          iVar44 = uVar39 * 0x40;
          pfVar4 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar5 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar6 = (float *)(iVar46 + 0x2b0 + iVar44);
          pfVar7 = (float *)(iVar46 + 0x280 + iVar44);
          iVar44 = uVar43 * 0x40;
          pfVar41 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar8 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar9 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar10 = (float *)(iVar46 + 0x2b0 + iVar44);
          iVar44 = uVar35 * 0x40;
          pfVar40 = (float *)(iVar46 + 0x2a0 + iVar44);
          pfVar11 = (float *)(iVar46 + 0x290 + iVar44);
          pfVar12 = (float *)(iVar46 + 0x280 + iVar44);
          pfVar13 = (float *)(iVar46 + 0x2b0 + iVar44);
          fVar97 = (pfVar34[3] * 1.0 + fVar111 * pfVar34[1] +
                   fVar103 * pfVar34[2] + fVar110 * *pfVar34) * fVar109 +
                   (pfVar12[3] * 1.0 + fVar111 * pfVar12[1] +
                   fVar103 * pfVar12[2] + fVar96 * *pfVar12) * fVar108 +
                   (pfVar7[3] * 1.0 +
                    (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20) * pfVar7[1] +
                   SUB124(*pauVar37,8) * pfVar7[2] + (float)*(undefined8 *)*pauVar37 * *pfVar7) *
                   fVar105 + (((1.0 - fVar108) - fVar109) - fVar105) *
                             (pfVar41[3] * 1.0 +
                              (float)((ulonglong)*(undefined8 *)*pauVar37 >> 0x20) * pfVar41[1] +
                             SUB124(*pauVar37,8) * pfVar41[2] +
                             (float)*(undefined8 *)*pauVar37 * *pfVar41);
          fVar102 = (pfVar1[3] * 1.0 + pfVar1[1] * fVar101 + pfVar1[2] * fVar103 + *pfVar1 * fVar96)
                    * fVar109 +
                    (pfVar11[3] * 1.0 + pfVar11[1] * fVar111 +
                    pfVar11[2] * fVar103 + *pfVar11 * fVar110) * fVar108 +
                    (pfVar5[3] * 1.0 + pfVar5[1] * fVar101 + pfVar5[2] * fVar103 + *pfVar5 * fVar96)
                    * fVar105 +
                    (((1.0 - fVar108) - fVar109) - fVar105) *
                    (pfVar8[3] * 1.0 + pfVar8[1] * fVar101 + pfVar8[2] * fVar103 + *pfVar8 * fVar96)
          ;
          fVar104 = (pfVar3[3] * 1.0 + pfVar3[1] * fVar101 + pfVar3[2] * fVar103 + *pfVar3 * fVar96)
                    * fVar109 +
                    (pfVar40[3] * 1.0 + pfVar40[1] * fVar111 +
                    pfVar40[2] * fVar103 + *pfVar40 * fVar110) * fVar108 +
                    (pfVar4[3] * 1.0 + pfVar4[1] * fVar101 + pfVar4[2] * fVar103 + *pfVar4 * fVar96)
                    * fVar105 +
                    (((1.0 - fVar108) - fVar109) - fVar105) *
                    (pfVar9[3] * 1.0 + pfVar9[1] * fVar101 + pfVar9[2] * fVar103 + *pfVar9 * fVar96)
          ;
          fVar96 = (pfVar2[3] * 1.0 + pfVar2[1] * fVar101 + pfVar2[2] * fVar103 + *pfVar2 * fVar96)
                   * fVar109 +
                   (pfVar13[3] * 1.0 + pfVar13[1] * fVar111 +
                   pfVar13[2] * fVar103 + *pfVar13 * fVar110) * fVar108 +
                   (pfVar6[3] * 1.0 + pfVar6[1] * fVar101 + pfVar6[2] * fVar103 + *pfVar6 * fVar96)
                   * fVar105 +
                   (((1.0 - fVar108) - fVar109) - fVar105) *
                   (pfVar10[3] * 1.0 + pfVar10[1] * fVar101 +
                   pfVar10[2] * fVar103 + *pfVar10 * fVar96);
          if (*(char *)((int)param_1 + 0x122) == '\0') {
            fVar101 = 0.0;
            fVar103 = 0.0;
            fVar105 = 0.0;
            fVar108 = 0.0;
          }
          else {
            iVar44 = uVar36 + 10;
            iVar47 = uVar39 + 10;
            FUN_10016761(this,uVar35 + 10);
            FUN_10016761(this,iVar44);
            FUN_10016761(this,iVar47);
            FUN_10016761(this,uVar43 + 10);
            iVar44 = iVar44 * 0x40;
            fVar108 = pfVar38[2];
            fVar109 = *pfVar38;
            fVar110 = pfVar38[1];
            iVar46 = *(int *)((int)this + 0xabc);
            pfVar34 = (float *)(iVar46 + 0x4280 + iVar44);
            pfVar1 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar2 = (float *)(iVar46 + 0x42b0 + iVar44);
            pfVar3 = (float *)(iVar46 + 0x42a0 + iVar44);
            iVar47 = iVar47 * 0x40;
            iVar44 = (uVar43 + 10) * 0x40;
            pfVar4 = (float *)(iVar46 + 0x4290 + iVar47);
            pfVar5 = (float *)(iVar46 + 0x4280 + iVar44);
            pfVar6 = (float *)(iVar46 + 0x42b0 + iVar47);
            pfVar7 = (float *)(iVar46 + 0x42a0 + iVar47);
            pfVar41 = (float *)(iVar46 + 0x4280 + iVar47);
            pfVar8 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar9 = (float *)(iVar46 + 0x42a0 + iVar44);
            pfVar10 = (float *)(iVar46 + 0x42b0 + iVar44);
            iVar44 = (uVar35 + 10) * 0x40;
            pfVar40 = (float *)(iVar46 + 0x4280 + iVar44);
            pfVar11 = (float *)(iVar46 + 0x4290 + iVar44);
            pfVar12 = (float *)(iVar46 + 0x42a0 + iVar44);
            pfVar13 = (float *)(iVar46 + 0x42b0 + iVar44);
            fVar101 = (pfVar34[3] * fStack_44 + pfVar34[1] * local_50._4_4_ +
                      pfVar34[2] * fStack_48 + *pfVar34 * (float)local_50) * fVar110 +
                      (fStack_44 * pfVar40[3] + local_50._4_4_ * pfVar40[1] +
                      fStack_48 * pfVar40[2] + (float)local_50 * *pfVar40) * fVar109 +
                      (fStack_44 * pfVar41[3] + local_50._4_4_ * pfVar41[1] +
                      fStack_48 * pfVar41[2] + (float)local_50 * *pfVar41) * fVar108 +
                      (((1.0 - fVar109) - fVar110) - fVar108) *
                      (fStack_44 * pfVar5[3] + local_50._4_4_ * pfVar5[1] +
                      fStack_48 * pfVar5[2] + (float)local_50 * *pfVar5);
            fVar103 = (pfVar1[3] * fStack_44 + pfVar1[1] * local_50._4_4_ +
                      pfVar1[2] * fStack_48 + *pfVar1 * (float)local_50) * fVar110 +
                      (pfVar11[3] * fStack_44 + pfVar11[1] * local_50._4_4_ +
                      pfVar11[2] * fStack_48 + *pfVar11 * (float)local_50) * fVar109 +
                      (pfVar4[3] * fStack_44 + pfVar4[1] * local_50._4_4_ +
                      pfVar4[2] * fStack_48 + *pfVar4 * (float)local_50) * fVar108 +
                      (((1.0 - fVar109) - fVar110) - fVar108) *
                      (pfVar8[3] * fStack_44 + pfVar8[1] * local_50._4_4_ +
                      pfVar8[2] * fStack_48 + *pfVar8 * (float)local_50);
            fVar105 = (pfVar3[3] * fStack_44 + pfVar3[1] * local_50._4_4_ +
                      pfVar3[2] * fStack_48 + *pfVar3 * (float)local_50) * fVar110 +
                      (pfVar12[3] * fStack_44 + pfVar12[1] * local_50._4_4_ +
                      pfVar12[2] * fStack_48 + *pfVar12 * (float)local_50) * fVar109 +
                      (pfVar7[3] * fStack_44 + pfVar7[1] * local_50._4_4_ +
                      pfVar7[2] * fStack_48 + *pfVar7 * (float)local_50) * fVar108 +
                      (((1.0 - fVar109) - fVar110) - fVar108) *
                      (pfVar9[3] * fStack_44 + pfVar9[1] * local_50._4_4_ +
                      pfVar9[2] * fStack_48 + *pfVar9 * (float)local_50);
            fVar108 = (pfVar2[3] * fStack_44 + pfVar2[1] * local_50._4_4_ +
                      pfVar2[2] * fStack_48 + *pfVar2 * (float)local_50) * fVar110 +
                      (pfVar13[3] * fStack_44 + pfVar13[1] * local_50._4_4_ +
                      pfVar13[2] * fStack_48 + *pfVar13 * (float)local_50) * fVar109 +
                      (pfVar6[3] * fStack_44 + pfVar6[1] * local_50._4_4_ +
                      pfVar6[2] * fStack_48 + *pfVar6 * (float)local_50) * fVar108 +
                      (((1.0 - fVar109) - fVar110) - fVar108) *
                      (pfVar10[3] * fStack_44 + pfVar10[1] * local_50._4_4_ +
                      pfVar10[2] * fStack_48 + *pfVar10 * (float)local_50);
          }
          fVar109 = fVar96 * *(float *)(iVar46 + 0x858c) + fVar102 * *(float *)(iVar46 + 0x8584) +
                    fVar104 * *(float *)(iVar46 + 0x8588) + fVar97 * *(float *)(iVar46 + 0x8580);
          fVar110 = *(float *)(iVar46 + 0x859c) * fVar96 + *(float *)(iVar46 + 0x8594) * fVar102 +
                    *(float *)(iVar46 + 0x8598) * fVar104 + *(float *)(iVar46 + 0x8590) * fVar97;
          fVar111 = *(float *)(iVar46 + 0x85ac) * fVar96 + *(float *)(iVar46 + 0x85a4) * fVar102 +
                    *(float *)(iVar46 + 0x85a8) * fVar104 + *(float *)(iVar46 + 0x85a0) * fVar97;
          fVar95 = *(float *)(iVar46 + 0x85bc) * fVar96 + *(float *)(iVar46 + 0x85b4) * fVar102 +
                   *(float *)(iVar46 + 0x85b8) * fVar104 + *(float *)(iVar46 + 0x85b0) * fVar97;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_18 * 0x20 + param_1[0x13]);
            *pfVar34 = fVar97;
            pfVar34[1] = fVar102;
            pfVar34[2] = fVar104;
            pfVar34[3] = fVar96;
            pfVar34 = (float *)((local_18 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = fVar101;
            pfVar34[1] = fVar103;
            pfVar34[2] = fVar105;
            pfVar34[3] = fVar108;
          }
          pfVar34 = (float *)0x0;
          auVar98._4_4_ = fVar95;
          auVar98._0_4_ = fVar95;
          auVar98._8_4_ = fVar95;
          auVar98._12_4_ = fVar95;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_1c = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar101 = 0.0;
              fVar103 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar101 = fVar104 * pfVar34[2] + fVar97 * *pfVar34 +
                          fVar96 * pfVar34[3] + fVar102 * pfVar34[1];
              }
              fVar105 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar105 = pfVar34[0x1a] * fVar104 + pfVar34[0x18] * fVar97 +
                          pfVar34[0x1b] * fVar96 + pfVar34[0x19] * fVar102;
              }
              fVar108 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar108 = pfVar34[0x32] * fVar104 + pfVar34[0x30] * fVar97 +
                          pfVar34[0x33] * fVar96 + pfVar34[0x31] * fVar102;
              }
              fVar64 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar64 = pfVar34[0x4a] * fVar104 + pfVar34[0x48] * fVar97 +
                         pfVar34[0x4b] * fVar96 + pfVar34[0x49] * fVar102;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar103 = pfVar34[0x62] * fVar104 + pfVar34[0x60] * fVar97 +
                          pfVar34[99] * fVar96 + pfVar34[0x61] * fVar102;
              }
              fVar65 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar65 = pfVar34[0x7a] * fVar104 + pfVar34[0x78] * fVar97 +
                         pfVar34[0x7b] * fVar96 + pfVar34[0x79] * fVar102;
              }
              auVar78._4_4_ = -(uint)(fVar105 < 0.0);
              auVar78._0_4_ = -(uint)(fVar101 < 0.0);
              auVar78._8_4_ = -(uint)(fVar108 < 0.0);
              auVar78._12_4_ = -(uint)(fVar64 < 0.0);
              auVar84._4_4_ = -(uint)(fVar65 < 0.0);
              auVar84._0_4_ = -(uint)(fVar103 < 0.0);
              auVar84._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar78);
              uVar35 = movmskps(uVar43 & 0xf,auVar84);
              local_1c = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar52._4_4_ = -(uint)(fVar109 * 1.0 + fVar95 < 0.0);
            auVar52._0_4_ = -(uint)(fVar109 * -1.0 + fVar95 < 0.0);
            auVar52._8_4_ = -(uint)(fVar110 * -1.0 + fVar95 < 0.0);
            auVar52._12_4_ = -(uint)(fVar110 * 1.0 + fVar95 < 0.0);
            uVar35 = movmskps(uVar43,auVar52);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar53._4_4_ = -(uint)(fVar111 * 1.0 < 0.0);
            auVar53._0_4_ = -(uint)(fVar111 * -1.0 + fVar95 < 0.0);
            auVar53._8_4_ = -(uint)(fVar111 * -1.0 < 0.0);
            auVar53._12_4_ = -(uint)(fVar111 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar53);
            pfVar34 = (float *)(local_1c | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar91._0_4_ = fVar109 + 0.0;
          auVar91._4_4_ = fVar110 + 0.0;
          auVar91._8_4_ = fVar111 + 0.0;
          auVar91._12_4_ = 0x3f800000;
          auVar67 = divps(auVar91,auVar98);
          auVar92._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar92._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar92._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar92._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_18 == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar92;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar92;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar92);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar92);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar92;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar92._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_18 = local_18 + 1;
        } while (local_18 < param_3);
        goto LAB_10021004;
      }
    }
    else if (local_20 == 0x10) {
      local_18 = 0;
      if (param_3 != 0) {
        do {
          pauVar37 = (undefined1 (*) [12])(param_1[6] * local_18 + *param_1);
          fVar96 = *(float *)(*pauVar37 + 8);
          fVar101 = *(float *)*pauVar37;
          fVar103 = *(float *)(*pauVar37 + 4);
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)(param_1[7] * local_18 + param_1[1]);
            fStack_48 = *(float *)(puVar32 + 1);
            local_50 = *puVar32;
            fStack_44 = 1.0;
          }
          fVar105 = 0.0;
          fVar108 = 0.0;
          fVar109 = 0.0;
          fVar110 = 0.0;
          local_b0 = 0.0;
          fStack_ac = 0.0;
          fStack_a8 = 0.0;
          fStack_a4 = 0.0;
          uVar43 = *(uint *)(param_1[5] + param_1[10] * local_18) & 0xff;
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            iVar46 = *(int *)((int)this + 0xabc);
            iVar44 = uVar43 * 0x40;
            pfVar34 = (float *)(iVar46 + 0x280 + iVar44);
            pfVar1 = (float *)(iVar46 + 0x290 + iVar44);
            pfVar2 = (float *)(iVar46 + 0x2a0 + iVar44);
            pfVar3 = (float *)(iVar46 + 0x2b0 + iVar44);
            local_b0 = pfVar34[3] * 1.0 + fVar103 * pfVar34[1] +
                       SUB124(*pauVar37,8) * pfVar34[2] + fVar101 * *pfVar34;
            fStack_ac = pfVar1[3] * 1.0 + pfVar1[1] * fVar103 +
                        pfVar1[2] * fVar96 + *pfVar1 * fVar101;
            fStack_a8 = pfVar2[3] * 1.0 + pfVar2[1] * fVar103 +
                        pfVar2[2] * fVar96 + *pfVar2 * fVar101;
            fStack_a4 = pfVar3[3] * 1.0 + pfVar3[1] * fVar103 +
                        pfVar3[2] * fVar96 + *pfVar3 * fVar101;
          }
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            iVar46 = uVar43 + 10;
            FUN_10016761(this,iVar46);
            iVar44 = *(int *)((int)this + 0xabc);
            iVar46 = iVar46 * 0x40;
            pfVar34 = (float *)(iVar44 + 0x4280 + iVar46);
            pfVar1 = (float *)(iVar44 + 0x4290 + iVar46);
            pfVar2 = (float *)(iVar44 + 0x42a0 + iVar46);
            pfVar3 = (float *)(iVar44 + 0x42b0 + iVar46);
            fVar105 = pfVar34[3] * fStack_44 + pfVar34[1] * local_50._4_4_ +
                      pfVar34[2] * fStack_48 + *pfVar34 * (float)local_50;
            fVar108 = pfVar1[3] * fStack_44 + pfVar1[1] * local_50._4_4_ +
                      pfVar1[2] * fStack_48 + *pfVar1 * (float)local_50;
            fVar109 = pfVar2[3] * fStack_44 + pfVar2[1] * local_50._4_4_ +
                      pfVar2[2] * fStack_48 + *pfVar2 * (float)local_50;
            fVar110 = pfVar3[3] * fStack_44 + pfVar3[1] * local_50._4_4_ +
                      pfVar3[2] * fStack_48 + *pfVar3 * (float)local_50;
          }
          pfVar34 = (float *)*local_24;
          fVar111 = pfVar34[3] * 1.0 + fVar103 * pfVar34[1] +
                    fVar96 * pfVar34[2] + fVar101 * *pfVar34;
          fVar97 = pfVar34[7] * 1.0 + pfVar34[5] * fVar103 +
                   pfVar34[6] * fVar96 + pfVar34[4] * fVar101;
          fVar102 = pfVar34[0xb] * 1.0 + pfVar34[9] * fVar103 +
                    pfVar34[10] * fVar96 + pfVar34[8] * fVar101;
          fVar96 = pfVar34[0xf] * 1.0 + pfVar34[0xd] * fVar103 +
                   pfVar34[0xe] * fVar96 + pfVar34[0xc] * fVar101;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_18 * 0x20 + param_1[0x13]);
            *pfVar34 = local_b0;
            pfVar34[1] = fStack_ac;
            pfVar34[2] = fStack_a8;
            pfVar34[3] = fStack_a4;
            pfVar34 = (float *)((local_18 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = fVar105;
            pfVar34[1] = fVar108;
            pfVar34[2] = fVar109;
            pfVar34[3] = fVar110;
          }
          pfVar34 = (float *)0x0;
          auVar107._4_4_ = fVar96;
          auVar107._0_4_ = fVar96;
          auVar107._8_4_ = fVar96;
          auVar107._12_4_ = fVar96;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_28 = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar101 = 0.0;
              fVar103 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar101 = pfVar34[2] * fStack_a8 + *pfVar34 * local_b0 +
                          pfVar34[3] * fStack_a4 + pfVar34[1] * fStack_ac;
              }
              fVar105 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar105 = pfVar34[0x1a] * fStack_a8 + pfVar34[0x18] * local_b0 +
                          pfVar34[0x1b] * fStack_a4 + pfVar34[0x19] * fStack_ac;
              }
              fVar108 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar108 = pfVar34[0x32] * fStack_a8 + pfVar34[0x30] * local_b0 +
                          pfVar34[0x33] * fStack_a4 + pfVar34[0x31] * fStack_ac;
              }
              fVar109 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar109 = pfVar34[0x4a] * fStack_a8 + pfVar34[0x48] * local_b0 +
                          pfVar34[0x4b] * fStack_a4 + pfVar34[0x49] * fStack_ac;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar103 = pfVar34[0x62] * fStack_a8 + pfVar34[0x60] * local_b0 +
                          pfVar34[99] * fStack_a4 + pfVar34[0x61] * fStack_ac;
              }
              fVar110 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar110 = pfVar34[0x7a] * fStack_a8 + pfVar34[0x78] * local_b0 +
                          pfVar34[0x7b] * fStack_a4 + pfVar34[0x79] * fStack_ac;
              }
              auVar77._4_4_ = -(uint)(fVar105 < 0.0);
              auVar77._0_4_ = -(uint)(fVar101 < 0.0);
              auVar77._8_4_ = -(uint)(fVar108 < 0.0);
              auVar77._12_4_ = -(uint)(fVar109 < 0.0);
              auVar83._4_4_ = -(uint)(fVar110 < 0.0);
              auVar83._0_4_ = -(uint)(fVar103 < 0.0);
              auVar83._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar77);
              uVar35 = movmskps(uVar43 & 0xf,auVar83);
              local_28 = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar50._4_4_ = -(uint)(fVar111 * 1.0 + fVar96 < 0.0);
            auVar50._0_4_ = -(uint)(fVar111 * -1.0 + fVar96 < 0.0);
            auVar50._8_4_ = -(uint)(fVar97 * -1.0 + fVar96 < 0.0);
            auVar50._12_4_ = -(uint)(fVar97 * 1.0 + fVar96 < 0.0);
            uVar35 = movmskps(uVar43,auVar50);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar51._4_4_ = -(uint)(fVar102 * 1.0 < 0.0);
            auVar51._0_4_ = -(uint)(fVar102 * -1.0 + fVar96 < 0.0);
            auVar51._8_4_ = -(uint)(fVar102 * -1.0 < 0.0);
            auVar51._12_4_ = -(uint)(fVar102 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar51);
            pfVar34 = (float *)(local_28 | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar89._0_4_ = fVar111 + 0.0;
          auVar89._4_4_ = fVar97 + 0.0;
          auVar89._8_4_ = fVar102 + 0.0;
          auVar89._12_4_ = 0x3f800000;
          auVar67 = divps(auVar89,auVar107);
          auVar90._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar90._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar90._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar90._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_18 == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar90;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar90;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar90);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar90);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar90;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar90._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_18 = local_18 + 1;
        } while (local_18 < param_3);
        goto LAB_10021004;
      }
    }
    else if (local_20 == 0x20) {
      local_20 = 0;
      if (param_3 != 0) {
        local_d0 = CONCAT44(uVar17,uVar15);
        fStack_c4 = 0.0;
        do {
          puVar32 = (undefined8 *)(param_1[6] * local_20 + *param_1);
          uVar22 = *puVar32;
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar33 = (undefined8 *)(param_1[7] * local_20 + param_1[1]);
            fStack_c8 = *(float *)(puVar33 + 1);
            local_d0 = *puVar33;
            fStack_c4 = 1.0;
          }
          local_b0 = 0.0;
          fStack_ac = 0.0;
          fStack_a8 = 0.0;
          fStack_a4 = 0.0;
          puVar33 = (undefined8 *)(param_1[8] * local_20 + param_1[3]);
          uVar23 = *puVar33;
          fVar96 = (float)uVar23 * (float)param_1[0x40] + (float)param_1[0x44] * (float)uVar22;
          fVar101 = (float)((ulonglong)uVar23 >> 0x20) * (float)param_1[0x41] +
                    (float)param_1[0x45] * (float)((ulonglong)uVar22 >> 0x20);
          fVar103 = *(float *)(puVar33 + 1) * (float)param_1[0x42] +
                    (float)param_1[0x46] * *(float *)(puVar32 + 1);
          fVar105 = (float)param_1[0x43] * 1.0 + (float)param_1[0x47] * 1.0;
          cVar45 = '\0';
          if (*(char *)((int)param_1 + 0x122) != '\0') {
            puVar32 = (undefined8 *)FUN_100176df(param_1[4],param_1[9] * local_20);
            cVar45 = *(char *)((int)param_1 + 0x122);
            fStack_c8 = *(float *)(puVar32 + 1) * (float)param_1[0x42] +
                        (float)param_1[0x46] * fStack_c8;
            fStack_c4 = (float)param_1[0x43] * 1.0 + (float)param_1[0x47] * fStack_c4;
            local_d0 = CONCAT44((float)((ulonglong)*puVar32 >> 0x20) * (float)param_1[0x41] +
                                (float)param_1[0x45] * local_d0._4_4_,
                                (float)*puVar32 * (float)param_1[0x40] +
                                (float)param_1[0x44] * (float)local_d0);
          }
          fVar110 = 0.0;
          fVar108 = 0.0;
          fVar111 = 0.0;
          fVar109 = 0.0;
          if (*(char *)((int)param_1 + 0x121) != '\0') {
            iVar46 = *(int *)((int)this + 0xabc);
            local_b0 = *(float *)(iVar46 + 0x28c) * fVar105 + *(float *)(iVar46 + 0x284) * fVar101 +
                       *(float *)(iVar46 + 0x288) * fVar103 + *(float *)(iVar46 + 0x280) * fVar96;
            fStack_ac = *(float *)(iVar46 + 0x29c) * fVar105 + *(float *)(iVar46 + 0x294) * fVar101
                        + *(float *)(iVar46 + 0x298) * fVar103 + *(float *)(iVar46 + 0x290) * fVar96
            ;
            fStack_a8 = *(float *)(iVar46 + 0x2ac) * fVar105 + *(float *)(iVar46 + 0x2a4) * fVar101
                        + *(float *)(iVar46 + 0x2a8) * fVar103 + *(float *)(iVar46 + 0x2a0) * fVar96
            ;
            fStack_a4 = *(float *)(iVar46 + 700) * fVar105 + *(float *)(iVar46 + 0x2b4) * fVar101 +
                        *(float *)(iVar46 + 0x2b8) * fVar103 + *(float *)(iVar46 + 0x2b0) * fVar96;
          }
          if (cVar45 != '\0') {
            FUN_10016761(this,10);
            iVar46 = *(int *)((int)this + 0xabc);
            fVar108 = *(float *)(iVar46 + 0x450c) * fStack_c4 +
                      *(float *)(iVar46 + 0x4504) * local_d0._4_4_ +
                      *(float *)(iVar46 + 0x4508) * fStack_c8 +
                      *(float *)(iVar46 + 0x4500) * (float)local_d0;
            fVar109 = *(float *)(iVar46 + 0x451c) * fStack_c4 +
                      *(float *)(iVar46 + 0x4514) * local_d0._4_4_ +
                      *(float *)(iVar46 + 0x4518) * fStack_c8 +
                      *(float *)(iVar46 + 0x4510) * (float)local_d0;
            fVar110 = *(float *)(iVar46 + 0x452c) * fStack_c4 +
                      *(float *)(iVar46 + 0x4524) * local_d0._4_4_ +
                      *(float *)(iVar46 + 0x4528) * fStack_c8 +
                      *(float *)(iVar46 + 0x4520) * (float)local_d0;
            fVar111 = *(float *)(iVar46 + 0x453c) * fStack_c4 +
                      *(float *)(iVar46 + 0x4534) * local_d0._4_4_ +
                      *(float *)(iVar46 + 0x4538) * fStack_c8 +
                      *(float *)(iVar46 + 0x4530) * (float)local_d0;
          }
          pfVar34 = (float *)*local_24;
          fVar97 = fVar105 * pfVar34[3] + fVar101 * pfVar34[1] +
                   fVar103 * pfVar34[2] + fVar96 * *pfVar34;
          fVar102 = pfVar34[7] * fVar105 + pfVar34[5] * fVar101 +
                    pfVar34[6] * fVar103 + pfVar34[4] * fVar96;
          fVar104 = pfVar34[0xb] * fVar105 + pfVar34[9] * fVar101 +
                    pfVar34[10] * fVar103 + pfVar34[8] * fVar96;
          fVar96 = pfVar34[0xf] * fVar105 + pfVar34[0xd] * fVar101 +
                   pfVar34[0xe] * fVar103 + pfVar34[0xc] * fVar96;
          if (param_1[0x13] != 0) {
            pfVar34 = (float *)(local_20 * 0x20 + param_1[0x13]);
            *pfVar34 = local_b0;
            pfVar34[1] = fStack_ac;
            pfVar34[2] = fStack_a8;
            pfVar34[3] = fStack_a4;
            pfVar34 = (float *)((local_20 * 0x20 | 0x10) + param_1[0x13]);
            *pfVar34 = fVar108;
            pfVar34[1] = fVar109;
            pfVar34[2] = fVar110;
            pfVar34[3] = fVar111;
          }
          pfVar34 = (float *)0x0;
          auVar106._4_4_ = fVar96;
          auVar106._0_4_ = fVar96;
          auVar106._8_4_ = fVar96;
          auVar106._12_4_ = fVar96;
          if (*(char *)((int)param_1 + 0x3b) != '\0') {
            puVar27 = (uint *)param_1[0x12];
            if ((char)param_1[0x48] != '\0') {
              pfVar34 = (float *)(param_1 + 0x28);
            }
            local_30 = 0;
            if (pfVar34 == (float *)0x0) {
              uVar43 = puVar27[1] & 0xfffff03f;
              puVar27[1] = uVar43;
            }
            else {
              uVar43 = *(uint *)((int)this + 0x4ec);
              fVar101 = 0.0;
              fVar103 = 0.0;
              if ((uVar43 & 1) != 0) {
                fVar101 = pfVar34[2] * fStack_a8 + *pfVar34 * local_b0 +
                          pfVar34[3] * fStack_a4 + pfVar34[1] * fStack_ac;
              }
              fVar105 = 0.0;
              if ((uVar43 & 2) != 0) {
                fVar105 = pfVar34[0x1a] * fStack_a8 + pfVar34[0x18] * local_b0 +
                          pfVar34[0x1b] * fStack_a4 + pfVar34[0x19] * fStack_ac;
              }
              fVar108 = 0.0;
              if ((uVar43 & 4) != 0) {
                fVar108 = pfVar34[0x32] * fStack_a8 + pfVar34[0x30] * local_b0 +
                          pfVar34[0x33] * fStack_a4 + pfVar34[0x31] * fStack_ac;
              }
              fVar109 = 0.0;
              if ((uVar43 & 8) != 0) {
                fVar109 = pfVar34[0x4a] * fStack_a8 + pfVar34[0x48] * local_b0 +
                          pfVar34[0x4b] * fStack_a4 + pfVar34[0x49] * fStack_ac;
              }
              if ((uVar43 & 0x10) != 0) {
                fVar103 = pfVar34[0x62] * fStack_a8 + pfVar34[0x60] * local_b0 +
                          pfVar34[99] * fStack_a4 + pfVar34[0x61] * fStack_ac;
              }
              fVar110 = 0.0;
              if ((uVar43 & 0x20) != 0) {
                fVar110 = pfVar34[0x7a] * fStack_a8 + pfVar34[0x78] * local_b0 +
                          pfVar34[0x7b] * fStack_a4 + pfVar34[0x79] * fStack_ac;
              }
              auVar76._4_4_ = -(uint)(fVar105 < 0.0);
              auVar76._0_4_ = -(uint)(fVar101 < 0.0);
              auVar76._8_4_ = -(uint)(fVar108 < 0.0);
              auVar76._12_4_ = -(uint)(fVar109 < 0.0);
              auVar82._4_4_ = -(uint)(fVar110 < 0.0);
              auVar82._0_4_ = -(uint)(fVar103 < 0.0);
              auVar82._8_8_ = 0;
              uVar43 = movmskps(pfVar34,auVar76);
              uVar35 = movmskps(uVar43 & 0xf,auVar82);
              local_30 = *(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) |
                         *(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4);
              uVar43 = (*(uint *)(&DAT_100b0710 + (uVar35 & 3) * 4) | 0x3ff) &
                       (*(uint *)(&DAT_100b0720 + (uVar43 & 0xf) * 4) | 0xc3f) & puVar27[1];
              puVar27[1] = uVar43;
            }
            auVar48._4_4_ = -(uint)(fVar97 * 1.0 + fVar96 < 0.0);
            auVar48._0_4_ = -(uint)(fVar97 * -1.0 + fVar96 < 0.0);
            auVar48._8_4_ = -(uint)(fVar102 * -1.0 + fVar96 < 0.0);
            auVar48._12_4_ = -(uint)(fVar102 * 1.0 + fVar96 < 0.0);
            uVar35 = movmskps(uVar43,auVar48);
            uVar35 = *(uint *)(&DAT_100b06d0 + (uVar35 & 0xf) * 4);
            uVar43 = (uVar35 | 0x30) & uVar43;
            puVar27[1] = uVar43;
            auVar49._4_4_ = -(uint)(fVar104 * 1.0 < 0.0);
            auVar49._0_4_ = -(uint)(fVar104 * -1.0 + fVar96 < 0.0);
            auVar49._8_4_ = -(uint)(fVar104 * -1.0 < 0.0);
            auVar49._12_4_ = -(uint)(fVar104 * 1.0 < 0.0);
            uVar36 = movmskps(puVar27,auVar49);
            pfVar34 = (float *)(local_30 | uVar35 | *(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4));
            puVar27[1] = (*(uint *)(&DAT_100b06bc + (uVar36 & 3) * 4) | 0xf) & uVar43;
            *puVar27 = *puVar27 | (uint)pfVar34;
          }
          auVar66._0_4_ = fVar97 + 0.0;
          auVar66._4_4_ = fVar102 + 0.0;
          auVar66._8_4_ = fVar104 + 0.0;
          auVar66._12_4_ = 0x3f800000;
          auVar67 = divps(auVar66,auVar106);
          auVar68._0_4_ = auVar67._0_4_ * (float)param_1[0x18] + (float)param_1[0x1c];
          auVar68._4_4_ = auVar67._4_4_ * (float)param_1[0x19] + (float)param_1[0x1d];
          auVar68._8_4_ = auVar67._8_4_ * (float)param_1[0x1a] + (float)param_1[0x1e];
          auVar68._12_4_ = auVar67._12_4_ * (float)param_1[0x1b] + (float)param_1[0x1f];
          if (local_20 == 0) {
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar68;
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar68;
          }
          else {
            auVar67 = minps(*(undefined1 (*) [16])(param_1 + 0x20),auVar68);
            *(undefined1 (*) [16])(param_1 + 0x20) = auVar67;
            auVar67 = maxps(*(undefined1 (*) [16])(param_1 + 0x24),auVar68);
            *(undefined1 (*) [16])(param_1 + 0x24) = auVar67;
          }
          pauVar42 = (undefined1 (*) [16])param_1[0x14];
          if (pauVar42 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((int)param_1 + 0x3d) == '\0') || (pfVar34 == (float *)0x0)) {
              *pauVar42 = auVar68;
            }
            else {
              *(float *)(*pauVar42 + 0xc) = auVar68._12_4_;
            }
            param_1[0x14] = param_1[0x14] + param_1[0x15];
          }
          local_20 = local_20 + 1;
        } while (local_20 < param_3);
        goto LAB_10021004;
      }
    }
    else if (param_3 != 0) {
LAB_10021004:
      auVar73._0_4_ = (float)param_1[0x20] + -0.5;
      auVar73._4_4_ = (float)param_1[0x21] + -0.5;
      auVar73._8_4_ = (float)param_1[0x22] + 0.0;
      auVar73._12_4_ = (float)param_1[0x23] + 0.0;
      *(undefined1 (*) [16])(param_1 + 0x20) = auVar73;
      auVar60._0_4_ = (float)param_1[0x24] + 0.5;
      auVar60._4_4_ = (float)param_1[0x25] + 0.5;
      auVar60._8_4_ = (float)param_1[0x26] + 0.0;
      auVar60._12_4_ = (float)param_1[0x27] + 0.0;
      auVar74 = minps(auVar73,auVar74);
      *(undefined1 (*) [16])(param_1 + 0x24) = auVar60;
      auVar61 = maxps(auVar60,auVar61);
    }
    auVar29._4_4_ = (float)((double)iVar25 + dVar19);
    auVar29._0_4_ = (float)((double)iVar24 + dVar18);
    auVar29._8_4_ = fVar14;
    auVar29._12_4_ = 0;
    auVar74 = maxps(auVar74,auVar29);
    auVar28._4_4_ = fVar75;
    auVar28._0_4_ = fVar88;
    auVar28._8_4_ = fVar16;
    auVar28._12_4_ = 0;
    auVar61 = minps(auVar61,auVar28);
  }
  cVar45 = (char)param_1[0xf];
LAB_10021114:
  if (cVar45 != '\0') {
    *(int *)(param_1[0x12] + 8) = (int)auVar74._0_8_;
    *(int *)(param_1[0x12] + 0x10) = (int)((ulonglong)auVar74._0_8_ >> 0x20);
    *(int *)(param_1[0x12] + 0xc) = (int)auVar61._0_8_;
    *(int *)(param_1[0x12] + 0x14) = (int)((ulonglong)auVar61._0_8_ >> 0x20);
  }
  return;
}

