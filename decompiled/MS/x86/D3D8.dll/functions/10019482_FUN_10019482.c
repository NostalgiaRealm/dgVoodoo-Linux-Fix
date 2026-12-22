/*
 * FUN_10019482 at 10019482
 * undefined __thiscall FUN_10019482(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, char param_8)
 * Address ranges: 10019482-1001e97d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10019482(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            int param_7,char param_8)

{
  undefined1 (*pauVar1) [12];
  float *pfVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  uint uVar25;
  undefined1 auVar26 [12];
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
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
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
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar80;
  float fVar81;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  undefined8 uVar94;
  float fVar101;
  float fVar102;
  undefined1 auVar95 [12];
  undefined1 auVar96 [12];
  undefined1 auVar97 [12];
  float fVar103;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar104 [12];
  undefined1 auVar105 [12];
  undefined1 auVar106 [12];
  undefined1 auVar107 [12];
  undefined1 auVar108 [12];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [4];
  float fVar114;
  float fVar131;
  undefined1 auVar115 [12];
  undefined1 auVar116 [12];
  undefined1 auVar117 [12];
  undefined1 auVar118 [12];
  undefined1 auVar119 [12];
  undefined1 auVar120 [12];
  undefined1 auVar121 [12];
  undefined1 auVar122 [12];
  float fVar132;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  float fVar133;
  float fVar134;
  float fVar135;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined1 local_60 [4];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [4];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [4];
  float fStack_3c;
  undefined8 uStack_38;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_18;
  
  uVar18 = param_6 & 1;
  local_18 = 7;
  iVar11 = param_6 + param_7 + -1;
  do {
    pcVar19 = (char *)(local_18 * 8 + 0x14 + param_2);
    if (*pcVar19 != -1) {
      iVar22 = local_18 - 7;
      piVar23 = (int *)(param_1 + local_18 * 0xc);
      iVar12 = iVar22 * 0x74;
      if ((*(int *)((int)this + iVar12 + 0x548) == 1) ||
         (((*(uint *)(iVar12 + 0x570 + (int)this) & 0x30000) == 0 &&
          ((uVar13 = *(uint *)(iVar12 + 0x5a4 + (int)this) & 0xff, uVar13 == 0 || (4 < uVar13))))))
      {
        if ((param_8 == '\0') && (*piVar23 != 0)) {
          if ((char)piVar23[2] == *(char *)(param_2 + 0x18 + local_18 * 8)) {
            FUN_1001919d(piVar23,(int)pcVar19,param_4,param_5,param_6,param_7);
          }
          else {
            FUN_10019316(piVar23,(int)pcVar19,param_4,param_5,param_6,param_7);
          }
        }
      }
      else {
        FUN_10016932((int)this);
        pfVar20 = (float *)(param_4 + (uint)*(byte *)(param_2 + 0x17 + local_18 * 8) * 4);
        cVar3 = *(char *)(iVar12 + 0x5a4 + (int)this);
        uVar13 = *(uint *)(iVar12 + 0x570 + (int)this) & 0xf0000;
        if (uVar13 == 0x10000) {
          uVar13 = param_6 >> 1;
          if (cVar3 == '\x01') {
            iVar12 = *(int *)((int)this + 0xabc);
            local_28 = 0;
            if (uVar13 != 0) {
              do {
                iVar21 = *(int *)((int)this + 0xabc);
                pfVar15 = (float *)(local_28 * 0x40 + 0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) +
                         fVar84 * *(float *)(iVar21 + 0x8504) +
                         fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
                ;
                fVar88 = *(float *)(iVar21 + 0x851c) * fVar101 +
                         *(float *)(iVar21 + 0x8514) * fVar84 +
                         *(float *)(iVar21 + 0x8518) * fVar93 + *(float *)(iVar21 + 0x8510) * fVar82
                ;
                fVar102 = *(float *)(iVar21 + 0x852c) * fVar101 +
                          *(float *)(iVar21 + 0x8524) * fVar84 +
                          *(float *)(iVar21 + 0x8528) * fVar93 +
                          *(float *)(iVar21 + 0x8520) * fVar82;
                pfVar15 = (float *)(local_28 * 0x40 + 0x30 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                fVar103 = fVar101 * *(float *)(iVar21 + 0x850c) +
                          fVar84 * *(float *)(iVar21 + 0x8504) +
                          fVar93 * *(float *)(iVar21 + 0x8508) +
                          fVar82 * *(float *)(iVar21 + 0x8500);
                fVar89 = *(float *)(iVar21 + 0x851c) * fVar101 +
                         *(float *)(iVar21 + 0x8514) * fVar84 +
                         *(float *)(iVar21 + 0x8518) * fVar93 + *(float *)(iVar21 + 0x8510) * fVar82
                ;
                fVar82 = *(float *)(iVar21 + 0x852c) * fVar101 +
                         *(float *)(iVar21 + 0x8524) * fVar84 +
                         *(float *)(iVar21 + 0x8528) * fVar93 + *(float *)(iVar21 + 0x8520) * fVar82
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar86 * fVar86 + fVar102 * fVar102 + fVar88 * fVar88;
                  auVar28._4_4_ = fVar84;
                  auVar28._0_4_ = fVar84;
                  auVar28._8_4_ = fVar84;
                  auVar28._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar28,auVar28);
                  uVar17 = auVar28._0_4_;
                  fVar86 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar86;
                  fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar88;
                  fVar102 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar102;
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar68._4_4_ = fVar84;
                  auVar68._0_4_ = fVar84;
                  auVar68._8_4_ = fVar84;
                  auVar68._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar68,auVar68);
                  uVar17 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar82;
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                fVar84 = *pfVar15;
                fVar93 = pfVar15[1];
                fVar101 = pfVar15[2];
                fVar90 = pfVar15[3];
                *pfVar20 = fVar90 * 1.0 + (fVar88 + 0.0) * fVar93 +
                           (fVar102 + 0.0) * fVar101 + (fVar86 + 0.0) * fVar84;
                *(float *)((int)pfVar20 + param_5) =
                     fVar90 * 1.0 + (fVar89 + 0.0) * fVar93 +
                     (fVar82 + 0.0) * fVar101 + (fVar103 + 0.0) * fVar84;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 1;
              } while (local_28 < uVar13);
            }
            if (uVar18 != 0) {
              iVar21 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) + fVar84 * *(float *)(iVar21 + 0x8504)
                       + fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
              ;
              fVar88 = fVar101 * *(float *)(iVar21 + 0x851c) + fVar84 * *(float *)(iVar21 + 0x8514)
                       + fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
              ;
              fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) + fVar84 * *(float *)(iVar21 + 0x8524)
                       + fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
              ;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar84 = fVar86 * fVar86 + fVar82 * fVar82 + fVar88 * fVar88;
                auVar69._4_4_ = fVar84;
                auVar69._0_4_ = fVar84;
                auVar69._8_4_ = fVar84;
                auVar69._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar69,auVar69);
                uVar13 = auVar28._0_4_;
                fVar86 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar86;
                fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar88;
                fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
              }
LAB_1001d07f:
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
              fVar82 = (fVar82 + 0.0) * pfVar15[2] + (fVar86 + 0.0) * *pfVar15;
              fVar84 = pfVar15[3] * 1.0 + (fVar88 + 0.0) * pfVar15[1];
              goto LAB_10019b28;
            }
          }
          else if (cVar3 == '\x02') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar22 = iVar22 * 0x40;
            local_28 = 0;
            if (uVar13 != 0) {
              do {
                iVar21 = *(int *)((int)this + 0xabc);
                pfVar15 = (float *)(local_28 * 0x40 + 0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) +
                         fVar84 * *(float *)(iVar21 + 0x8504) +
                         fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
                ;
                fVar88 = *(float *)(iVar21 + 0x851c) * fVar101 +
                         *(float *)(iVar21 + 0x8514) * fVar84 +
                         *(float *)(iVar21 + 0x8518) * fVar93 + *(float *)(iVar21 + 0x8510) * fVar82
                ;
                fVar102 = *(float *)(iVar21 + 0x852c) * fVar101 +
                          *(float *)(iVar21 + 0x8524) * fVar84 +
                          *(float *)(iVar21 + 0x8528) * fVar93 +
                          *(float *)(iVar21 + 0x8520) * fVar82;
                pfVar15 = (float *)(local_28 * 0x40 + 0x30 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                fVar103 = fVar101 * *(float *)(iVar21 + 0x850c) +
                          fVar84 * *(float *)(iVar21 + 0x8504) +
                          fVar93 * *(float *)(iVar21 + 0x8508) +
                          fVar82 * *(float *)(iVar21 + 0x8500);
                fVar89 = *(float *)(iVar21 + 0x851c) * fVar101 +
                         *(float *)(iVar21 + 0x8514) * fVar84 +
                         *(float *)(iVar21 + 0x8518) * fVar93 + *(float *)(iVar21 + 0x8510) * fVar82
                ;
                fVar82 = *(float *)(iVar21 + 0x852c) * fVar101 +
                         *(float *)(iVar21 + 0x8524) * fVar84 +
                         *(float *)(iVar21 + 0x8528) * fVar93 + *(float *)(iVar21 + 0x8520) * fVar82
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar86 * fVar86 + fVar102 * fVar102 + fVar88 * fVar88;
                  auVar66._4_4_ = fVar84;
                  auVar66._0_4_ = fVar84;
                  auVar66._8_4_ = fVar84;
                  auVar66._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar66,auVar66);
                  uVar17 = auVar28._0_4_;
                  fVar86 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar86;
                  fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar88;
                  fVar102 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar102;
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar67._4_4_ = fVar84;
                  auVar67._0_4_ = fVar84;
                  auVar67._8_4_ = fVar84;
                  auVar67._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar67,auVar67);
                  uVar17 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar82;
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                fVar84 = *pfVar15;
                fVar93 = pfVar15[1];
                fVar101 = pfVar15[2];
                fVar90 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
                fVar91 = *pfVar15;
                fVar92 = pfVar15[1];
                fVar80 = pfVar15[2];
                fVar81 = pfVar15[3];
                *(ulonglong *)pfVar20 =
                     CONCAT44(fVar92 * (fVar88 + 0.0) + fVar81 * 1.0 +
                              fVar91 * (fVar86 + 0.0) + fVar80 * (fVar102 + 0.0),
                              fVar93 * (fVar88 + 0.0) + fVar90 * 1.0 +
                              fVar84 * (fVar86 + 0.0) + fVar101 * (fVar102 + 0.0));
                *(float *)((int)pfVar20 + param_5) =
                     fVar90 * 1.0 + fVar93 * (fVar89 + 0.0) +
                     fVar101 * (fVar82 + 0.0) + fVar84 * (fVar103 + 0.0);
                ((float *)((int)pfVar20 + param_5))[1] =
                     fVar81 * 1.0 + fVar92 * (fVar89 + 0.0) +
                     fVar80 * (fVar82 + 0.0) + fVar91 * (fVar103 + 0.0);
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 1;
              } while (local_28 < uVar13);
            }
            if (uVar18 != 0) {
              iVar21 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) + fVar84 * *(float *)(iVar21 + 0x8504)
                       + fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
              ;
              fVar88 = fVar101 * *(float *)(iVar21 + 0x851c) + fVar84 * *(float *)(iVar21 + 0x8514)
                       + fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
              ;
              fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) + fVar84 * *(float *)(iVar21 + 0x8524)
                       + fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
              ;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar84 = fVar86 * fVar86 + fVar82 * fVar82 + fVar88 * fVar88;
                auVar79._4_4_ = fVar84;
                auVar79._0_4_ = fVar84;
                auVar79._8_4_ = fVar84;
                auVar79._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar79,auVar79);
                uVar13 = auVar28._0_4_;
                fVar86 = fVar86 * (float)(-(uint)(0.0 < fVar84) & uVar13);
                fVar88 = fVar88 * (float)(-(uint)(0.0 < fVar84) & uVar13);
                fVar82 = fVar82 * (float)(-(uint)(0.0 < fVar84) & uVar13);
              }
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              fVar103 = (fVar86 + 0.0) * *pfVar15;
              fVar89 = (fVar88 + 0.0) * pfVar15[1];
              fVar84 = (fVar82 + 0.0) * pfVar15[2];
              fVar102 = pfVar15[3] * 1.0;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              fVar93 = (fVar86 + 0.0) * *pfVar15;
              fVar101 = (fVar88 + 0.0) * pfVar15[1];
              fVar82 = (fVar82 + 0.0) * pfVar15[2];
              fVar86 = pfVar15[3] * 1.0;
LAB_10019a2a:
              auVar26._0_4_ = fVar86 + fVar101 + fVar82 + fVar93;
              auVar26._4_4_ = fVar82 + fVar93 + fVar86 + fVar101;
              auVar26._8_4_ = fVar102 + fVar89 + fVar84 + fVar103;
LAB_10019a37:
              *pfVar20 = auVar26._0_4_;
              pfVar20[1] = auVar26._8_4_;
            }
          }
          else if (cVar3 == '\x03') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar21 = iVar22 * 0x40;
            for (uVar17 = 0; uVar17 < uVar13; uVar17 = uVar17 + 1) {
              iVar5 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + 0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar5 + 0x850c) + fVar84 * *(float *)(iVar5 + 0x8504) +
                       fVar93 * *(float *)(iVar5 + 0x8508) + fVar82 * *(float *)(iVar5 + 0x8500);
              fVar88 = *(float *)(iVar5 + 0x851c) * fVar101 + *(float *)(iVar5 + 0x8514) * fVar84 +
                       *(float *)(iVar5 + 0x8518) * fVar93 + *(float *)(iVar5 + 0x8510) * fVar82;
              fVar102 = *(float *)(iVar5 + 0x852c) * fVar101 + *(float *)(iVar5 + 0x8524) * fVar84 +
                        *(float *)(iVar5 + 0x8528) * fVar93 + *(float *)(iVar5 + 0x8520) * fVar82;
              pfVar15 = (float *)(uVar17 * 0x40 + 0x30 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              local_80 = fVar101 * *(float *)(iVar5 + 0x850c) + fVar84 * *(float *)(iVar5 + 0x8504)
                         + fVar93 * *(float *)(iVar5 + 0x8508) + fVar82 * *(float *)(iVar5 + 0x8500)
              ;
              fStack_7c = *(float *)(iVar5 + 0x851c) * fVar101 + *(float *)(iVar5 + 0x8514) * fVar84
                          + *(float *)(iVar5 + 0x8518) * fVar93 +
                            *(float *)(iVar5 + 0x8510) * fVar82;
              fStack_78 = *(float *)(iVar5 + 0x852c) * fVar101 + *(float *)(iVar5 + 0x8524) * fVar84
                          + *(float *)(iVar5 + 0x8528) * fVar93 +
                            *(float *)(iVar5 + 0x8520) * fVar82;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar82 = fVar86 * fVar86 + fVar102 * fVar102 + fVar88 * fVar88;
                auVar64._4_4_ = fVar82;
                auVar64._0_4_ = fVar82;
                auVar64._8_4_ = fVar82;
                auVar64._12_4_ = fVar82;
                auVar28 = rsqrtss(auVar64,auVar64);
                uVar25 = auVar28._0_4_;
                fVar86 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar86;
                fVar88 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar88;
                fVar102 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar102;
                fVar82 = local_80 * local_80 + fStack_78 * fStack_78 + fStack_7c * fStack_7c;
                auVar65._4_4_ = fVar82;
                auVar65._0_4_ = fVar82;
                auVar65._8_4_ = fVar82;
                auVar65._12_4_ = fVar82;
                auVar28 = rsqrtss(auVar65,auVar65);
                uVar25 = auVar28._0_4_;
                local_80 = (float)(-(uint)(0.0 < fVar82) & uVar25) * local_80;
                fStack_7c = (float)(-(uint)(0.0 < fVar82) & uVar25) * fStack_7c;
                fStack_78 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fStack_78;
              }
              fVar86 = fVar86 + 0.0;
              fVar88 = fVar88 + 0.0;
              fVar102 = fVar102 + 0.0;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
              fVar103 = *pfVar15;
              fVar89 = pfVar15[1];
              fVar90 = pfVar15[2];
              fVar91 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
              fVar92 = *pfVar15;
              fVar80 = pfVar15[1];
              fVar81 = pfVar15[2];
              fVar134 = pfVar15[3];
              local_80 = local_80 + 0.0;
              fStack_7c = fStack_7c + 0.0;
              fStack_78 = fStack_78 + 0.0;
              *(ulonglong *)pfVar20 =
                   CONCAT44(fVar91 * 1.0 + fVar89 * fVar88 + fVar90 * fVar102 + fVar103 * fVar86,
                            fVar101 * 1.0 + fVar84 * fVar88 + fVar93 * fVar102 + fVar82 * fVar86);
              pfVar20[2] = fVar134 * 1.0 + fVar80 * fVar88 + fVar81 * fVar102 + fVar92 * fVar86;
              *(ulonglong *)((int)pfVar20 + param_5) =
                   CONCAT44(fVar91 * 1.0 + fVar89 * fStack_7c +
                            fVar90 * fStack_78 + fVar103 * local_80,
                            fVar101 * 1.0 + fVar84 * fStack_7c +
                            fVar93 * fStack_78 + fVar82 * local_80);
              *(float *)((int)pfVar20 + param_5 + 8) =
                   fVar134 * 1.0 + fVar80 * fStack_7c + fVar81 * fStack_78 + fVar92 * local_80;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              iVar21 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x10 + param_3);
              fVar82 = *pfVar15;
              fVar93 = pfVar15[1];
              fVar101 = pfVar15[2];
              fVar86 = pfVar15[3];
              fVar84 = fVar86 * *(float *)(iVar21 + 0x850c) + fVar93 * *(float *)(iVar21 + 0x8504) +
                       fVar101 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500);
              fVar88 = fVar86 * *(float *)(iVar21 + 0x851c) + fVar93 * *(float *)(iVar21 + 0x8514) +
                       fVar101 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510);
              fVar82 = fVar86 * *(float *)(iVar21 + 0x852c) + fVar93 * *(float *)(iVar21 + 0x8524) +
                       fVar101 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520);
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar93 = fVar84 * fVar84 + fVar82 * fVar82 + fVar88 * fVar88;
                auVar78._4_4_ = fVar93;
                auVar78._0_4_ = fVar93;
                auVar78._8_4_ = fVar93;
                auVar78._12_4_ = fVar93;
                auVar28 = rsqrtss(auVar78,auVar78);
                uVar13 = auVar28._0_4_;
                fVar84 = fVar84 * (float)(-(uint)(0.0 < fVar93) & uVar13);
                fVar88 = fVar88 * (float)(-(uint)(0.0 < fVar93) & uVar13);
                fVar82 = fVar82 * (float)(-(uint)(0.0 < fVar93) & uVar13);
              }
              fVar84 = fVar84 + 0.0;
              fVar88 = fVar88 + 0.0;
              fVar82 = fVar82 + 0.0;
              fVar93 = 1.0;
              goto LAB_100198b6;
            }
          }
          else if (cVar3 == '\x04') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar22 = iVar22 * 0x40;
            for (uVar17 = 0; uVar17 < uVar13; uVar17 = uVar17 + 1) {
              iVar21 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + 0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) + fVar84 * *(float *)(iVar21 + 0x8504)
                       + fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
              ;
              fVar88 = *(float *)(iVar21 + 0x851c) * fVar101 + *(float *)(iVar21 + 0x8514) * fVar84
                       + *(float *)(iVar21 + 0x8518) * fVar93 + *(float *)(iVar21 + 0x8510) * fVar82
              ;
              fVar102 = *(float *)(iVar21 + 0x852c) * fVar101 + *(float *)(iVar21 + 0x8524) * fVar84
                        + *(float *)(iVar21 + 0x8528) * fVar93 +
                          *(float *)(iVar21 + 0x8520) * fVar82;
              pfVar15 = (float *)(uVar17 * 0x40 + 0x30 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              local_80 = fVar101 * *(float *)(iVar21 + 0x850c) +
                         fVar84 * *(float *)(iVar21 + 0x8504) +
                         fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
              ;
              fStack_7c = *(float *)(iVar21 + 0x851c) * fVar101 +
                          *(float *)(iVar21 + 0x8514) * fVar84 +
                          *(float *)(iVar21 + 0x8518) * fVar93 +
                          *(float *)(iVar21 + 0x8510) * fVar82;
              fStack_78 = *(float *)(iVar21 + 0x852c) * fVar101 +
                          *(float *)(iVar21 + 0x8524) * fVar84 +
                          *(float *)(iVar21 + 0x8528) * fVar93 +
                          *(float *)(iVar21 + 0x8520) * fVar82;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar82 = fVar86 * fVar86 + fVar102 * fVar102 + fVar88 * fVar88;
                auVar61._4_4_ = fVar82;
                auVar61._0_4_ = fVar82;
                auVar61._8_4_ = fVar82;
                auVar61._12_4_ = fVar82;
                auVar28 = rsqrtss(auVar61,auVar61);
                uVar25 = auVar28._0_4_;
                fVar86 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar86;
                fVar88 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar88;
                fVar102 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fVar102;
                fVar82 = local_80 * local_80 + fStack_78 * fStack_78 + fStack_7c * fStack_7c;
                auVar62._4_4_ = fVar82;
                auVar62._0_4_ = fVar82;
                auVar62._8_4_ = fVar82;
                auVar62._12_4_ = fVar82;
                auVar28 = rsqrtss(auVar62,auVar62);
                uVar25 = auVar28._0_4_;
                local_80 = (float)(-(uint)(0.0 < fVar82) & uVar25) * local_80;
                fStack_7c = (float)(-(uint)(0.0 < fVar82) & uVar25) * fStack_7c;
                fStack_78 = (float)(-(uint)(0.0 < fVar82) & uVar25) * fStack_78;
              }
              fVar86 = fVar86 + 0.0;
              fVar88 = fVar88 + 0.0;
              fVar102 = fVar102 + 0.0;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              fVar82 = *pfVar14;
              fVar84 = pfVar14[1];
              fVar93 = pfVar14[2];
              fVar101 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar103 = *pfVar14;
              fVar89 = pfVar14[1];
              fVar90 = pfVar14[2];
              fVar91 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xb0 + iVar22);
              fVar92 = *pfVar14;
              fVar80 = pfVar14[1];
              fVar81 = pfVar14[2];
              fVar134 = pfVar14[3];
              local_80 = local_80 + 0.0;
              fStack_7c = fStack_7c + 0.0;
              fStack_78 = fStack_78 + 0.0;
              auVar77._0_4_ =
                   pfVar15[3] * 1.0 + pfVar15[1] * fStack_7c +
                   pfVar15[2] * fStack_78 + *pfVar15 * local_80;
              auVar77._4_4_ =
                   fVar101 * 1.0 + fVar84 * fStack_7c + fVar93 * fStack_78 + fVar82 * local_80;
              auVar77._8_4_ =
                   fVar91 * 1.0 + fVar89 * fStack_7c + fVar90 * fStack_78 + fVar103 * local_80;
              auVar77._12_4_ =
                   fVar134 * 1.0 + fVar80 * fStack_7c + fVar81 * fStack_78 + fVar92 * local_80;
              *pfVar20 = pfVar15[3] * 1.0 + pfVar15[1] * fVar88 +
                         pfVar15[2] * fVar102 + *pfVar15 * fVar86;
              pfVar20[1] = fVar101 * 1.0 + fVar84 * fVar88 + fVar93 * fVar102 + fVar82 * fVar86;
              pfVar20[2] = fVar91 * 1.0 + fVar89 * fVar88 + fVar90 * fVar102 + fVar103 * fVar86;
              pfVar20[3] = fVar134 * 1.0 + fVar80 * fVar88 + fVar81 * fVar102 + fVar92 * fVar86;
              *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar77;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              iVar21 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar21 + 0x850c) + fVar84 * *(float *)(iVar21 + 0x8504)
                       + fVar93 * *(float *)(iVar21 + 0x8508) + fVar82 * *(float *)(iVar21 + 0x8500)
              ;
              fVar88 = fVar101 * *(float *)(iVar21 + 0x851c) + fVar84 * *(float *)(iVar21 + 0x8514)
                       + fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
              ;
              fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) + fVar84 * *(float *)(iVar21 + 0x8524)
                       + fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
              ;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar84 = fVar86 * fVar86 + fVar82 * fVar82 + fVar88 * fVar88;
                auVar63._4_4_ = fVar84;
                auVar63._0_4_ = fVar84;
                auVar63._8_4_ = fVar84;
                auVar63._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar63,auVar63);
                uVar13 = auVar28._0_4_;
                fVar86 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar86;
                fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar88;
                fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
              }
              fVar86 = fVar86 + 0.0;
              fVar88 = fVar88 + 0.0;
              fVar82 = fVar82 + 0.0;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              fVar84 = *pfVar14;
              fVar93 = pfVar14[1];
              fVar101 = pfVar14[2];
              fVar102 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar103 = *pfVar14;
              fVar89 = pfVar14[1];
              fVar90 = pfVar14[2];
              fVar91 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xb0 + iVar22);
              fVar92 = *pfVar14;
              fVar80 = pfVar14[1];
              fVar81 = pfVar14[2];
              fVar134 = pfVar14[3];
              *pfVar20 = pfVar15[3] * 1.0 + fVar88 * pfVar15[1] +
                         fVar82 * pfVar15[2] + fVar86 * *pfVar15;
              pfVar20[1] = fVar102 * 1.0 + fVar88 * fVar93 + fVar82 * fVar101 + fVar86 * fVar84;
              pfVar20[2] = fVar91 * 1.0 + fVar88 * fVar89 + fVar82 * fVar90 + fVar86 * fVar103;
              pfVar20[3] = fVar134 * 1.0 + fVar88 * fVar80 + fVar82 * fVar81 + fVar86 * fVar92;
            }
          }
          else {
            for (uVar17 = 0; uVar17 < uVar13; uVar17 = uVar17 + 1) {
              iVar22 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + 0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar22 + 0x850c) + fVar84 * *(float *)(iVar22 + 0x8504)
                       + fVar93 * *(float *)(iVar22 + 0x8508) + fVar82 * *(float *)(iVar22 + 0x8500)
              ;
              fVar88 = *(float *)(iVar22 + 0x851c) * fVar101 + *(float *)(iVar22 + 0x8514) * fVar84
                       + *(float *)(iVar22 + 0x8518) * fVar93 + *(float *)(iVar22 + 0x8510) * fVar82
              ;
              fVar102 = *(float *)(iVar22 + 0x852c) * fVar101 + *(float *)(iVar22 + 0x8524) * fVar84
                        + *(float *)(iVar22 + 0x8528) * fVar93 +
                          *(float *)(iVar22 + 0x8520) * fVar82;
              pfVar15 = (float *)(uVar17 * 0x40 + 0x30 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar103 = fVar101 * *(float *)(iVar22 + 0x850c) + fVar84 * *(float *)(iVar22 + 0x8504)
                        + fVar93 * *(float *)(iVar22 + 0x8508) +
                          fVar82 * *(float *)(iVar22 + 0x8500);
              fVar89 = *(float *)(iVar22 + 0x851c) * fVar101 + *(float *)(iVar22 + 0x8514) * fVar84
                       + *(float *)(iVar22 + 0x8518) * fVar93 + *(float *)(iVar22 + 0x8510) * fVar82
              ;
              fVar82 = *(float *)(iVar22 + 0x852c) * fVar101 + *(float *)(iVar22 + 0x8524) * fVar84
                       + *(float *)(iVar22 + 0x8528) * fVar93 + *(float *)(iVar22 + 0x8520) * fVar82
              ;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar84 = fVar86 * fVar86 + fVar102 * fVar102 + fVar88 * fVar88;
                auVar58._4_4_ = fVar84;
                auVar58._0_4_ = fVar84;
                auVar58._8_4_ = fVar84;
                auVar58._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar58,auVar58);
                uVar25 = auVar28._0_4_;
                fVar86 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar86;
                fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar88;
                fVar102 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar102;
                fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                auVar59._4_4_ = fVar84;
                auVar59._0_4_ = fVar84;
                auVar59._8_4_ = fVar84;
                auVar59._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar59,auVar59);
                uVar25 = auVar28._0_4_;
                fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar103;
                fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar89;
                fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar25) * fVar82;
              }
              *pfVar20 = fVar86;
              pfVar20[1] = fVar88;
              pfVar20[2] = fVar102;
              *(ulonglong *)((int)pfVar20 + param_5) = CONCAT44(fVar89,fVar103);
              *(float *)((int)pfVar20 + param_5 + 8) = fVar82;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              iVar22 = *(int *)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x10 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * *(float *)(iVar22 + 0x850c) + fVar84 * *(float *)(iVar22 + 0x8504)
                       + fVar93 * *(float *)(iVar22 + 0x8508) + fVar82 * *(float *)(iVar22 + 0x8500)
              ;
              fVar88 = fVar101 * *(float *)(iVar22 + 0x851c) + fVar84 * *(float *)(iVar22 + 0x8514)
                       + fVar93 * *(float *)(iVar22 + 0x8518) + fVar82 * *(float *)(iVar22 + 0x8510)
              ;
              uVar94 = CONCAT44(fVar88,fVar86);
              fVar82 = fVar101 * *(float *)(iVar22 + 0x852c) + fVar84 * *(float *)(iVar22 + 0x8524)
                       + fVar93 * *(float *)(iVar22 + 0x8528) + fVar82 * *(float *)(iVar22 + 0x8520)
              ;
              if (*(int *)((int)this + 0x4c8) != 0) {
                fVar84 = fVar86 * fVar86 + fVar82 * fVar82 + fVar88 * fVar88;
                auVar60._4_4_ = fVar84;
                auVar60._0_4_ = fVar84;
                auVar60._8_4_ = fVar84;
                auVar60._12_4_ = fVar84;
                auVar28 = rsqrtss(auVar60,auVar60);
                uVar13 = auVar28._0_4_;
                uVar94 = CONCAT44((float)(-(uint)(0.0 < fVar84) & uVar13) * fVar88,
                                  (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar86);
                fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
              }
              *(undefined8 *)pfVar20 = uVar94;
              pfVar20[2] = fVar82;
            }
          }
        }
        else if (uVar13 == 0x20000) {
          uVar13 = param_6 >> 1;
          if (cVar3 == '\x01') {
            iVar12 = *(int *)((int)this + 0xabc);
            uVar17 = 0;
            bVar24 = uVar13 != 0;
            while (bVar24) {
              pfVar14 = *(float **)((int)this + 0xabc);
              fVar82 = pfVar14[4];
              fVar84 = pfVar14[5];
              fVar93 = pfVar14[6];
              fVar101 = pfVar14[7];
              fVar86 = pfVar14[8];
              fVar88 = pfVar14[9];
              fVar102 = pfVar14[10];
              fVar103 = pfVar14[0xb];
              pfVar15 = (float *)(uVar17 * 0x40 + param_3);
              fVar89 = *pfVar15;
              fVar90 = pfVar15[1];
              fVar91 = pfVar15[2];
              fVar92 = pfVar15[3];
              fVar80 = pfVar14[0xc];
              fVar81 = pfVar14[0xd];
              fVar134 = pfVar14[0xe];
              fVar135 = pfVar14[0xf];
              fVar83 = *pfVar14;
              fVar85 = pfVar14[1];
              fVar87 = pfVar14[2];
              fVar114 = pfVar14[3];
              pfVar15 = (float *)(uVar17 * 0x40 + 0x20 + param_3);
              fVar131 = *pfVar15;
              fVar132 = pfVar15[1];
              fVar133 = pfVar15[2];
              fVar6 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
              fVar7 = *pfVar15;
              fVar8 = pfVar15[1];
              fVar9 = pfVar15[2];
              fVar10 = pfVar15[3];
              uVar17 = uVar17 + 1;
              bVar24 = uVar17 < uVar13;
              *pfVar20 = (fVar135 * fVar92 + fVar81 * fVar90 + fVar134 * fVar91 + fVar80 * fVar89) *
                         fVar10 + (fVar101 * fVar92 + fVar84 * fVar90 +
                                  fVar93 * fVar91 + fVar82 * fVar89) * fVar8 +
                         (fVar103 * fVar92 + fVar88 * fVar90 + fVar102 * fVar91 + fVar86 * fVar89) *
                         fVar9 + (pfVar14[3] * fVar92 + pfVar14[1] * fVar90 +
                                 pfVar14[2] * fVar91 + *pfVar14 * fVar89) * fVar7;
              *(float *)((int)pfVar20 + param_5) =
                   (fVar135 * fVar6 + fVar81 * fVar132 + fVar134 * fVar133 + fVar80 * fVar131) *
                   fVar10 + (fVar101 * fVar6 + fVar84 * fVar132 +
                            fVar93 * fVar133 + fVar82 * fVar131) * fVar8 +
                   (fVar103 * fVar6 + fVar88 * fVar132 + fVar102 * fVar133 + fVar86 * fVar131) *
                   fVar9 + (fVar114 * fVar6 + fVar85 * fVar132 + fVar87 * fVar133 + fVar83 * fVar131
                           ) * fVar7;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x20 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
              *pfVar20 = (fVar101 * pfVar14[0xf] + fVar84 * pfVar14[0xd] +
                         fVar93 * pfVar14[0xe] + fVar82 * pfVar14[0xc]) * pfVar15[3] +
                         (fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4]) * pfVar15[1] +
                         (fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8]) * pfVar15[2] +
                         (fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14) * *pfVar15;
            }
          }
          else if (cVar3 == '\x02') {
            iVar12 = *(int *)((int)this + 0xabc);
            uVar17 = 0;
            iVar22 = iVar22 * 0x40;
            bVar24 = uVar13 != 0;
            while (bVar24) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar135 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                        pfVar14[2] * fVar93 + *pfVar14 * fVar82;
              fVar83 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                       pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
              fVar85 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                       pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
              fVar87 = pfVar14[0xf] * fVar101 + pfVar14[0xd] * fVar84 +
                       pfVar14[0xe] * fVar93 + pfVar14[0xc] * fVar82;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(uVar17 * 0x40 + 0x20 + param_3);
              fVar86 = *pfVar15;
              fVar88 = pfVar15[1];
              fVar102 = pfVar15[2];
              fVar103 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              fVar89 = *pfVar15;
              fVar90 = pfVar15[1];
              fVar91 = pfVar15[2];
              fVar92 = pfVar15[3];
              uVar17 = uVar17 + 1;
              bVar24 = uVar17 < uVar13;
              fVar80 = pfVar14[3] * fVar103 + pfVar14[1] * fVar88 +
                       pfVar14[2] * fVar102 + *pfVar14 * fVar86;
              fVar81 = pfVar14[7] * fVar103 + pfVar14[5] * fVar88 +
                       pfVar14[6] * fVar102 + pfVar14[4] * fVar86;
              fVar134 = pfVar14[0xb] * fVar103 + pfVar14[9] * fVar88 +
                        pfVar14[10] * fVar102 + pfVar14[8] * fVar86;
              fVar86 = pfVar14[0xf] * fVar103 + pfVar14[0xd] * fVar88 +
                       pfVar14[0xe] * fVar102 + pfVar14[0xc] * fVar86;
              *pfVar20 = fVar87 * fVar101 + fVar83 * fVar84 + fVar85 * fVar93 + fVar135 * fVar82;
              pfVar20[1] = fVar92 * fVar87 + fVar90 * fVar83 + fVar91 * fVar85 + fVar89 * fVar135;
              *(float *)((int)pfVar20 + param_5) =
                   fVar86 * fVar101 + fVar81 * fVar84 + fVar134 * fVar93 + fVar80 * fVar82;
              ((float *)((int)pfVar20 + param_5))[1] =
                   fVar92 * fVar86 + fVar90 * fVar81 + fVar91 * fVar134 + fVar89 * fVar80;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x20 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                       fVar93 * pfVar14[2] + fVar82 * *pfVar14;
              fVar88 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                       fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
              fVar102 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                        fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
              fVar103 = fVar101 * pfVar14[0xf] + fVar84 * pfVar14[0xd] +
                        fVar93 * pfVar14[0xe] + fVar82 * pfVar14[0xc];
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              *pfVar20 = fVar103 * pfVar15[3] + fVar88 * pfVar15[1] +
                         fVar102 * pfVar15[2] + fVar86 * *pfVar15;
              pfVar20[1] = fVar103 * fVar101 + fVar88 * fVar84 + fVar102 * fVar93 + fVar86 * fVar82;
            }
          }
          else if (cVar3 == '\x03') {
            iVar12 = *(int *)((int)this + 0xabc);
            uVar17 = 0;
            iVar22 = iVar22 * 0x40;
            bVar24 = uVar13 != 0;
            while (bVar24) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(uVar17 * 0x40 + 0x20 + param_3);
              fVar86 = *pfVar15;
              fVar88 = pfVar15[1];
              fVar102 = pfVar15[2];
              fVar103 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              fVar89 = *pfVar15;
              fVar90 = pfVar15[1];
              fVar91 = pfVar15[2];
              fVar92 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              fVar80 = *pfVar15;
              fVar81 = pfVar15[1];
              fVar134 = pfVar15[2];
              fVar135 = pfVar15[3];
              fVar114 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                        pfVar14[2] * fVar93 + *pfVar14 * fVar82;
              fVar131 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                        pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
              fVar132 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                        pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
              fVar133 = pfVar14[0xf] * fVar101 + pfVar14[0xd] * fVar84 +
                        pfVar14[0xe] * fVar93 + pfVar14[0xc] * fVar82;
              pfVar15 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar83 = pfVar14[3] * fVar103 + pfVar14[1] * fVar88 +
                       pfVar14[2] * fVar102 + *pfVar14 * fVar86;
              fVar85 = pfVar14[7] * fVar103 + pfVar14[5] * fVar88 +
                       pfVar14[6] * fVar102 + pfVar14[4] * fVar86;
              fVar87 = pfVar14[0xb] * fVar103 + pfVar14[9] * fVar88 +
                       pfVar14[10] * fVar102 + pfVar14[8] * fVar86;
              fVar86 = pfVar14[0xf] * fVar103 + pfVar14[0xd] * fVar88 +
                       pfVar14[0xe] * fVar102 + pfVar14[0xc] * fVar86;
              uVar17 = uVar17 + 1;
              bVar24 = uVar17 < uVar13;
              *(ulonglong *)pfVar20 =
                   CONCAT44(fVar135 * fVar133 + fVar81 * fVar131 +
                            fVar134 * fVar132 + fVar80 * fVar114,
                            fVar133 * fVar92 + fVar131 * fVar90 +
                            fVar132 * fVar91 + fVar114 * fVar89);
              pfVar20[2] = fVar101 * fVar133 + fVar84 * fVar131 +
                           fVar93 * fVar132 + fVar82 * fVar114;
              *(ulonglong *)((int)pfVar20 + param_5) =
                   CONCAT44(fVar135 * fVar86 + fVar81 * fVar85 + fVar134 * fVar87 + fVar80 * fVar83,
                            fVar86 * fVar92 + fVar85 * fVar90 + fVar87 * fVar91 + fVar83 * fVar89);
              *(float *)((int)pfVar20 + param_5 + 8) =
                   fVar101 * fVar86 + fVar84 * fVar85 + fVar93 * fVar87 + fVar82 * fVar83;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x20 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                       fVar93 * pfVar14[2] + fVar82 * *pfVar14;
              fVar88 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                       fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
              fVar102 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                        fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
              fVar103 = fVar101 * pfVar14[0xf] + fVar84 * pfVar14[0xd] +
                        fVar93 * pfVar14[0xe] + fVar82 * pfVar14[0xc];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              pfVar2 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar82 = *pfVar2;
              fVar84 = pfVar2[1];
              fVar93 = pfVar2[2];
              fVar101 = pfVar2[3];
              *(ulonglong *)pfVar20 =
                   CONCAT44(fVar103 * pfVar14[3] + fVar88 * pfVar14[1] +
                            fVar102 * pfVar14[2] + fVar86 * *pfVar14,
                            fVar103 * pfVar15[3] + fVar88 * pfVar15[1] +
                            fVar102 * pfVar15[2] + fVar86 * *pfVar15);
              pfVar20[2] = fVar103 * fVar101 + fVar88 * fVar84 + fVar102 * fVar93 + fVar86 * fVar82;
            }
          }
          else if (cVar3 == '\x04') {
            iVar12 = *(int *)((int)this + 0xabc);
            uVar17 = 0;
            iVar22 = iVar22 * 0x40;
            bVar24 = uVar13 != 0;
            while (bVar24) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(uVar17 * 0x40 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              pfVar15 = (float *)(uVar17 * 0x40 + 0x20 + param_3);
              fVar86 = *pfVar15;
              fVar88 = pfVar15[1];
              fVar102 = pfVar15[2];
              fVar103 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              fVar89 = *pfVar15;
              fVar90 = pfVar15[1];
              fVar91 = pfVar15[2];
              fVar92 = pfVar15[3];
              pfVar15 = (float *)(iVar12 + 0xb0 + iVar22);
              fVar80 = *pfVar15;
              fVar81 = pfVar15[1];
              fVar134 = pfVar15[2];
              fVar135 = pfVar15[3];
              fVar114 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                        pfVar14[2] * fVar93 + *pfVar14 * fVar82;
              fVar131 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                        pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
              fVar132 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                        pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
              fVar133 = pfVar14[0xf] * fVar101 + pfVar14[0xd] * fVar84 +
                        pfVar14[0xe] * fVar93 + pfVar14[0xc] * fVar82;
              pauVar1 = (undefined1 (*) [12])(iVar12 + 0x80 + iVar22);
              auVar97 = *pauVar1;
              pfVar15 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              local_60 = auVar97._0_4_;
              fStack_5c = auVar97._4_4_;
              fStack_58 = auVar97._8_4_;
              fVar83 = pfVar14[3] * fVar103 + pfVar14[1] * fVar88 +
                       pfVar14[2] * fVar102 + *pfVar14 * fVar86;
              fVar85 = pfVar14[7] * fVar103 + pfVar14[5] * fVar88 +
                       pfVar14[6] * fVar102 + pfVar14[4] * fVar86;
              fVar87 = pfVar14[0xb] * fVar103 + pfVar14[9] * fVar88 +
                       pfVar14[10] * fVar102 + pfVar14[8] * fVar86;
              fVar86 = pfVar14[0xf] * fVar103 + pfVar14[0xd] * fVar88 +
                       pfVar14[0xe] * fVar102 + pfVar14[0xc] * fVar86;
              uVar17 = uVar17 + 1;
              bVar24 = uVar17 < uVar13;
              auVar76._0_4_ =
                   *(float *)pauVar1[1] * fVar86 + fStack_5c * fVar85 +
                   fStack_58 * fVar87 + (float)local_60 * fVar83;
              auVar76._4_4_ = fVar92 * fVar86 + fVar90 * fVar85 + fVar91 * fVar87 + fVar89 * fVar83;
              auVar76._8_4_ = fVar101 * fVar86 + fVar84 * fVar85 + fVar93 * fVar87 + fVar82 * fVar83
              ;
              auVar76._12_4_ =
                   fVar135 * fVar86 + fVar81 * fVar85 + fVar134 * fVar87 + fVar80 * fVar83;
              *pfVar20 = fVar133 * *(float *)pauVar1[1] + fVar131 * *(float *)(*pauVar1 + 4) +
                         fVar132 * *(float *)(*pauVar1 + 8) + fVar114 * *(float *)*pauVar1;
              pfVar20[1] = fVar92 * fVar133 + fVar90 * fVar131 + fVar91 * fVar132 + fVar89 * fVar114
              ;
              pfVar20[2] = fVar101 * fVar133 + fVar84 * fVar131 +
                           fVar93 * fVar132 + fVar82 * fVar114;
              pfVar20[3] = fVar135 * fVar133 + fVar81 * fVar131 +
                           fVar134 * fVar132 + fVar80 * fVar114;
              *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar76;
              pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
            }
            if (uVar18 != 0) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x20 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar80 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                       fVar93 * pfVar14[2] + fVar82 * *pfVar14;
              fVar81 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                       fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
              fVar134 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                        fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
              fVar135 = fVar101 * pfVar14[0xf] + fVar84 * pfVar14[0xd] +
                        fVar93 * pfVar14[0xe] + fVar82 * pfVar14[0xc];
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              fVar82 = *pfVar14;
              fVar84 = pfVar14[1];
              fVar93 = pfVar14[2];
              fVar101 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar86 = *pfVar14;
              fVar88 = pfVar14[1];
              fVar102 = pfVar14[2];
              fVar103 = pfVar14[3];
              pfVar14 = (float *)(iVar12 + 0xb0 + iVar22);
              fVar89 = *pfVar14;
              fVar90 = pfVar14[1];
              fVar91 = pfVar14[2];
              fVar92 = pfVar14[3];
              *pfVar20 = fVar135 * pfVar15[3] + fVar81 * pfVar15[1] +
                         fVar134 * pfVar15[2] + fVar80 * *pfVar15;
              pfVar20[1] = fVar135 * fVar101 + fVar81 * fVar84 + fVar134 * fVar93 + fVar80 * fVar82;
              pfVar20[2] = fVar135 * fVar103 + fVar81 * fVar88 + fVar134 * fVar102 + fVar80 * fVar86
              ;
              pfVar20[3] = fVar135 * fVar92 + fVar81 * fVar90 + fVar134 * fVar91 + fVar80 * fVar89;
            }
          }
          else {
            local_2c = 0;
            if (uVar13 != 0) {
              do {
                pfVar14 = *(float **)((int)this + 0xabc);
                fVar82 = pfVar14[4];
                fVar84 = pfVar14[5];
                fVar93 = pfVar14[6];
                fVar101 = pfVar14[7];
                fVar86 = pfVar14[8];
                fVar88 = pfVar14[9];
                fVar102 = pfVar14[10];
                fVar103 = pfVar14[0xb];
                pfVar15 = (float *)(local_2c * 0x40 + param_3);
                fVar89 = *pfVar15;
                fVar90 = pfVar15[1];
                fVar91 = pfVar15[2];
                fVar92 = pfVar15[3];
                pfVar15 = (float *)(local_2c * 0x40 + 0x20 + param_3);
                fVar80 = *pfVar15;
                fVar81 = pfVar15[1];
                fVar134 = pfVar15[2];
                fVar135 = pfVar15[3];
                fVar83 = *pfVar14;
                fVar85 = pfVar14[1];
                fVar87 = pfVar14[2];
                fVar114 = pfVar14[3];
                local_2c = local_2c + 1;
                *(ulonglong *)pfVar20 =
                     CONCAT44(fVar101 * fVar92 + fVar84 * fVar90 + fVar93 * fVar91 + fVar82 * fVar89
                              ,fVar92 * pfVar14[3] + fVar90 * pfVar14[1] +
                               fVar91 * pfVar14[2] + fVar89 * *pfVar14);
                pfVar20[2] = fVar103 * fVar92 + fVar88 * fVar90 + fVar102 * fVar91 + fVar86 * fVar89
                ;
                *(ulonglong *)((int)pfVar20 + param_5) =
                     CONCAT44(fVar101 * fVar135 + fVar84 * fVar81 +
                              fVar93 * fVar134 + fVar82 * fVar80,
                              fVar135 * fVar114 + fVar81 * fVar85 +
                              fVar134 * fVar87 + fVar80 * fVar83);
                *(float *)((int)pfVar20 + param_5 + 8) =
                     fVar103 * fVar135 + fVar88 * fVar81 + fVar102 * fVar134 + fVar86 * fVar80;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
              } while (local_2c < uVar13);
            }
            if (uVar18 != 0) {
              pfVar14 = *(float **)((int)this + 0xabc);
              pfVar15 = (float *)(param_6 * 0x20 + -0x20 + param_3);
              fVar82 = *pfVar15;
              fVar84 = pfVar15[1];
              fVar93 = pfVar15[2];
              fVar101 = pfVar15[3];
              fVar86 = pfVar14[8];
              fVar88 = pfVar14[9];
              fVar102 = pfVar14[10];
              fVar103 = pfVar14[0xb];
              *(ulonglong *)pfVar20 =
                   CONCAT44(fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                            fVar93 * pfVar14[6] + fVar82 * pfVar14[4],
                            fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                            fVar93 * pfVar14[2] + fVar82 * *pfVar14);
              pfVar20[2] = fVar101 * fVar103 + fVar84 * fVar88 + fVar93 * fVar102 + fVar82 * fVar86;
            }
          }
        }
        else if (uVar13 == 0x30000) {
          uVar13 = param_6 >> 1;
          if (cVar3 == '\x01') {
            iVar12 = *(int *)((int)this + 0xabc);
            if (uVar13 != 0) {
              local_28 = 0;
              do {
                if (*(int *)((int)this + 0x4c4) == 0) {
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar86 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar102 = pfVar15[2];
                  fVar103 = pfVar15[3];
                  iVar21 = *(int *)((int)this + 0xabc);
                  local_80 = 0.0;
                  fStack_7c = 0.0;
                  fStack_78 = 1.0;
                  fVar89 = fVar101 * *(float *)(iVar21 + 0x850c) +
                           fVar84 * *(float *)(iVar21 + 0x8504) +
                           fVar93 * *(float *)(iVar21 + 0x8508) +
                           fVar82 * *(float *)(iVar21 + 0x8500);
                  fVar90 = *(float *)(iVar21 + 0x851c) * fVar101 +
                           *(float *)(iVar21 + 0x8514) * fVar84 +
                           *(float *)(iVar21 + 0x8518) * fVar93 +
                           *(float *)(iVar21 + 0x8510) * fVar82;
                  fVar82 = *(float *)(iVar21 + 0x852c) * fVar101 +
                           *(float *)(iVar21 + 0x8524) * fVar84 +
                           *(float *)(iVar21 + 0x8528) * fVar93 +
                           *(float *)(iVar21 + 0x8520) * fVar82;
                  fVar84 = fVar103 * *(float *)(iVar21 + 0x850c) +
                           fVar88 * *(float *)(iVar21 + 0x8504) +
                           fVar102 * *(float *)(iVar21 + 0x8508) +
                           fVar86 * *(float *)(iVar21 + 0x8500);
                  fVar101 = *(float *)(iVar21 + 0x851c) * fVar103 +
                            *(float *)(iVar21 + 0x8514) * fVar88 +
                            *(float *)(iVar21 + 0x8518) * fVar102 +
                            *(float *)(iVar21 + 0x8510) * fVar86;
                  fVar86 = *(float *)(iVar21 + 0x852c) * fVar103 +
                           *(float *)(iVar21 + 0x8524) * fVar88 +
                           *(float *)(iVar21 + 0x8528) * fVar102 +
                           *(float *)(iVar21 + 0x8520) * fVar86;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar88 = fVar89 * fVar89 + fVar82 * fVar82 + fVar90 * fVar90;
                    auVar54._4_4_ = fVar88;
                    auVar54._0_4_ = fVar88;
                    auVar54._8_4_ = fVar88;
                    auVar54._12_4_ = fVar88;
                    auVar28 = rsqrtss(auVar54,auVar54);
                    uVar17 = auVar28._0_4_;
                    fVar89 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar89;
                    fVar90 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar90;
                    fVar82 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar82;
                    fVar88 = fVar84 * fVar84 + fVar86 * fVar86 + fVar101 * fVar101;
                    auVar55._4_4_ = fVar88;
                    auVar55._0_4_ = fVar88;
                    auVar55._8_4_ = fVar88;
                    auVar55._12_4_ = fVar88;
                    auVar28 = rsqrtss(auVar55,auVar55);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar101;
                    fVar86 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar86;
                  }
                  fVar88 = 0.0;
                  fVar103 = 0.0;
                  fVar91 = 1.0;
                }
                else {
                  pfVar14 = *(float **)((int)this + 0xabc);
                  pfVar15 = (float *)(local_28 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar103 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                            fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                  fVar91 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar134 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                            pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x20 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar92 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                           pfVar14[2] * fVar93 + *pfVar14 * fVar82;
                  fVar80 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar81 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                           pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar89 = fVar101 * pfVar14[0x2143] + fVar84 * pfVar14[0x2141] +
                           fVar93 * pfVar14[0x2142] + fVar82 * pfVar14[0x2140];
                  fVar90 = pfVar14[0x2147] * fVar101 + pfVar14[0x2145] * fVar84 +
                           pfVar14[0x2146] * fVar93 + pfVar14[0x2144] * fVar82;
                  fVar82 = pfVar14[0x214b] * fVar101 + pfVar14[0x2149] * fVar84 +
                           pfVar14[0x214a] * fVar93 + pfVar14[0x2148] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar93 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar102 = pfVar15[3];
                  fVar84 = fVar102 * pfVar14[0x2143] + fVar86 * pfVar14[0x2141] +
                           fVar88 * pfVar14[0x2142] + fVar93 * pfVar14[0x2140];
                  fVar101 = pfVar14[0x2147] * fVar102 + pfVar14[0x2145] * fVar86 +
                            pfVar14[0x2146] * fVar88 + pfVar14[0x2144] * fVar93;
                  fVar86 = pfVar14[0x214b] * fVar102 + pfVar14[0x2149] * fVar86 +
                           pfVar14[0x214a] * fVar88 + pfVar14[0x2148] * fVar93;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar93 = fVar89 * fVar89 + fVar82 * fVar82 + fVar90 * fVar90;
                    auVar52._4_4_ = fVar93;
                    auVar52._0_4_ = fVar93;
                    auVar52._8_4_ = fVar93;
                    auVar52._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar52,auVar52);
                    uVar17 = auVar28._0_4_;
                    fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar89;
                    fVar90 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar90;
                    fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar82;
                    fVar93 = fVar84 * fVar84 + fVar86 * fVar86 + fVar101 * fVar101;
                    auVar53._4_4_ = fVar93;
                    auVar53._0_4_ = fVar93;
                    auVar53._8_4_ = fVar93;
                    auVar53._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar53,auVar53);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar101;
                    fVar86 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar86;
                  }
                  auVar108._0_4_ = fVar103 * fVar103;
                  auVar108._4_4_ = fVar91 * fVar91;
                  auVar108._8_4_ = fVar134 * fVar134;
                  auVar112._0_4_ = auVar108._0_4_ + auVar108._8_4_ + auVar108._4_4_;
                  auVar112._4_8_ = auVar108._4_8_;
                  auVar112._12_4_ = 0;
                  auVar28 = rsqrtss(auVar112,auVar112);
                  fVar93 = auVar28._0_4_;
                  auVar97._0_4_ = fVar92 * fVar92;
                  auVar97._4_4_ = fVar80 * fVar80;
                  auVar97._8_4_ = fVar81 * fVar81;
                  fVar88 = -(fVar93 * fVar103);
                  fVar103 = -(fVar93 * fVar91);
                  fVar91 = -(fVar93 * fVar134);
                  auVar100._0_4_ = auVar97._0_4_ + auVar97._8_4_ + auVar97._4_4_;
                  auVar100._4_8_ = auVar97._4_8_;
                  auVar100._12_4_ = 0;
                  auVar28 = rsqrtss(auVar100,auVar100);
                  fVar102 = auVar28._0_4_;
                  fVar93 = fVar88 * fVar89 + fVar91 * fVar82 + fVar103 * fVar90;
                  local_80 = -(fVar102 * fVar92);
                  fStack_7c = -(fVar102 * fVar80);
                  fStack_78 = -(fVar102 * fVar81);
                  fVar102 = local_80 * fVar84 + fStack_78 * fVar86 + fStack_7c * fVar101;
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                fVar92 = *pfVar15;
                fVar80 = pfVar15[1];
                fVar81 = pfVar15[2];
                fVar134 = pfVar15[3];
                *pfVar20 = fVar134 * 1.0 + ((fVar93 * 2.0 * fVar90 - fVar103) + 0.0) * fVar80 +
                           ((fVar93 * 2.0 * fVar82 - fVar91) + 0.0) * fVar81 +
                           ((fVar93 * 2.0 * fVar89 - fVar88) + 0.0) * fVar92;
                *(float *)((int)pfVar20 + param_5) =
                     fVar134 * 1.0 + ((fVar102 * 2.0 * fVar101 - fStack_7c) + 0.0) * fVar80 +
                     ((fVar102 * 2.0 * fVar86 - fStack_78) + 0.0) * fVar81 +
                     ((fVar102 * 2.0 * fVar84 - local_80) + 0.0) * fVar92;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 0x40;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (uVar18 != 0) {
              iVar21 = param_6 * 0x20;
              if (*(int *)((int)this + 0x4c4) == 0) {
                fVar86 = 0.0;
                fVar88 = 0.0;
                fVar82 = 1.0;
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar84 = *pfVar15;
                fVar93 = pfVar15[1];
                fVar101 = pfVar15[2];
                fVar102 = pfVar15[3];
                iVar21 = *(int *)((int)this + 0xabc);
                fVar90 = fVar101 * 2.0;
                fVar91 = fVar101 * 2.0;
                fVar92 = fVar101 * 2.0;
                fVar103 = fVar102 * *(float *)(iVar21 + 0x850c) +
                          fVar93 * *(float *)(iVar21 + 0x8504) +
                          fVar101 * *(float *)(iVar21 + 0x8508) +
                          fVar84 * *(float *)(iVar21 + 0x8500);
                fVar89 = fVar102 * *(float *)(iVar21 + 0x851c) +
                         fVar93 * *(float *)(iVar21 + 0x8514) +
                         fVar101 * *(float *)(iVar21 + 0x8518) +
                         fVar84 * *(float *)(iVar21 + 0x8510);
                fVar84 = fVar102 * *(float *)(iVar21 + 0x852c) +
                         fVar93 * *(float *)(iVar21 + 0x8524) +
                         fVar101 * *(float *)(iVar21 + 0x8528) +
                         fVar84 * *(float *)(iVar21 + 0x8520);
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar93 = fVar103 * fVar103 + fVar84 * fVar84 + fVar89 * fVar89;
                  auVar57._4_4_ = fVar93;
                  auVar57._0_4_ = fVar93;
                  auVar57._8_4_ = fVar93;
                  auVar57._12_4_ = fVar93;
                  auVar28 = rsqrtss(auVar57,auVar57);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar89;
                  fVar84 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar84;
                }
              }
              else {
                pfVar14 = *(float **)((int)this + 0xabc);
                pfVar15 = (float *)(iVar21 + -0x20 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar86 = *pfVar15;
                fVar88 = pfVar15[1];
                fVar102 = pfVar15[2];
                fVar103 = pfVar15[3];
                fVar89 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                fVar80 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
                fVar82 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
                fVar90 = fVar103 * pfVar14[0x2143] + fVar88 * pfVar14[0x2141] +
                         fVar102 * pfVar14[0x2142] + fVar86 * pfVar14[0x2140];
                fVar91 = fVar103 * pfVar14[0x2147] + fVar88 * pfVar14[0x2145] +
                         fVar102 * pfVar14[0x2146] + fVar86 * pfVar14[0x2144];
                fVar92 = fVar103 * pfVar14[0x214b] + fVar88 * pfVar14[0x2149] +
                         fVar102 * pfVar14[0x214a] + fVar86 * pfVar14[0x2148];
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar90 * fVar90 + fVar92 * fVar92 + fVar91 * fVar91;
                  auVar56._4_4_ = fVar84;
                  auVar56._0_4_ = fVar84;
                  auVar56._8_4_ = fVar84;
                  auVar56._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar56,auVar56);
                  uVar13 = auVar28._0_4_;
                  fVar90 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar90;
                  fVar91 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar91;
                  fVar92 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar92;
                }
                auVar122._0_4_ = fVar89 * fVar89;
                auVar122._4_4_ = fVar80 * fVar80;
                auVar122._8_4_ = fVar82 * fVar82;
                auVar130._0_4_ = auVar122._0_4_ + auVar122._8_4_ + auVar122._4_4_;
                auVar130._4_8_ = auVar122._4_8_;
                auVar130._12_4_ = 0;
                auVar28 = rsqrtss(auVar130,auVar130);
                fVar84 = auVar28._0_4_;
                fVar86 = -(fVar84 * fVar89);
                fVar88 = -(fVar84 * fVar80);
                fVar82 = -(fVar84 * fVar82);
                fVar84 = fVar90 * fVar86 + fVar92 * fVar82 + fVar91 * fVar88;
                fVar103 = fVar84 * 2.0;
                fVar89 = fVar84 * 2.0;
                fVar84 = fVar84 * 2.0;
              }
              fVar86 = fVar103 * fVar90 - fVar86;
              fVar88 = fVar89 * fVar91 - fVar88;
              fVar82 = fVar84 * fVar92 - fVar82;
              goto LAB_1001d07f;
            }
          }
          else if (cVar3 == '\x02') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar22 = iVar22 * 0x40;
            if (uVar13 != 0) {
              local_28 = 0;
              do {
                if (*(int *)((int)this + 0x4c4) == 0) {
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar86 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar102 = pfVar15[2];
                  fVar103 = pfVar15[3];
                  iVar21 = *(int *)((int)this + 0xabc);
                  fVar89 = fVar101 * *(float *)(iVar21 + 0x850c) +
                           fVar84 * *(float *)(iVar21 + 0x8504) +
                           fVar93 * *(float *)(iVar21 + 0x8508) +
                           fVar82 * *(float *)(iVar21 + 0x8500);
                  fVar90 = *(float *)(iVar21 + 0x851c) * fVar101 +
                           *(float *)(iVar21 + 0x8514) * fVar84 +
                           *(float *)(iVar21 + 0x8518) * fVar93 +
                           *(float *)(iVar21 + 0x8510) * fVar82;
                  fVar82 = *(float *)(iVar21 + 0x852c) * fVar101 +
                           *(float *)(iVar21 + 0x8524) * fVar84 +
                           *(float *)(iVar21 + 0x8528) * fVar93 +
                           *(float *)(iVar21 + 0x8520) * fVar82;
                  fVar84 = fVar103 * *(float *)(iVar21 + 0x850c) +
                           fVar88 * *(float *)(iVar21 + 0x8504) +
                           fVar102 * *(float *)(iVar21 + 0x8508) +
                           fVar86 * *(float *)(iVar21 + 0x8500);
                  fVar101 = *(float *)(iVar21 + 0x851c) * fVar103 +
                            *(float *)(iVar21 + 0x8514) * fVar88 +
                            *(float *)(iVar21 + 0x8518) * fVar102 +
                            *(float *)(iVar21 + 0x8510) * fVar86;
                  fVar86 = *(float *)(iVar21 + 0x852c) * fVar103 +
                           *(float *)(iVar21 + 0x8524) * fVar88 +
                           *(float *)(iVar21 + 0x8528) * fVar102 +
                           *(float *)(iVar21 + 0x8520) * fVar86;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar88 = fVar89 * fVar89 + fVar82 * fVar82 + fVar90 * fVar90;
                    auVar48._4_4_ = fVar88;
                    auVar48._0_4_ = fVar88;
                    auVar48._8_4_ = fVar88;
                    auVar48._12_4_ = fVar88;
                    auVar28 = rsqrtss(auVar48,auVar48);
                    uVar17 = auVar28._0_4_;
                    fVar89 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar89;
                    fVar90 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar90;
                    fVar82 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar82;
                    fVar88 = fVar84 * fVar84 + fVar86 * fVar86 + fVar101 * fVar101;
                    auVar49._4_4_ = fVar88;
                    auVar49._0_4_ = fVar88;
                    auVar49._8_4_ = fVar88;
                    auVar49._12_4_ = fVar88;
                    auVar28 = rsqrtss(auVar49,auVar49);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar101;
                    fVar86 = (float)(-(uint)(0.0 < fVar88) & uVar17) * fVar86;
                  }
                  local_40 = (undefined1  [4])0x0;
                  fStack_3c = 0.0;
                  uStack_38._0_4_ = 1.0;
                  auVar113 = local_40;
                  fVar88 = fStack_3c;
                  fVar103 = (float)uStack_38;
                }
                else {
                  pfVar14 = *(float **)((int)this + 0xabc);
                  pfVar15 = (float *)(local_28 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar80 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                           pfVar14[2] * fVar93 + *pfVar14 * fVar82;
                  fVar81 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar134 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                            pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x20 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar103 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                            pfVar14[2] * fVar93 + *pfVar14 * fVar82;
                  fVar91 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar92 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                           pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar89 = pfVar14[0x2143] * fVar101 + pfVar14[0x2141] * fVar84 +
                           pfVar14[0x2142] * fVar93 + pfVar14[0x2140] * fVar82;
                  fVar90 = pfVar14[0x2147] * fVar101 + pfVar14[0x2145] * fVar84 +
                           pfVar14[0x2146] * fVar93 + pfVar14[0x2144] * fVar82;
                  fVar82 = pfVar14[0x214b] * fVar101 + pfVar14[0x2149] * fVar84 +
                           pfVar14[0x214a] * fVar93 + pfVar14[0x2148] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar93 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar102 = pfVar15[3];
                  fVar84 = fVar102 * pfVar14[0x2143] + fVar86 * pfVar14[0x2141] +
                           fVar88 * pfVar14[0x2142] + fVar93 * pfVar14[0x2140];
                  fVar101 = pfVar14[0x2147] * fVar102 + pfVar14[0x2145] * fVar86 +
                            pfVar14[0x2146] * fVar88 + pfVar14[0x2144] * fVar93;
                  fVar86 = pfVar14[0x214b] * fVar102 + pfVar14[0x2149] * fVar86 +
                           pfVar14[0x214a] * fVar88 + pfVar14[0x2148] * fVar93;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar93 = fVar89 * fVar89 + fVar82 * fVar82 + fVar90 * fVar90;
                    auVar46._4_4_ = fVar93;
                    auVar46._0_4_ = fVar93;
                    auVar46._8_4_ = fVar93;
                    auVar46._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar46,auVar46);
                    uVar17 = auVar28._0_4_;
                    fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar89;
                    fVar90 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar90;
                    fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar82;
                    fVar93 = fVar84 * fVar84 + fVar86 * fVar86 + fVar101 * fVar101;
                    auVar47._4_4_ = fVar93;
                    auVar47._0_4_ = fVar93;
                    auVar47._8_4_ = fVar93;
                    auVar47._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar47,auVar47);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar101;
                    fVar86 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar86;
                  }
                  auVar120._0_4_ = fVar80 * fVar80;
                  auVar120._4_4_ = fVar81 * fVar81;
                  auVar120._8_4_ = fVar134 * fVar134;
                  auVar128._0_4_ = auVar120._0_4_ + auVar120._8_4_ + auVar120._4_4_;
                  auVar128._4_8_ = auVar120._4_8_;
                  auVar128._12_4_ = 0;
                  auVar28 = rsqrtss(auVar128,auVar128);
                  fVar135 = auVar28._0_4_;
                  auVar96._0_4_ = fVar103 * fVar103;
                  auVar96._4_4_ = fVar91 * fVar91;
                  auVar96._8_4_ = fVar92 * fVar92;
                  auVar99._0_4_ = auVar96._0_4_ + auVar96._8_4_ + auVar96._4_4_;
                  auVar99._4_8_ = auVar96._4_8_;
                  auVar99._12_4_ = 0;
                  auVar28 = rsqrtss(auVar99,auVar99);
                  fVar93 = auVar28._0_4_;
                  local_40 = (undefined1  [4])-(fVar93 * fVar103);
                  fStack_3c = -(fVar93 * fVar91);
                  uStack_38._0_4_ = -(fVar93 * fVar92);
                  fVar93 = -(fVar135 * fVar80) * fVar89 + -(fVar135 * fVar134) * fVar82 +
                           -(fVar135 * fVar81) * fVar90;
                  fVar102 = (float)local_40 * fVar84 + (float)uStack_38 * fVar86 +
                            fStack_3c * fVar101;
                  auVar113 = (undefined1  [4])-(fVar135 * fVar80);
                  fVar88 = -(fVar135 * fVar81);
                  fVar103 = -(fVar135 * fVar134);
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                fVar91 = *pfVar15;
                fVar92 = pfVar15[1];
                fVar80 = pfVar15[2];
                fVar81 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
                fVar134 = *pfVar15;
                fVar135 = pfVar15[1];
                fVar83 = pfVar15[2];
                fVar85 = pfVar15[3];
                fVar89 = (fVar93 * 2.0 * fVar89 - (float)auVar113) + 0.0;
                fVar88 = (fVar93 * 2.0 * fVar90 - fVar88) + 0.0;
                fVar82 = (fVar93 * 2.0 * fVar82 - fVar103) + 0.0;
                fVar84 = (fVar102 * 2.0 * fVar84 - (float)local_40) + 0.0;
                fVar93 = (fVar102 * 2.0 * fVar101 - fStack_3c) + 0.0;
                fVar101 = (fVar102 * 2.0 * fVar86 - (float)uStack_38) + 0.0;
                *pfVar20 = fVar81 * 1.0 + fVar88 * fVar92 + fVar82 * fVar80 + fVar89 * fVar91;
                pfVar20[1] = fVar85 * 1.0 + fVar135 * fVar88 + fVar83 * fVar82 + fVar134 * fVar89;
                *(float *)((int)pfVar20 + param_5) =
                     fVar81 * 1.0 + fVar93 * fVar92 + fVar101 * fVar80 + fVar84 * fVar91;
                ((float *)((int)pfVar20 + param_5))[1] =
                     fVar85 * 1.0 + fVar135 * fVar93 + fVar83 * fVar101 + fVar134 * fVar84;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 0x40;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (uVar18 != 0) {
              iVar21 = param_6 * 0x20;
              if (*(int *)((int)this + 0x4c4) == 0) {
                fVar86 = 0.0;
                fVar88 = 0.0;
                fVar102 = 1.0;
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                iVar21 = *(int *)((int)this + 0xabc);
                fVar91 = fVar93 * 2.0;
                fVar92 = fVar93 * 2.0;
                fVar90 = fVar93 * 2.0;
                fVar103 = fVar101 * *(float *)(iVar21 + 0x850c) +
                          fVar84 * *(float *)(iVar21 + 0x8504) +
                          fVar93 * *(float *)(iVar21 + 0x8508) +
                          fVar82 * *(float *)(iVar21 + 0x8500);
                fVar89 = fVar101 * *(float *)(iVar21 + 0x851c) +
                         fVar84 * *(float *)(iVar21 + 0x8514) +
                         fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
                ;
                fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) +
                         fVar84 * *(float *)(iVar21 + 0x8524) +
                         fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar51._4_4_ = fVar84;
                  auVar51._0_4_ = fVar84;
                  auVar51._8_4_ = fVar84;
                  auVar51._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar51,auVar51);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
                }
              }
              else {
                pfVar14 = *(float **)((int)this + 0xabc);
                pfVar15 = (float *)(iVar21 + -0x20 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar86 = *pfVar15;
                fVar88 = pfVar15[1];
                fVar102 = pfVar15[2];
                fVar90 = pfVar15[3];
                fVar91 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                fVar92 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
                fVar84 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
                fVar103 = fVar90 * pfVar14[0x2143] + fVar88 * pfVar14[0x2141] +
                          fVar102 * pfVar14[0x2142] + fVar86 * pfVar14[0x2140];
                fVar89 = fVar90 * pfVar14[0x2147] + fVar88 * pfVar14[0x2145] +
                         fVar102 * pfVar14[0x2146] + fVar86 * pfVar14[0x2144];
                fVar82 = fVar90 * pfVar14[0x214b] + fVar88 * pfVar14[0x2149] +
                         fVar102 * pfVar14[0x214a] + fVar86 * pfVar14[0x2148];
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar93 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar50._4_4_ = fVar93;
                  auVar50._0_4_ = fVar93;
                  auVar50._8_4_ = fVar93;
                  auVar50._12_4_ = fVar93;
                  auVar28 = rsqrtss(auVar50,auVar50);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar82;
                }
                auVar121._0_4_ = fVar91 * fVar91;
                auVar121._4_4_ = fVar92 * fVar92;
                auVar121._8_4_ = fVar84 * fVar84;
                auVar129._0_4_ = auVar121._0_4_ + auVar121._8_4_ + auVar121._4_4_;
                auVar129._4_8_ = auVar121._4_8_;
                auVar129._12_4_ = 0;
                auVar28 = rsqrtss(auVar129,auVar129);
                fVar93 = auVar28._0_4_;
                fVar86 = -(fVar93 * fVar91);
                fVar88 = -(fVar93 * fVar92);
                fVar102 = -(fVar93 * fVar84);
                fVar90 = fVar86 * fVar103 + fVar102 * fVar82 + fVar88 * fVar89;
                fVar91 = fVar90 * 2.0;
                fVar92 = fVar90 * 2.0;
                fVar90 = fVar90 * 2.0;
              }
              fVar84 = (fVar91 * fVar103 - fVar86) + 0.0;
              fVar93 = (fVar92 * fVar89 - fVar88) + 0.0;
              fVar82 = (fVar90 * fVar82 - fVar102) + 0.0;
              pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x80 + iVar22);
              fVar101 = fVar82 * pfVar14[2] + fVar84 * *pfVar14;
              fVar86 = pfVar14[3] * 1.0 + fVar93 * pfVar14[1];
              auVar26._0_4_ = fVar86 + fVar101;
              auVar26._4_4_ = fVar101 + fVar86;
              auVar26._8_4_ =
                   pfVar15[3] * 1.0 + fVar93 * pfVar15[1] + fVar82 * pfVar15[2] + fVar84 * *pfVar15;
              goto LAB_10019a37;
            }
          }
          else if (cVar3 == '\x03') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar21 = iVar22 * 0x40;
            if (uVar13 != 0) {
              local_28 = 0;
              do {
                if (*(int *)((int)this + 0x4c4) == 0) {
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  pauVar1 = (undefined1 (*) [12])(local_28 + 0x30 + param_3);
                  local_80 = *(float *)(*pauVar1 + 8);
                  auVar97 = *pauVar1;
                  fVar86 = *(float *)pauVar1[1];
                  iVar5 = *(int *)((int)this + 0xabc);
                  local_90 = 0.0;
                  fStack_8c = 0.0;
                  fStack_88 = 1.0;
                  fVar88 = fVar101 * *(float *)(iVar5 + 0x850c) +
                           fVar84 * *(float *)(iVar5 + 0x8504) +
                           fVar93 * *(float *)(iVar5 + 0x8508) + fVar82 * *(float *)(iVar5 + 0x8500)
                  ;
                  fVar102 = *(float *)(iVar5 + 0x851c) * fVar101 +
                            *(float *)(iVar5 + 0x8514) * fVar84 +
                            *(float *)(iVar5 + 0x8518) * fVar93 +
                            *(float *)(iVar5 + 0x8510) * fVar82;
                  fVar82 = *(float *)(iVar5 + 0x852c) * fVar101 +
                           *(float *)(iVar5 + 0x8524) * fVar84 +
                           *(float *)(iVar5 + 0x8528) * fVar93 + *(float *)(iVar5 + 0x8520) * fVar82
                  ;
                  local_60 = auVar97._0_4_;
                  fStack_5c = auVar97._4_4_;
                  fStack_58 = auVar97._8_4_;
                  fVar84 = fVar86 * *(float *)(iVar5 + 0x850c) +
                           fStack_5c * *(float *)(iVar5 + 0x8504) +
                           fStack_58 * *(float *)(iVar5 + 0x8508) +
                           (float)local_60 * *(float *)(iVar5 + 0x8500);
                  fVar101 = *(float *)(iVar5 + 0x851c) * fVar86 +
                            *(float *)(iVar5 + 0x8514) * fStack_5c +
                            *(float *)(iVar5 + 0x8518) * fStack_58 +
                            *(float *)(iVar5 + 0x8510) * (float)local_60;
                  fStack_58 = *(float *)(iVar5 + 0x852c) * fVar86 +
                              *(float *)(iVar5 + 0x8524) * fStack_5c +
                              *(float *)(iVar5 + 0x8528) * fStack_58 +
                              *(float *)(iVar5 + 0x8520) * (float)local_60;
                  fStack_5c = fVar101;
                  local_60 = (undefined1  [4])fVar84;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar86 = fVar88 * fVar88 + fVar82 * fVar82 + fVar102 * fVar102;
                    auVar42._4_4_ = fVar86;
                    auVar42._0_4_ = fVar86;
                    auVar42._8_4_ = fVar86;
                    auVar42._12_4_ = fVar86;
                    auVar28 = rsqrtss(auVar42,auVar42);
                    uVar17 = auVar28._0_4_;
                    fVar88 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar88;
                    fVar102 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar102;
                    fVar82 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar82;
                    fVar86 = fVar84 * fVar84 + fStack_58 * fStack_58 + fVar101 * fVar101;
                    auVar43._4_4_ = fVar86;
                    auVar43._0_4_ = fVar86;
                    auVar43._8_4_ = fVar86;
                    auVar43._12_4_ = fVar86;
                    auVar28 = rsqrtss(auVar43,auVar43);
                    uVar17 = auVar28._0_4_;
                    fStack_5c = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar101;
                    local_60 = (undefined1  [4])((float)(-(uint)(0.0 < fVar86) & uVar17) * fVar84);
                    fStack_58 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fStack_58;
                  }
                  fVar84 = 0.0;
                  fVar101 = 0.0;
                  fVar86 = 1.0;
                }
                else {
                  pfVar14 = *(float **)((int)this + 0xabc);
                  pfVar15 = (float *)(local_28 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar81 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                           fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                  fVar134 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                            pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar135 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                            pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x20 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar103 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                            pfVar14[2] * fVar93 + *pfVar14 * fVar82;
                  fVar89 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar90 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                           pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar88 = pfVar14[0x2143] * fVar101 + pfVar14[0x2141] * fVar84 +
                           pfVar14[0x2142] * fVar93 + pfVar14[0x2140] * fVar82;
                  fVar102 = pfVar14[0x2147] * fVar101 + pfVar14[0x2145] * fVar84 +
                            pfVar14[0x2146] * fVar93 + pfVar14[0x2144] * fVar82;
                  fVar82 = pfVar14[0x214b] * fVar101 + pfVar14[0x2149] * fVar84 +
                           pfVar14[0x214a] * fVar93 + pfVar14[0x2148] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar84 = *pfVar15;
                  fVar93 = pfVar15[1];
                  fVar101 = pfVar15[2];
                  fVar86 = pfVar15[3];
                  fVar91 = fVar86 * pfVar14[0x2143] + fVar93 * pfVar14[0x2141] +
                           fVar101 * pfVar14[0x2142] + fVar84 * pfVar14[0x2140];
                  fVar92 = pfVar14[0x2147] * fVar86 + pfVar14[0x2145] * fVar93 +
                           pfVar14[0x2146] * fVar101 + pfVar14[0x2144] * fVar84;
                  fVar80 = pfVar14[0x214b] * fVar86 + pfVar14[0x2149] * fVar93 +
                           pfVar14[0x214a] * fVar101 + pfVar14[0x2148] * fVar84;
                  fStack_5c = fVar92;
                  local_60 = (undefined1  [4])fVar91;
                  fStack_58 = fVar80;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar84 = fVar88 * fVar88 + fVar82 * fVar82 + fVar102 * fVar102;
                    auVar40._4_4_ = fVar84;
                    auVar40._0_4_ = fVar84;
                    auVar40._8_4_ = fVar84;
                    auVar40._12_4_ = fVar84;
                    auVar28 = rsqrtss(auVar40,auVar40);
                    uVar17 = auVar28._0_4_;
                    fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar88;
                    fVar102 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar102;
                    fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar82;
                    fVar84 = fVar91 * fVar91 + fVar80 * fVar80 + fVar92 * fVar92;
                    auVar41._4_4_ = fVar84;
                    auVar41._0_4_ = fVar84;
                    auVar41._8_4_ = fVar84;
                    auVar41._12_4_ = fVar84;
                    auVar28 = rsqrtss(auVar41,auVar41);
                    uVar17 = auVar28._0_4_;
                    fVar91 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar91;
                    fVar92 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar92;
                    fVar80 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar80;
                    fStack_5c = fVar92;
                    local_60 = (undefined1  [4])fVar91;
                    fStack_58 = fVar80;
                  }
                  auVar118._0_4_ = fVar81 * fVar81;
                  auVar118._4_4_ = fVar134 * fVar134;
                  auVar118._8_4_ = fVar135 * fVar135;
                  auVar126._0_4_ = auVar118._0_4_ + auVar118._8_4_ + auVar118._4_4_;
                  auVar126._4_8_ = auVar118._4_8_;
                  auVar126._12_4_ = 0;
                  auVar28 = rsqrtss(auVar126,auVar126);
                  fVar93 = auVar28._0_4_;
                  auVar107._0_4_ = fVar103 * fVar103;
                  auVar107._4_4_ = fVar89 * fVar89;
                  auVar107._8_4_ = fVar90 * fVar90;
                  fVar84 = -(fVar93 * fVar81);
                  fVar101 = -(fVar93 * fVar134);
                  fVar86 = -(fVar93 * fVar135);
                  auVar111._0_4_ = auVar107._0_4_ + auVar107._8_4_ + auVar107._4_4_;
                  auVar111._4_8_ = auVar107._4_8_;
                  auVar111._12_4_ = 0;
                  auVar28 = rsqrtss(auVar111,auVar111);
                  fVar93 = auVar28._0_4_;
                  local_90 = -(fVar93 * fVar103);
                  fStack_8c = -(fVar93 * fVar89);
                  fStack_88 = -(fVar93 * fVar90);
                  fVar93 = fVar84 * fVar88 + fVar86 * fVar82 + fVar101 * fVar102;
                  local_80 = local_90 * fVar91 + fStack_88 * fVar80 + fStack_8c * fVar92;
                }
                fStack_78 = local_80 * 2.0;
                fStack_7c = local_80 * 2.0;
                local_80 = local_80 * 2.0;
                pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                fVar103 = *pfVar15;
                fVar89 = pfVar15[1];
                fVar90 = pfVar15[2];
                fVar91 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                fVar92 = *pfVar15;
                fVar80 = pfVar15[1];
                fVar81 = pfVar15[2];
                fVar134 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                fVar135 = *pfVar15;
                fVar83 = pfVar15[1];
                fVar85 = pfVar15[2];
                fVar87 = pfVar15[3];
                fVar84 = (fVar93 * 2.0 * fVar88 - fVar84) + 0.0;
                fVar101 = (fVar93 * 2.0 * fVar102 - fVar101) + 0.0;
                fVar86 = (fVar93 * 2.0 * fVar82 - fVar86) + 0.0;
                fVar82 = (local_80 * (float)local_60 - local_90) + 0.0;
                fVar93 = (fStack_7c * fStack_5c - fStack_8c) + 0.0;
                fVar88 = (fStack_78 * fStack_58 - fStack_88) + 0.0;
                *(ulonglong *)pfVar20 =
                     CONCAT44(fVar91 * 1.0 + fVar89 * fVar101 + fVar90 * fVar86 + fVar103 * fVar84,
                              fVar87 * 1.0 + fVar83 * fVar101 + fVar85 * fVar86 + fVar135 * fVar84);
                pfVar20[2] = fVar134 * 1.0 + fVar80 * fVar101 + fVar81 * fVar86 + fVar92 * fVar84;
                *(ulonglong *)((int)pfVar20 + param_5) =
                     CONCAT44(fVar91 * 1.0 + fVar89 * fVar93 + fVar90 * fVar88 + fVar103 * fVar82,
                              fVar87 * 1.0 + fVar83 * fVar93 + fVar85 * fVar88 + fVar135 * fVar82);
                *(float *)((int)pfVar20 + param_5 + 8) =
                     fVar134 * 1.0 + fVar80 * fVar93 + fVar81 * fVar88 + fVar92 * fVar82;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 0x40;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (uVar18 != 0) {
              iVar21 = param_6 * 0x20;
              if (*(int *)((int)this + 0x4c4) == 0) {
                fVar86 = 0.0;
                fVar88 = 0.0;
                fVar102 = 1.0;
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                iVar21 = *(int *)((int)this + 0xabc);
                fVar90 = fVar93 * 2.0;
                fVar91 = fVar93 * 2.0;
                fVar92 = fVar93 * 2.0;
                fVar103 = fVar101 * *(float *)(iVar21 + 0x850c) +
                          fVar84 * *(float *)(iVar21 + 0x8504) +
                          fVar93 * *(float *)(iVar21 + 0x8508) +
                          fVar82 * *(float *)(iVar21 + 0x8500);
                fVar89 = fVar101 * *(float *)(iVar21 + 0x851c) +
                         fVar84 * *(float *)(iVar21 + 0x8514) +
                         fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
                ;
                fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) +
                         fVar84 * *(float *)(iVar21 + 0x8524) +
                         fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar45._4_4_ = fVar84;
                  auVar45._0_4_ = fVar84;
                  auVar45._8_4_ = fVar84;
                  auVar45._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar45,auVar45);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
                }
              }
              else {
                pfVar14 = *(float **)((int)this + 0xabc);
                pfVar15 = (float *)(iVar21 + -0x20 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar86 = *pfVar15;
                fVar88 = pfVar15[1];
                fVar102 = pfVar15[2];
                fVar103 = pfVar15[3];
                fVar89 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                fVar80 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
                fVar82 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
                fVar90 = fVar103 * pfVar14[0x2143] + fVar88 * pfVar14[0x2141] +
                         fVar102 * pfVar14[0x2142] + fVar86 * pfVar14[0x2140];
                fVar91 = fVar103 * pfVar14[0x2147] + fVar88 * pfVar14[0x2145] +
                         fVar102 * pfVar14[0x2146] + fVar86 * pfVar14[0x2144];
                fVar92 = fVar103 * pfVar14[0x214b] + fVar88 * pfVar14[0x2149] +
                         fVar102 * pfVar14[0x214a] + fVar86 * pfVar14[0x2148];
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar90 * fVar90 + fVar92 * fVar92 + fVar91 * fVar91;
                  auVar44._4_4_ = fVar84;
                  auVar44._0_4_ = fVar84;
                  auVar44._8_4_ = fVar84;
                  auVar44._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar44,auVar44);
                  uVar13 = auVar28._0_4_;
                  fVar90 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar90;
                  fVar91 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar91;
                  fVar92 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar92;
                }
                auVar119._0_4_ = fVar89 * fVar89;
                auVar119._4_4_ = fVar80 * fVar80;
                auVar119._8_4_ = fVar82 * fVar82;
                auVar127._0_4_ = auVar119._0_4_ + auVar119._8_4_ + auVar119._4_4_;
                auVar127._4_8_ = auVar119._4_8_;
                auVar127._12_4_ = 0;
                auVar28 = rsqrtss(auVar127,auVar127);
                fVar84 = auVar28._0_4_;
                fVar86 = -(fVar84 * fVar89);
                fVar88 = -(fVar84 * fVar80);
                fVar102 = -(fVar84 * fVar82);
                fVar82 = fVar90 * fVar86 + fVar92 * fVar102 + fVar91 * fVar88;
                fVar103 = fVar82 * 2.0;
                fVar89 = fVar82 * 2.0;
                fVar82 = fVar82 * 2.0;
              }
              fVar84 = (fVar103 * fVar90 - fVar86) + 0.0;
              fVar88 = (fVar89 * fVar91 - fVar88) + 0.0;
              fVar82 = (fVar82 * fVar92 - fVar102) + 0.0;
              fVar93 = 1.0;
LAB_100198b6:
              iVar22 = iVar22 * 0x40;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              pfVar2 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar101 = *pfVar2;
              fVar86 = pfVar2[1];
              fVar102 = pfVar2[2];
              fVar103 = pfVar2[3];
              *(ulonglong *)pfVar20 =
                   CONCAT44(fVar93 * pfVar14[3] + fVar88 * pfVar14[1] +
                            fVar82 * pfVar14[2] + fVar84 * *pfVar14,
                            fVar93 * pfVar15[3] + fVar88 * pfVar15[1] +
                            fVar82 * pfVar15[2] + fVar84 * *pfVar15);
              pfVar20[2] = fVar93 * fVar103 + fVar88 * fVar86 + fVar82 * fVar102 + fVar84 * fVar101;
            }
          }
          else if (cVar3 == '\x04') {
            iVar12 = *(int *)((int)this + 0xabc);
            iVar22 = iVar22 * 0x40;
            if (uVar13 != 0) {
              local_28 = 0;
              do {
                if (*(int *)((int)this + 0x4c4) == 0) {
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  pauVar1 = (undefined1 (*) [12])(local_28 + 0x30 + param_3);
                  local_80 = *(float *)(*pauVar1 + 8);
                  auVar97 = *pauVar1;
                  fVar86 = *(float *)pauVar1[1];
                  iVar21 = *(int *)((int)this + 0xabc);
                  local_90 = 0.0;
                  fStack_8c = 0.0;
                  fStack_88 = 1.0;
                  fVar88 = fVar101 * *(float *)(iVar21 + 0x850c) +
                           fVar84 * *(float *)(iVar21 + 0x8504) +
                           fVar93 * *(float *)(iVar21 + 0x8508) +
                           fVar82 * *(float *)(iVar21 + 0x8500);
                  fVar102 = *(float *)(iVar21 + 0x851c) * fVar101 +
                            *(float *)(iVar21 + 0x8514) * fVar84 +
                            *(float *)(iVar21 + 0x8518) * fVar93 +
                            *(float *)(iVar21 + 0x8510) * fVar82;
                  fVar82 = *(float *)(iVar21 + 0x852c) * fVar101 +
                           *(float *)(iVar21 + 0x8524) * fVar84 +
                           *(float *)(iVar21 + 0x8528) * fVar93 +
                           *(float *)(iVar21 + 0x8520) * fVar82;
                  local_60 = auVar97._0_4_;
                  fStack_5c = auVar97._4_4_;
                  fStack_58 = auVar97._8_4_;
                  fVar84 = fVar86 * *(float *)(iVar21 + 0x850c) +
                           fStack_5c * *(float *)(iVar21 + 0x8504) +
                           fStack_58 * *(float *)(iVar21 + 0x8508) +
                           (float)local_60 * *(float *)(iVar21 + 0x8500);
                  fVar101 = *(float *)(iVar21 + 0x851c) * fVar86 +
                            *(float *)(iVar21 + 0x8514) * fStack_5c +
                            *(float *)(iVar21 + 0x8518) * fStack_58 +
                            *(float *)(iVar21 + 0x8510) * (float)local_60;
                  fStack_58 = *(float *)(iVar21 + 0x852c) * fVar86 +
                              *(float *)(iVar21 + 0x8524) * fStack_5c +
                              *(float *)(iVar21 + 0x8528) * fStack_58 +
                              *(float *)(iVar21 + 0x8520) * (float)local_60;
                  fStack_5c = fVar101;
                  local_60 = (undefined1  [4])fVar84;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar86 = fVar88 * fVar88 + fVar82 * fVar82 + fVar102 * fVar102;
                    auVar36._4_4_ = fVar86;
                    auVar36._0_4_ = fVar86;
                    auVar36._8_4_ = fVar86;
                    auVar36._12_4_ = fVar86;
                    auVar28 = rsqrtss(auVar36,auVar36);
                    uVar17 = auVar28._0_4_;
                    fVar88 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar88;
                    fVar102 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar102;
                    fVar82 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar82;
                    fVar86 = fVar84 * fVar84 + fStack_58 * fStack_58 + fVar101 * fVar101;
                    auVar37._4_4_ = fVar86;
                    auVar37._0_4_ = fVar86;
                    auVar37._8_4_ = fVar86;
                    auVar37._12_4_ = fVar86;
                    auVar28 = rsqrtss(auVar37,auVar37);
                    uVar17 = auVar28._0_4_;
                    fStack_5c = (float)(-(uint)(0.0 < fVar86) & uVar17) * fVar101;
                    local_60 = (undefined1  [4])((float)(-(uint)(0.0 < fVar86) & uVar17) * fVar84);
                    fStack_58 = (float)(-(uint)(0.0 < fVar86) & uVar17) * fStack_58;
                  }
                  fVar84 = 0.0;
                  fVar101 = 0.0;
                  fVar86 = 1.0;
                }
                else {
                  pfVar14 = *(float **)((int)this + 0xabc);
                  pfVar15 = (float *)(local_28 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar103 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                            fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                  fVar89 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar90 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                           pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x20 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar81 = pfVar14[3] * fVar101 + pfVar14[1] * fVar84 +
                           pfVar14[2] * fVar93 + *pfVar14 * fVar82;
                  fVar134 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                            pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar135 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                            pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar88 = pfVar14[0x2143] * fVar101 + pfVar14[0x2141] * fVar84 +
                           pfVar14[0x2142] * fVar93 + pfVar14[0x2140] * fVar82;
                  fVar102 = pfVar14[0x2147] * fVar101 + pfVar14[0x2145] * fVar84 +
                            pfVar14[0x2146] * fVar93 + pfVar14[0x2144] * fVar82;
                  fVar82 = pfVar14[0x214b] * fVar101 + pfVar14[0x2149] * fVar84 +
                           pfVar14[0x214a] * fVar93 + pfVar14[0x2148] * fVar82;
                  pfVar15 = (float *)(local_28 + 0x30 + param_3);
                  fVar84 = *pfVar15;
                  fVar93 = pfVar15[1];
                  fVar101 = pfVar15[2];
                  fVar86 = pfVar15[3];
                  fVar91 = fVar93 * pfVar14[0x2141] + fVar86 * pfVar14[0x2143] +
                           fVar84 * pfVar14[0x2140] + fVar101 * pfVar14[0x2142];
                  fVar92 = pfVar14[0x2145] * fVar93 + pfVar14[0x2147] * fVar86 +
                           pfVar14[0x2144] * fVar84 + pfVar14[0x2146] * fVar101;
                  fVar80 = pfVar14[0x214b] * fVar86 + pfVar14[0x2149] * fVar93 +
                           pfVar14[0x214a] * fVar101 + pfVar14[0x2148] * fVar84;
                  fStack_5c = fVar92;
                  local_60 = (undefined1  [4])fVar91;
                  fStack_58 = fVar80;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar84 = fVar88 * fVar88 + fVar82 * fVar82 + fVar102 * fVar102;
                    auVar34._4_4_ = fVar84;
                    auVar34._0_4_ = fVar84;
                    auVar34._8_4_ = fVar84;
                    auVar34._12_4_ = fVar84;
                    auVar28 = rsqrtss(auVar34,auVar34);
                    uVar17 = auVar28._0_4_;
                    fVar88 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar88;
                    fVar102 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar102;
                    fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar82;
                    fVar84 = fVar91 * fVar91 + fVar80 * fVar80 + fVar92 * fVar92;
                    auVar35._4_4_ = fVar84;
                    auVar35._0_4_ = fVar84;
                    auVar35._8_4_ = fVar84;
                    auVar35._12_4_ = fVar84;
                    auVar28 = rsqrtss(auVar35,auVar35);
                    uVar17 = auVar28._0_4_;
                    fVar91 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar91;
                    fVar92 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar92;
                    fVar80 = (float)(-(uint)(0.0 < fVar84) & uVar17) * fVar80;
                    fStack_5c = fVar92;
                    local_60 = (undefined1  [4])fVar91;
                    fStack_58 = fVar80;
                  }
                  auVar116._0_4_ = fVar103 * fVar103;
                  auVar116._4_4_ = fVar89 * fVar89;
                  auVar116._8_4_ = fVar90 * fVar90;
                  auVar124._0_4_ = auVar116._0_4_ + auVar116._8_4_ + auVar116._4_4_;
                  auVar124._4_8_ = auVar116._4_8_;
                  auVar124._12_4_ = 0;
                  auVar28 = rsqrtss(auVar124,auVar124);
                  fVar93 = auVar28._0_4_;
                  auVar106._0_4_ = fVar81 * fVar81;
                  auVar106._4_4_ = fVar134 * fVar134;
                  auVar106._8_4_ = fVar135 * fVar135;
                  fVar84 = -(fVar93 * fVar103);
                  fVar101 = -(fVar93 * fVar89);
                  fVar86 = -(fVar93 * fVar90);
                  auVar110._0_4_ = auVar106._0_4_ + auVar106._8_4_ + auVar106._4_4_;
                  auVar110._4_8_ = auVar106._4_8_;
                  auVar110._12_4_ = 0;
                  auVar28 = rsqrtss(auVar110,auVar110);
                  fVar93 = auVar28._0_4_;
                  local_90 = -(fVar93 * fVar81);
                  fStack_8c = -(fVar93 * fVar134);
                  fStack_88 = -(fVar93 * fVar135);
                  fVar93 = fVar84 * fVar88 + fVar86 * fVar82 + fVar101 * fVar102;
                  local_80 = local_90 * fVar91 + fStack_88 * fVar80 + fStack_8c * fVar92;
                }
                fStack_78 = local_80 * 2.0;
                fStack_7c = local_80 * 2.0;
                local_80 = local_80 * 2.0;
                pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
                fVar103 = *pfVar15;
                fVar89 = pfVar15[1];
                fVar90 = pfVar15[2];
                fVar91 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0xb0 + iVar22);
                fVar92 = *pfVar15;
                fVar80 = pfVar15[1];
                fVar81 = pfVar15[2];
                fVar134 = pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0xa0 + iVar22);
                fVar135 = *pfVar15;
                fVar83 = pfVar15[1];
                fVar85 = pfVar15[2];
                fVar87 = pfVar15[3];
                fVar84 = (fVar93 * 2.0 * fVar88 - fVar84) + 0.0;
                fVar101 = (fVar93 * 2.0 * fVar102 - fVar101) + 0.0;
                fVar86 = (fVar93 * 2.0 * fVar82 - fVar86) + 0.0;
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                fVar82 = (local_80 * (float)local_60 - local_90) + 0.0;
                fVar93 = (fStack_7c * fStack_5c - fStack_8c) + 0.0;
                fVar88 = (fStack_78 * fStack_58 - fStack_88) + 0.0;
                pfVar14 = (float *)(iVar12 + 0x80 + iVar22);
                auVar75._0_4_ =
                     pfVar14[3] * 1.0 + fVar93 * pfVar14[1] +
                     fVar88 * pfVar14[2] + fVar82 * *pfVar14;
                auVar75._4_4_ = fVar91 * 1.0 + fVar89 * fVar93 + fVar90 * fVar88 + fVar103 * fVar82;
                auVar75._8_4_ = fVar87 * 1.0 + fVar83 * fVar93 + fVar85 * fVar88 + fVar135 * fVar82;
                auVar75._12_4_ = fVar134 * 1.0 + fVar80 * fVar93 + fVar81 * fVar88 + fVar92 * fVar82
                ;
                *pfVar20 = pfVar15[3] * 1.0 + fVar101 * pfVar15[1] +
                           fVar86 * pfVar15[2] + fVar84 * *pfVar15;
                pfVar20[1] = fVar91 * 1.0 + fVar89 * fVar101 + fVar90 * fVar86 + fVar103 * fVar84;
                pfVar20[2] = fVar87 * 1.0 + fVar83 * fVar101 + fVar85 * fVar86 + fVar135 * fVar84;
                pfVar20[3] = fVar134 * 1.0 + fVar80 * fVar101 + fVar81 * fVar86 + fVar92 * fVar84;
                *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar75;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                local_28 = local_28 + 0x40;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (uVar18 != 0) {
              iVar21 = param_6 * 0x20;
              if (*(int *)((int)this + 0x4c4) == 0) {
                fVar86 = 0.0;
                fVar88 = 0.0;
                fVar102 = 1.0;
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                iVar21 = *(int *)((int)this + 0xabc);
                fVar91 = fVar93 * 2.0;
                fVar92 = fVar93 * 2.0;
                fVar90 = fVar93 * 2.0;
                fVar103 = fVar101 * *(float *)(iVar21 + 0x850c) +
                          fVar84 * *(float *)(iVar21 + 0x8504) +
                          fVar93 * *(float *)(iVar21 + 0x8508) +
                          fVar82 * *(float *)(iVar21 + 0x8500);
                fVar89 = fVar101 * *(float *)(iVar21 + 0x851c) +
                         fVar84 * *(float *)(iVar21 + 0x8514) +
                         fVar93 * *(float *)(iVar21 + 0x8518) + fVar82 * *(float *)(iVar21 + 0x8510)
                ;
                fVar82 = fVar101 * *(float *)(iVar21 + 0x852c) +
                         fVar84 * *(float *)(iVar21 + 0x8524) +
                         fVar93 * *(float *)(iVar21 + 0x8528) + fVar82 * *(float *)(iVar21 + 0x8520)
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar39._4_4_ = fVar84;
                  auVar39._0_4_ = fVar84;
                  auVar39._8_4_ = fVar84;
                  auVar39._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar39,auVar39);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
                }
              }
              else {
                pfVar14 = *(float **)((int)this + 0xabc);
                pfVar15 = (float *)(iVar21 + -0x20 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                pfVar15 = (float *)(iVar21 + -0x10 + param_3);
                fVar86 = *pfVar15;
                fVar88 = pfVar15[1];
                fVar102 = pfVar15[2];
                fVar90 = pfVar15[3];
                fVar91 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                fVar92 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
                fVar84 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
                fVar103 = fVar90 * pfVar14[0x2143] + fVar88 * pfVar14[0x2141] +
                          fVar102 * pfVar14[0x2142] + fVar86 * pfVar14[0x2140];
                fVar89 = fVar90 * pfVar14[0x2147] + fVar88 * pfVar14[0x2145] +
                         fVar102 * pfVar14[0x2146] + fVar86 * pfVar14[0x2144];
                fVar82 = fVar90 * pfVar14[0x214b] + fVar88 * pfVar14[0x2149] +
                         fVar102 * pfVar14[0x214a] + fVar86 * pfVar14[0x2148];
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar93 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar38._4_4_ = fVar93;
                  auVar38._0_4_ = fVar93;
                  auVar38._8_4_ = fVar93;
                  auVar38._12_4_ = fVar93;
                  auVar28 = rsqrtss(auVar38,auVar38);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar82;
                }
                auVar117._0_4_ = fVar91 * fVar91;
                auVar117._4_4_ = fVar92 * fVar92;
                auVar117._8_4_ = fVar84 * fVar84;
                auVar125._0_4_ = auVar117._0_4_ + auVar117._8_4_ + auVar117._4_4_;
                auVar125._4_8_ = auVar117._4_8_;
                auVar125._12_4_ = 0;
                auVar28 = rsqrtss(auVar125,auVar125);
                fVar93 = auVar28._0_4_;
                fVar86 = -(fVar93 * fVar91);
                fVar88 = -(fVar93 * fVar92);
                fVar102 = -(fVar93 * fVar84);
                fVar90 = fVar86 * fVar103 + fVar102 * fVar82 + fVar88 * fVar89;
                fVar91 = fVar90 * 2.0;
                fVar92 = fVar90 * 2.0;
                fVar90 = fVar90 * 2.0;
              }
              fVar91 = (fVar91 * fVar103 - fVar86) + 0.0;
              fVar92 = (fVar92 * fVar89 - fVar88) + 0.0;
              fVar80 = (fVar90 * fVar82 - fVar102) + 0.0;
              pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
              pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
              pfVar2 = (float *)(iVar12 + 0xa0 + iVar22);
              fVar82 = fVar91 * *pfVar2;
              fVar84 = fVar92 * pfVar2[1];
              fVar86 = fVar80 * pfVar2[2];
              fVar88 = pfVar2[3] * 1.0;
              pfVar2 = (float *)(iVar12 + 0xb0 + iVar22);
              fVar93 = fVar91 * *pfVar2;
              fVar101 = fVar92 * pfVar2[1];
              fVar102 = fVar80 * pfVar2[2];
              fVar103 = pfVar2[3] * 1.0;
              fVar89 = fVar80 * pfVar15[2] + fVar91 * *pfVar15;
              fVar90 = pfVar15[3] * 1.0 + fVar92 * pfVar15[1];
              fVar91 = fVar80 * pfVar14[2] + fVar91 * *pfVar14;
              fVar92 = pfVar14[3] * 1.0 + fVar92 * pfVar14[1];
LAB_1001975e:
              *pfVar20 = fVar90 + fVar89;
              pfVar20[1] = fVar92 + fVar91;
              pfVar20[2] = fVar88 + fVar84 + fVar86 + fVar82;
              pfVar20[3] = fVar103 + fVar101 + fVar102 + fVar93;
            }
          }
          else {
            if (uVar13 != 0) {
              iVar22 = 0;
              do {
                if (*(int *)((int)this + 0x4c4) == 0) {
                  pfVar15 = (float *)(iVar22 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  pauVar1 = (undefined1 (*) [12])(iVar22 + 0x30 + param_3);
                  fVar86 = *(float *)(*pauVar1 + 8);
                  auVar97 = *pauVar1;
                  fVar88 = *(float *)pauVar1[1];
                  iVar12 = *(int *)((int)this + 0xabc);
                  auVar108 = *(undefined1 (*) [12])(iVar12 + 0x8500);
                  fVar102 = fVar101 * *(float *)(iVar12 + 0x850c) +
                            fVar84 * *(float *)(iVar12 + 0x8504) +
                            fVar93 * *(float *)(iVar12 + 0x8508) +
                            fVar82 * *(float *)*(undefined1 (*) [12])(iVar12 + 0x8500);
                  fVar103 = *(float *)(iVar12 + 0x851c) * fVar101 +
                            *(float *)(iVar12 + 0x8514) * fVar84 +
                            *(float *)(iVar12 + 0x8518) * fVar93 +
                            *(float *)(iVar12 + 0x8510) * fVar82;
                  fVar82 = *(float *)(iVar12 + 0x852c) * fVar101 +
                           *(float *)(iVar12 + 0x8524) * fVar84 +
                           *(float *)(iVar12 + 0x8528) * fVar93 +
                           *(float *)(iVar12 + 0x8520) * fVar82;
                  local_60 = auVar97._0_4_;
                  fStack_5c = auVar97._4_4_;
                  fStack_58 = auVar97._8_4_;
                  local_40 = auVar108._0_4_;
                  fStack_3c = auVar108._4_4_;
                  uStack_38._0_4_ = auVar108._8_4_;
                  fVar84 = fVar88 * *(float *)(iVar12 + 0x850c) + fStack_5c * fStack_3c +
                           fStack_58 * (float)uStack_38 + (float)local_60 * (float)local_40;
                  fVar101 = *(float *)(iVar12 + 0x851c) * fVar88 +
                            *(float *)(iVar12 + 0x8514) * fStack_5c +
                            *(float *)(iVar12 + 0x8518) * fStack_58 +
                            *(float *)(iVar12 + 0x8510) * (float)local_60;
                  fVar88 = *(float *)(iVar12 + 0x852c) * fVar88 +
                           *(float *)(iVar12 + 0x8524) * fStack_5c +
                           *(float *)(iVar12 + 0x8528) * fStack_58 +
                           *(float *)(iVar12 + 0x8520) * (float)local_60;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar89 = fVar102 * fVar102 + fVar82 * fVar82 + fVar103 * fVar103;
                    auVar30._4_4_ = fVar89;
                    auVar30._0_4_ = fVar89;
                    auVar30._8_4_ = fVar89;
                    auVar30._12_4_ = fVar89;
                    auVar28 = rsqrtss(auVar30,auVar30);
                    uVar17 = auVar28._0_4_;
                    fVar102 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar102;
                    fVar103 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar103;
                    fVar82 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar82;
                    fVar89 = fVar84 * fVar84 + fVar88 * fVar88 + fVar101 * fVar101;
                    auVar31._4_4_ = fVar89;
                    auVar31._0_4_ = fVar89;
                    auVar31._8_4_ = fVar89;
                    auVar31._12_4_ = fVar89;
                    auVar28 = rsqrtss(auVar31,auVar31);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar101;
                    fVar88 = (float)(-(uint)(0.0 < fVar89) & uVar17) * fVar88;
                  }
                  fVar89 = 0.0;
                  fVar90 = 0.0;
                  fVar91 = 1.0;
                  fVar92 = fVar89;
                  fVar80 = fVar90;
                  fVar81 = fVar91;
                }
                else {
                  pfVar14 = *(float **)((int)this + 0xabc);
                  pfVar15 = (float *)(iVar22 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar90 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                           fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                  fVar91 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar134 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                            pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(iVar22 + 0x20 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar92 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                           fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                  fVar80 = pfVar14[7] * fVar101 + pfVar14[5] * fVar84 +
                           pfVar14[6] * fVar93 + pfVar14[4] * fVar82;
                  fVar81 = pfVar14[0xb] * fVar101 + pfVar14[9] * fVar84 +
                           pfVar14[10] * fVar93 + pfVar14[8] * fVar82;
                  pfVar15 = (float *)(iVar22 + 0x10 + param_3);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                  fVar102 = fVar101 * pfVar14[0x2143] + fVar84 * pfVar14[0x2141] +
                            fVar93 * pfVar14[0x2142] + fVar82 * pfVar14[0x2140];
                  fVar103 = pfVar14[0x2147] * fVar101 + pfVar14[0x2145] * fVar84 +
                            pfVar14[0x2146] * fVar93 + pfVar14[0x2144] * fVar82;
                  fVar82 = pfVar14[0x214b] * fVar101 + pfVar14[0x2149] * fVar84 +
                           pfVar14[0x214a] * fVar93 + pfVar14[0x2148] * fVar82;
                  pfVar15 = (float *)(iVar22 + 0x30 + param_3);
                  fVar93 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar89 = pfVar15[3];
                  fVar84 = pfVar14[0x2143] * fVar89 + pfVar14[0x2141] * fVar86 +
                           pfVar14[0x2142] * fVar88 + pfVar14[0x2140] * fVar93;
                  fVar101 = pfVar14[0x2147] * fVar89 + pfVar14[0x2145] * fVar86 +
                            pfVar14[0x2146] * fVar88 + pfVar14[0x2144] * fVar93;
                  fVar88 = pfVar14[0x214b] * fVar89 + pfVar14[0x2149] * fVar86 +
                           pfVar14[0x214a] * fVar88 + pfVar14[0x2148] * fVar93;
                  if (*(int *)((int)this + 0x4c8) != 0) {
                    fVar93 = fVar102 * fVar102 + fVar82 * fVar82 + fVar103 * fVar103;
                    auVar27._4_4_ = fVar93;
                    auVar27._0_4_ = fVar93;
                    auVar27._8_4_ = fVar93;
                    auVar27._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar27,auVar27);
                    uVar17 = auVar28._0_4_;
                    fVar102 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar102;
                    fVar103 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar103;
                    fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar82;
                    fVar93 = fVar84 * fVar84 + fVar88 * fVar88 + fVar101 * fVar101;
                    auVar29._4_4_ = fVar93;
                    auVar29._0_4_ = fVar93;
                    auVar29._8_4_ = fVar93;
                    auVar29._12_4_ = fVar93;
                    auVar28 = rsqrtss(auVar29,auVar29);
                    uVar17 = auVar28._0_4_;
                    fVar84 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar84;
                    fVar101 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar101;
                    fVar88 = (float)(-(uint)(0.0 < fVar93) & uVar17) * fVar88;
                  }
                  auVar104._0_4_ = fVar90 * fVar90;
                  auVar104._4_4_ = fVar91 * fVar91;
                  auVar104._8_4_ = fVar134 * fVar134;
                  auVar109._0_4_ = auVar104._0_4_ + auVar104._8_4_ + auVar104._4_4_;
                  auVar109._4_8_ = auVar104._4_8_;
                  auVar109._12_4_ = 0;
                  auVar28 = rsqrtss(auVar109,auVar109);
                  fVar93 = auVar28._0_4_;
                  auVar95._0_4_ = fVar92 * fVar92;
                  auVar95._4_4_ = fVar80 * fVar80;
                  auVar95._8_4_ = fVar81 * fVar81;
                  fVar89 = -(fVar93 * fVar90);
                  fVar90 = -(fVar93 * fVar91);
                  fVar91 = -(fVar93 * fVar134);
                  auVar98._0_4_ = auVar95._0_4_ + auVar95._8_4_ + auVar95._4_4_;
                  auVar98._4_8_ = auVar95._4_8_;
                  auVar98._12_4_ = 0;
                  auVar28 = rsqrtss(auVar98,auVar98);
                  fVar134 = auVar28._0_4_;
                  fVar93 = fVar89 * fVar102 + fVar91 * fVar82 + fVar90 * fVar103;
                  fVar86 = -(fVar134 * fVar92) * fVar84 + -(fVar134 * fVar81) * fVar88 +
                           -(fVar134 * fVar80) * fVar101;
                  fVar92 = -(fVar134 * fVar92);
                  fVar80 = -(fVar134 * fVar80);
                  fVar81 = -(fVar134 * fVar81);
                }
                iVar22 = iVar22 + 0x40;
                *(ulonglong *)pfVar20 =
                     CONCAT44(fVar93 * 2.0 * fVar103 - fVar90,fVar93 * 2.0 * fVar102 - fVar89);
                pfVar20[2] = fVar93 * 2.0 * fVar82 - fVar91;
                *(ulonglong *)((int)pfVar20 + param_5) =
                     CONCAT44(fVar86 * 2.0 * fVar101 - fVar80,fVar86 * 2.0 * fVar84 - fVar92);
                *(float *)((int)pfVar20 + param_5 + 8) = fVar86 * 2.0 * fVar88 - fVar81;
                pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
            if (uVar18 != 0) {
              iVar22 = param_6 * 0x20;
              if (*(int *)((int)this + 0x4c4) == 0) {
                fVar86 = 0.0;
                fVar88 = 0.0;
                fVar102 = 1.0;
                pfVar15 = (float *)(iVar22 + -0x10 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                iVar22 = *(int *)((int)this + 0xabc);
                auVar105._0_4_ = fVar93 * 2.0;
                auVar105._4_4_ = fVar93 * 2.0;
                auVar105._8_4_ = fVar93 * 2.0;
                fVar103 = fVar101 * *(float *)(iVar22 + 0x850c) +
                          fVar84 * *(float *)(iVar22 + 0x8504) +
                          fVar93 * *(float *)(iVar22 + 0x8508) +
                          fVar82 * *(float *)(iVar22 + 0x8500);
                fVar89 = fVar101 * *(float *)(iVar22 + 0x851c) +
                         fVar84 * *(float *)(iVar22 + 0x8514) +
                         fVar93 * *(float *)(iVar22 + 0x8518) + fVar82 * *(float *)(iVar22 + 0x8510)
                ;
                fVar82 = fVar101 * *(float *)(iVar22 + 0x852c) +
                         fVar84 * *(float *)(iVar22 + 0x8524) +
                         fVar93 * *(float *)(iVar22 + 0x8528) + fVar82 * *(float *)(iVar22 + 0x8520)
                ;
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar84 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar33._4_4_ = fVar84;
                  auVar33._0_4_ = fVar84;
                  auVar33._8_4_ = fVar84;
                  auVar33._12_4_ = fVar84;
                  auVar28 = rsqrtss(auVar33,auVar33);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar84) & uVar13) * fVar82;
                }
              }
              else {
                pfVar14 = *(float **)((int)this + 0xabc);
                pfVar15 = (float *)(iVar22 + -0x20 + param_3);
                fVar82 = *pfVar15;
                fVar84 = pfVar15[1];
                fVar93 = pfVar15[2];
                fVar101 = pfVar15[3];
                pfVar15 = (float *)(iVar22 + -0x10 + param_3);
                fVar86 = *pfVar15;
                fVar88 = pfVar15[1];
                fVar102 = pfVar15[2];
                fVar90 = pfVar15[3];
                fVar91 = fVar101 * pfVar14[3] + fVar84 * pfVar14[1] +
                         fVar93 * pfVar14[2] + fVar82 * *pfVar14;
                fVar92 = fVar101 * pfVar14[7] + fVar84 * pfVar14[5] +
                         fVar93 * pfVar14[6] + fVar82 * pfVar14[4];
                fVar84 = fVar101 * pfVar14[0xb] + fVar84 * pfVar14[9] +
                         fVar93 * pfVar14[10] + fVar82 * pfVar14[8];
                fVar103 = fVar90 * pfVar14[0x2143] + fVar88 * pfVar14[0x2141] +
                          fVar102 * pfVar14[0x2142] + fVar86 * pfVar14[0x2140];
                fVar89 = fVar90 * pfVar14[0x2147] + fVar88 * pfVar14[0x2145] +
                         fVar102 * pfVar14[0x2146] + fVar86 * pfVar14[0x2144];
                fVar82 = fVar90 * pfVar14[0x214b] + fVar88 * pfVar14[0x2149] +
                         fVar102 * pfVar14[0x214a] + fVar86 * pfVar14[0x2148];
                if (*(int *)((int)this + 0x4c8) != 0) {
                  fVar93 = fVar103 * fVar103 + fVar82 * fVar82 + fVar89 * fVar89;
                  auVar32._4_4_ = fVar93;
                  auVar32._0_4_ = fVar93;
                  auVar32._8_4_ = fVar93;
                  auVar32._12_4_ = fVar93;
                  auVar28 = rsqrtss(auVar32,auVar32);
                  uVar13 = auVar28._0_4_;
                  fVar103 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar103;
                  fVar89 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar89;
                  fVar82 = (float)(-(uint)(0.0 < fVar93) & uVar13) * fVar82;
                }
                auVar115._0_4_ = fVar91 * fVar91;
                auVar115._4_4_ = fVar92 * fVar92;
                auVar115._8_4_ = fVar84 * fVar84;
                auVar123._0_4_ = auVar115._0_4_ + auVar115._8_4_ + auVar115._4_4_;
                auVar123._4_8_ = auVar115._4_8_;
                auVar123._12_4_ = 0;
                auVar28 = rsqrtss(auVar123,auVar123);
                fVar93 = auVar28._0_4_;
                fVar86 = -(fVar93 * fVar91);
                fVar88 = -(fVar93 * fVar92);
                fVar102 = -(fVar93 * fVar84);
                fVar84 = fVar86 * fVar103 + fVar102 * fVar82 + fVar88 * fVar89;
                auVar105._0_4_ = fVar84 * 2.0;
                auVar105._4_4_ = fVar84 * 2.0;
                auVar105._8_4_ = fVar84 * 2.0;
              }
              *(ulonglong *)pfVar20 =
                   CONCAT44(auVar105._4_4_ * fVar89 - fVar88,auVar105._0_4_ * fVar103 - fVar86);
              pfVar20[2] = auVar105._8_4_ * fVar82 - fVar102;
            }
          }
        }
        else {
          cVar4 = *(char *)((int)piVar23 + 9);
          if (cVar4 == '\x01') {
            if (cVar3 == '\x01') {
              local_30 = *(int *)((int)this + 0xabc);
              local_28 = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                  }
                  else {
                    fVar93 = 1.0;
                    pfVar15 = (float *)((param_7 + local_28 * 2) * piVar23[1] + *piVar23);
                    fVar82 = *(float *)((int)pfVar15 + piVar23[1]);
                    fVar84 = *pfVar15;
                  }
                  local_28 = local_28 + 1;
                  pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                  fVar101 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar102 = pfVar15[3];
                  *pfVar20 = fVar102 * 0.0 + fVar86 * fVar93 + fVar88 * 0.0 + fVar101 * fVar84;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar102 * 0.0 + fVar86 * fVar93 + fVar88 * 0.0 + fVar101 * fVar82;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_28 < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar82 = 0.0;
                  fVar84 = 0.0;
                }
                else {
                  fVar82 = *(float *)(*piVar23 + piVar23[1] * iVar11);
                  fVar84 = 1.0;
                }
                fVar93 = 0.0;
LAB_1001a5d3:
                pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                fVar82 = pfVar15[2] * 0.0 + fVar82 * *pfVar15;
                fVar84 = fVar93 * pfVar15[3] + fVar84 * pfVar15[1];
LAB_10019b28:
                *pfVar20 = fVar84 + fVar82;
              }
            }
            else if (cVar3 == '\x02') {
              local_30 = *(int *)((int)this + 0xabc);
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                  }
                  else {
                    fVar93 = 1.0;
                    pfVar15 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    fVar82 = *(float *)((int)pfVar15 + piVar23[1]);
                    fVar84 = *pfVar15;
                  }
                  local_2c = local_2c + 1;
                  pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                  fVar101 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar102 = pfVar15[3];
                  pfVar15 = (float *)(local_30 + 0x90 + iVar22 * 0x40);
                  fVar103 = *pfVar15;
                  fVar89 = pfVar15[1];
                  fVar90 = pfVar15[2];
                  fVar91 = pfVar15[3];
                  *pfVar20 = fVar102 * 0.0 + fVar86 * fVar93 + fVar88 * 0.0 + fVar101 * fVar84;
                  pfVar20[1] = fVar91 * 0.0 + fVar89 * fVar93 + fVar90 * 0.0 + fVar103 * fVar84;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar102 * 0.0 + fVar93 * fVar86 + fVar88 * 0.0 + fVar82 * fVar101;
                  ((float *)((int)pfVar20 + param_5))[1] =
                       fVar91 * 0.0 + fVar89 * fVar93 + fVar90 * 0.0 + fVar103 * fVar82;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar93 = 0.0;
                  fVar101 = 0.0;
                }
                else {
                  fVar93 = *(float *)(*piVar23 + piVar23[1] * iVar11);
                  fVar101 = 1.0;
                }
                fVar86 = 0.0;
                fVar82 = 0.0;
LAB_10019a0c:
                pfVar15 = (float *)(local_30 + 0x90 + iVar22 * 0x40);
                fVar103 = fVar93 * *pfVar15;
                fVar89 = fVar101 * pfVar15[1];
                fVar84 = fVar82 * pfVar15[2];
                fVar102 = fVar86 * pfVar15[3];
                pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                fVar93 = fVar93 * *pfVar15;
                fVar101 = fVar101 * pfVar15[1];
                fVar82 = fVar82 * pfVar15[2];
                fVar86 = fVar86 * pfVar15[3];
                goto LAB_10019a2a;
              }
            }
            else if (cVar3 == '\x03') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    local_60 = (undefined1  [4])0x0;
                    fStack_5c = 0.0;
                  }
                  else {
                    fVar84 = 1.0;
                    pfVar15 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    local_60 = *(undefined1 (*) [4])((int)pfVar15 + piVar23[1]);
                    fVar82 = *pfVar15;
                    fStack_5c = 1.0;
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  fVar93 = *pfVar15;
                  fVar101 = pfVar15[1];
                  fVar86 = pfVar15[2];
                  fVar88 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar102 = *pfVar15;
                  fVar103 = pfVar15[1];
                  fVar89 = pfVar15[2];
                  fVar90 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar91 = *pfVar15;
                  fVar92 = pfVar15[1];
                  fVar80 = pfVar15[2];
                  fVar81 = pfVar15[3];
                  local_2c = local_2c + 1;
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar90 * 0.0 + fVar103 * fVar84 + fVar89 * 0.0 + fVar102 * fVar82,
                                fVar88 * 0.0 + fVar84 * fVar101 + fVar86 * 0.0 + fVar82 * fVar93);
                  pfVar20[2] = fVar81 * 0.0 + fVar92 * fVar84 + fVar80 * 0.0 + fVar91 * fVar82;
                  *(ulonglong *)((int)pfVar20 + param_5) =
                       CONCAT44(fVar90 * 0.0 + fVar103 * fStack_5c +
                                fVar89 * 0.0 + fVar102 * (float)local_60,
                                fVar88 * 0.0 + fVar101 * fStack_5c +
                                fVar86 * 0.0 + fVar93 * (float)local_60);
                  *(float *)((int)pfVar20 + param_5 + 8) =
                       fVar81 * 0.0 + fVar92 * fStack_5c + fVar80 * 0.0 + fVar91 * (float)local_60;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar84 = 0.0;
                  fVar88 = 0.0;
                }
                else {
                  fVar84 = *(float *)(*piVar23 + piVar23[1] * iVar11);
                  fVar88 = 1.0;
                }
                fVar93 = 0.0;
                fVar82 = 0.0;
                goto LAB_100198b6;
              }
            }
            else if (cVar3 == '\x04') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    local_50 = (undefined1  [4])0x0;
                    fStack_4c = 0.0;
                  }
                  else {
                    fVar84 = 1.0;
                    pfVar15 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    local_50 = *(undefined1 (*) [4])((int)pfVar15 + piVar23[1]);
                    fVar82 = *pfVar15;
                    fStack_4c = 1.0;
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  pfVar14 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar93 = *pfVar14;
                  fVar101 = pfVar14[1];
                  fVar86 = pfVar14[2];
                  fVar88 = pfVar14[3];
                  pfVar14 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar102 = *pfVar14;
                  fVar103 = pfVar14[1];
                  fVar89 = pfVar14[2];
                  fVar90 = pfVar14[3];
                  pfVar14 = (float *)(iVar12 + 0xb0 + iVar21);
                  fVar91 = *pfVar14;
                  fVar92 = pfVar14[1];
                  fVar80 = pfVar14[2];
                  fVar81 = pfVar14[3];
                  local_2c = local_2c + 1;
                  pfVar14 = (float *)(iVar12 + 0x80 + iVar21);
                  auVar74._0_4_ =
                       pfVar14[3] * 0.0 + fStack_4c * pfVar14[1] +
                       pfVar14[2] * 0.0 + (float)local_50 * *pfVar14;
                  auVar74._4_4_ =
                       fVar88 * 0.0 + fVar101 * fStack_4c + fVar86 * 0.0 + fVar93 * (float)local_50;
                  auVar74._8_4_ =
                       fVar90 * 0.0 + fVar103 * fStack_4c + fVar89 * 0.0 + fVar102 * (float)local_50
                  ;
                  auVar74._12_4_ =
                       fVar81 * 0.0 + fVar92 * fStack_4c + fVar80 * 0.0 + fVar91 * (float)local_50;
                  *pfVar20 = pfVar15[3] * 0.0 + pfVar15[1] * fVar84 +
                             pfVar15[2] * 0.0 + *pfVar15 * fVar82;
                  pfVar20[1] = fVar88 * 0.0 + fVar101 * fVar84 + fVar86 * 0.0 + fVar93 * fVar82;
                  pfVar20[2] = fVar103 * fVar84 + fVar90 * 0.0 + fVar102 * fVar82 + fVar89 * 0.0;
                  pfVar20[3] = fVar92 * fVar84 + fVar81 * 0.0 + fVar91 * fVar82 + fVar80 * 0.0;
                  *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar74;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar91 = 0.0;
                  fVar92 = 0.0;
                }
                else {
                  fVar91 = *(float *)(*piVar23 + piVar23[1] * iVar11);
                  fVar92 = 1.0;
                }
                fVar81 = 0.0;
                fVar80 = 0.0;
LAB_1001971c:
                iVar22 = iVar22 * 0x40;
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                pfVar14 = (float *)(iVar12 + 0x90 + iVar22);
                pfVar2 = (float *)(iVar12 + 0xa0 + iVar22);
                fVar82 = fVar91 * *pfVar2;
                fVar84 = fVar92 * pfVar2[1];
                fVar86 = fVar80 * pfVar2[2];
                fVar88 = fVar81 * pfVar2[3];
                pfVar2 = (float *)(iVar12 + 0xb0 + iVar22);
                fVar93 = fVar91 * *pfVar2;
                fVar101 = fVar92 * pfVar2[1];
                fVar102 = fVar80 * pfVar2[2];
                fVar103 = fVar81 * pfVar2[3];
                fVar89 = fVar80 * pfVar15[2] + fVar91 * *pfVar15;
                fVar90 = fVar81 * pfVar15[3] + fVar92 * pfVar15[1];
                fVar91 = fVar80 * pfVar14[2] + fVar91 * *pfVar14;
                fVar92 = fVar81 * pfVar14[3] + fVar92 * pfVar14[1];
                goto LAB_1001975e;
              }
            }
          }
          else if (cVar4 == '\x02') {
            if (cVar3 == '\x01') {
              local_30 = *(int *)((int)this + 0xabc);
              local_28 = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar101 = 0.0;
                    fVar86 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                  }
                  else {
                    fVar93 = 1.0;
                    pfVar14 = (float *)((param_7 + local_28 * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar82 = *pfVar15;
                    fVar84 = pfVar15[1];
                    fVar101 = *pfVar14;
                    fVar86 = pfVar14[1];
                  }
                  local_28 = local_28 + 1;
                  pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                  fVar88 = *pfVar15;
                  fVar102 = pfVar15[1];
                  fVar103 = pfVar15[2];
                  fVar89 = pfVar15[3];
                  *pfVar20 = fVar89 * fVar93 + fVar102 * fVar86 + fVar103 * 0.0 + fVar88 * fVar101;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar89 * fVar93 + fVar102 * fVar84 + fVar103 * 0.0 + fVar88 * fVar82;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_28 < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar82 = 0.0;
                  fVar84 = 0.0;
                  fVar93 = 0.0;
                }
                else {
                  fVar93 = 1.0;
                  uVar94 = *(undefined8 *)(piVar23[1] * iVar11 + *piVar23);
                  fVar82 = (float)uVar94;
                  fVar84 = (float)((ulonglong)uVar94 >> 0x20);
                }
                goto LAB_1001a5d3;
              }
            }
            else if (cVar3 == '\x02') {
              local_30 = *(int *)((int)this + 0xabc);
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                    fVar86 = 0.0;
                  }
                  else {
                    fVar86 = 1.0;
                    pfVar14 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar93 = *pfVar15;
                    fVar101 = pfVar15[1];
                    fVar82 = *pfVar14;
                    fVar84 = pfVar14[1];
                  }
                  local_2c = local_2c + 1;
                  pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                  fVar88 = *pfVar15;
                  fVar102 = pfVar15[1];
                  fVar103 = pfVar15[2];
                  fVar89 = pfVar15[3];
                  pfVar15 = (float *)(local_30 + 0x90 + iVar22 * 0x40);
                  fVar90 = *pfVar15;
                  fVar91 = pfVar15[1];
                  fVar92 = pfVar15[2];
                  fVar80 = pfVar15[3];
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar80 * fVar86 + fVar91 * fVar84 + fVar92 * 0.0 + fVar90 * fVar82,
                                fVar86 * fVar89 + fVar84 * fVar102 + fVar103 * 0.0 + fVar82 * fVar88
                               );
                  *(float *)((int)pfVar20 + param_5) =
                       fVar89 * fVar86 + fVar102 * fVar101 + fVar103 * 0.0 + fVar88 * fVar93;
                  ((float *)((int)pfVar20 + param_5))[1] =
                       fVar80 * fVar86 + fVar91 * fVar101 + fVar92 * 0.0 + fVar90 * fVar93;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar93 = 0.0;
                  fVar101 = 0.0;
                  fVar86 = 0.0;
                }
                else {
                  fVar86 = 1.0;
                  uVar94 = *(undefined8 *)(piVar23[1] * iVar11 + *piVar23);
                  fVar93 = (float)uVar94;
                  fVar101 = (float)((ulonglong)uVar94 >> 0x20);
                }
                fVar82 = 0.0;
                goto LAB_10019a0c;
              }
            }
            else if (cVar3 == '\x03') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                    _local_60 = ZEXT816(0);
                  }
                  else {
                    fVar82 = 1.0;
                    puVar16 = (undefined8 *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    uVar94 = *puVar16;
                    fVar84 = (float)uVar94;
                    fVar93 = (float)((ulonglong)uVar94 >> 0x20);
                    fStack_58 = 0.0;
                    _local_60 = *(ulonglong *)(piVar23[1] + (int)puVar16);
                    fStack_54 = 1.0;
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  fVar101 = *pfVar15;
                  fVar86 = pfVar15[1];
                  fVar88 = pfVar15[2];
                  fVar102 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar103 = *pfVar15;
                  fVar89 = pfVar15[1];
                  fVar90 = pfVar15[2];
                  fVar91 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar92 = *pfVar15;
                  fVar80 = pfVar15[1];
                  fVar81 = pfVar15[2];
                  fVar134 = pfVar15[3];
                  local_2c = local_2c + 1;
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar91 * fVar82 + fVar89 * fVar93 + fVar90 * 0.0 + fVar103 * fVar84,
                                fVar102 * fVar82 + fVar86 * fVar93 + fVar88 * 0.0 + fVar101 * fVar84
                               );
                  pfVar20[2] = fVar134 * fVar82 + fVar80 * fVar93 + fVar81 * 0.0 + fVar92 * fVar84;
                  *(ulonglong *)((int)pfVar20 + param_5) =
                       CONCAT44(fVar91 * fStack_54 + fVar89 * fStack_5c +
                                fVar90 * fStack_58 + fVar103 * (float)local_60,
                                fVar102 * fStack_54 + fVar86 * fStack_5c +
                                fVar88 * fStack_58 + fVar101 * (float)local_60);
                  *(float *)((int)pfVar20 + param_5 + 8) =
                       fVar134 * fStack_54 + fVar80 * fStack_5c +
                       fVar81 * fStack_58 + fVar92 * (float)local_60;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar84 = 0.0;
                  fVar88 = 0.0;
                  fVar93 = 0.0;
                }
                else {
                  fVar93 = 1.0;
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar84 = *pfVar15;
                  fVar88 = pfVar15[1];
                }
                fVar82 = 0.0;
                goto LAB_100198b6;
              }
            }
            else if (cVar3 == '\x04') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    auVar72 = ZEXT816(0);
                    _local_50 = auVar72;
                  }
                  else {
                    puVar16 = (undefined8 *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    auVar72._8_8_ = (longlong)DAT_100b7080;
                    auVar72._0_8_ = *puVar16;
                    fStack_48 = (float)(int)DAT_100b7080;
                    _local_50 = *(undefined8 *)(piVar23[1] + (int)puVar16);
                    fStack_44 = (float)DAT_100b7080._4_4_;
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  pfVar14 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar82 = *pfVar14;
                  fVar84 = pfVar14[1];
                  fVar93 = pfVar14[2];
                  fVar101 = pfVar14[3];
                  pfVar14 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar86 = *pfVar14;
                  fVar88 = pfVar14[1];
                  fVar102 = pfVar14[2];
                  fVar103 = pfVar14[3];
                  pfVar14 = (float *)(iVar12 + 0xb0 + iVar21);
                  fVar89 = *pfVar14;
                  fVar90 = pfVar14[1];
                  fVar91 = pfVar14[2];
                  fVar92 = pfVar14[3];
                  fVar80 = auVar72._0_4_;
                  fVar81 = auVar72._4_4_;
                  fVar134 = auVar72._8_4_;
                  fVar135 = auVar72._12_4_;
                  local_2c = local_2c + 1;
                  pfVar14 = (float *)(iVar12 + 0x80 + iVar21);
                  auVar73._0_4_ =
                       fStack_44 * pfVar14[3] + fStack_4c * pfVar14[1] +
                       fStack_48 * pfVar14[2] + (float)local_50 * *pfVar14;
                  auVar73._4_4_ =
                       fVar101 * fStack_44 + fVar84 * fStack_4c +
                       fVar93 * fStack_48 + fVar82 * (float)local_50;
                  auVar73._8_4_ =
                       fVar103 * fStack_44 + fVar88 * fStack_4c +
                       fVar102 * fStack_48 + fVar86 * (float)local_50;
                  auVar73._12_4_ =
                       fVar92 * fStack_44 + fVar90 * fStack_4c +
                       fVar91 * fStack_48 + fVar89 * (float)local_50;
                  *pfVar20 = pfVar15[3] * fVar135 + pfVar15[1] * fVar81 +
                             pfVar15[2] * fVar134 + *pfVar15 * fVar80;
                  pfVar20[1] = fVar101 * fVar135 + fVar84 * fVar81 +
                               fVar93 * fVar134 + fVar82 * fVar80;
                  pfVar20[2] = fVar103 * fVar135 + fVar88 * fVar81 +
                               fVar102 * fVar134 + fVar86 * fVar80;
                  pfVar20[3] = fVar92 * fVar135 + fVar90 * fVar81 +
                               fVar91 * fVar134 + fVar89 * fVar80;
                  *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar73;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar91 = 0.0;
                  fVar92 = 0.0;
                  fVar81 = 0.0;
                }
                else {
                  fVar81 = 1.0;
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar91 = *pfVar15;
                  fVar92 = pfVar15[1];
                }
                fVar80 = 0.0;
                goto LAB_1001971c;
              }
            }
          }
          else if (cVar4 == '\x03') {
            if (cVar3 == '\x01') {
              iVar12 = *(int *)((int)this + 0xabc);
              local_28 = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                    fVar82 = 0.0;
                    fVar102 = 0.0;
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar84 = 0.0;
                    fVar103 = 0.0;
                  }
                  else {
                    iVar21 = piVar23[1];
                    pfVar15 = (float *)((param_7 + local_28 * 2) * iVar21 + *piVar23);
                    fVar82 = pfVar15[2];
                    fVar93 = *pfVar15;
                    fVar101 = pfVar15[1];
                    fVar86 = *(float *)(iVar21 + (int)pfVar15);
                    fVar88 = ((float *)(iVar21 + (int)pfVar15))[1];
                    fVar102 = 1.0;
                    fVar84 = *(float *)(iVar21 + 8 + (int)pfVar15);
                    fVar103 = 1.0;
                  }
                  local_28 = local_28 + 1;
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  *pfVar20 = fVar92 * fVar102 + fVar90 * fVar101 + fVar91 * fVar82 + fVar89 * fVar93
                  ;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar92 * fVar103 + fVar90 * fVar88 + fVar91 * fVar84 + fVar89 * fVar86;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_28 < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar93 = 0.0;
                  fVar101 = 0.0;
                  fVar82 = 0.0;
                  fVar84 = 0.0;
                }
                else {
                  puVar16 = (undefined8 *)(piVar23[1] * iVar11 + *piVar23);
                  fVar82 = *(float *)(puVar16 + 1);
                  uVar94 = *puVar16;
                  fVar93 = (float)uVar94;
                  fVar101 = (float)((ulonglong)uVar94 >> 0x20);
                  fVar84 = 1.0;
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                fVar82 = fVar82 * pfVar15[2] + fVar93 * *pfVar15;
                fVar84 = fVar84 * pfVar15[3] + fVar101 * pfVar15[1];
                goto LAB_10019b28;
              }
            }
            else if (cVar3 == '\x02') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar22 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar82 = 0.0;
                    fVar102 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                    fVar84 = 0.0;
                    fVar103 = 0.0;
                  }
                  else {
                    iVar21 = piVar23[1];
                    pfVar15 = (float *)((param_7 + local_2c * 2) * iVar21 + *piVar23);
                    fVar82 = pfVar15[2];
                    fVar86 = *pfVar15;
                    fVar88 = pfVar15[1];
                    fVar93 = *(float *)(iVar21 + (int)pfVar15);
                    fVar101 = ((float *)(iVar21 + (int)pfVar15))[1];
                    fVar102 = 1.0;
                    fVar84 = *(float *)(iVar21 + 8 + (int)pfVar15);
                    fVar103 = 1.0;
                  }
                  local_2c = local_2c + 1;
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar135 * fVar102 + fVar81 * fVar88 +
                                fVar134 * fVar82 + fVar80 * fVar86,
                                fVar92 * fVar102 + fVar90 * fVar88 +
                                fVar91 * fVar82 + fVar89 * fVar86);
                  *(float *)((int)pfVar20 + param_5) =
                       fVar92 * fVar103 + fVar90 * fVar101 + fVar91 * fVar84 + fVar89 * fVar93;
                  ((float *)((int)pfVar20 + param_5))[1] =
                       fVar135 * fVar103 + fVar81 * fVar101 + fVar134 * fVar84 + fVar80 * fVar93;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar103 = 0.0;
                  fVar89 = 0.0;
                  fVar84 = 0.0;
                  fVar102 = 0.0;
                }
                else {
                  puVar16 = (undefined8 *)(piVar23[1] * iVar11 + *piVar23);
                  fVar84 = *(float *)(puVar16 + 1);
                  uVar94 = *puVar16;
                  fVar103 = (float)uVar94;
                  fVar89 = (float)((ulonglong)uVar94 >> 0x20);
                  fVar102 = 1.0;
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22);
                fVar93 = fVar103 * *pfVar15;
                fVar101 = fVar89 * pfVar15[1];
                fVar82 = fVar84 * pfVar15[2];
                fVar86 = fVar102 * pfVar15[3];
                pfVar15 = (float *)(iVar12 + 0x90 + iVar22);
                fVar103 = fVar103 * *pfVar15;
                fVar89 = fVar89 * pfVar15[1];
                fVar84 = fVar84 * pfVar15[2];
                fVar102 = fVar102 * pfVar15[3];
                goto LAB_10019a2a;
              }
            }
            else if (cVar3 == '\x03') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                    fVar101 = 0.0;
                    _local_60 = ZEXT816(0);
                  }
                  else {
                    iVar5 = piVar23[1];
                    pfVar15 = (float *)((param_7 + local_2c * 2) * iVar5 + *piVar23);
                    fVar82 = pfVar15[2];
                    fVar84 = *pfVar15;
                    fVar93 = pfVar15[1];
                    fVar101 = 1.0;
                    fStack_58 = (float)*(undefined4 *)(iVar5 + 8 + (int)pfVar15);
                    _local_60 = *(undefined8 *)(iVar5 + (int)pfVar15);
                    fStack_54 = 1.0;
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  fVar86 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar102 = pfVar15[2];
                  fVar103 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  local_2c = local_2c + 1;
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar92 * fVar101 + fVar90 * fVar93 +
                                fVar91 * fVar82 + fVar89 * fVar84,
                                fVar101 * fVar103 + fVar93 * fVar88 +
                                fVar82 * fVar102 + fVar84 * fVar86);
                  pfVar20[2] = fVar135 * fVar101 + fVar81 * fVar93 +
                               fVar134 * fVar82 + fVar80 * fVar84;
                  *(ulonglong *)((int)pfVar20 + param_5) =
                       CONCAT44(fVar92 * fStack_54 + fVar90 * fStack_5c +
                                fVar91 * fStack_58 + fVar89 * (float)local_60,
                                fStack_54 * fVar103 + fStack_5c * fVar88 +
                                fStack_58 * fVar102 + (float)local_60 * fVar86);
                  *(float *)((int)pfVar20 + param_5 + 8) =
                       fVar135 * fStack_54 + fVar81 * fStack_5c +
                       fVar134 * fStack_58 + fVar80 * (float)local_60;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar84 = 0.0;
                  fVar88 = 0.0;
                  fVar82 = 0.0;
                  fVar93 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar82 = pfVar15[2];
                  fVar84 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar93 = 1.0;
                }
                goto LAB_100198b6;
              }
            }
            else if (cVar3 == '\x04') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar82 = 0.0;
                    fVar101 = 0.0;
                    _local_40 = ZEXT816(0);
                  }
                  else {
                    iVar5 = piVar23[1];
                    fVar101 = 1.0;
                    puVar16 = (undefined8 *)((param_7 + local_2c * 2) * iVar5 + *piVar23);
                    fVar82 = *(float *)(puVar16 + 1);
                    fVar84 = (float)*puVar16;
                    fVar93 = (float)((ulonglong)*puVar16 >> 0x20);
                    uStack_38._4_4_ = 1.0;
                    uStack_38._0_4_ = (float)*(undefined4 *)(iVar5 + 8 + (int)puVar16);
                    _local_40 = *(undefined8 *)(iVar5 + (int)puVar16);
                  }
                  pauVar1 = (undefined1 (*) [12])(iVar12 + 0x80 + iVar21);
                  auVar97 = *pauVar1;
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar86 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar102 = pfVar15[2];
                  fVar103 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  local_2c = local_2c + 1;
                  pfVar15 = (float *)(iVar12 + 0xb0 + iVar21);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  local_60 = auVar97._0_4_;
                  fStack_5c = auVar97._4_4_;
                  fStack_58 = auVar97._8_4_;
                  auVar71._0_4_ =
                       *(float *)pauVar1[1] * uStack_38._4_4_ + fStack_5c * fStack_3c +
                       fStack_58 * (float)uStack_38 + (float)local_60 * (float)local_40;
                  auVar71._4_4_ =
                       fVar103 * uStack_38._4_4_ + fVar88 * fStack_3c +
                       fVar102 * (float)uStack_38 + fVar86 * (float)local_40;
                  auVar71._8_4_ =
                       fVar92 * uStack_38._4_4_ + fVar90 * fStack_3c +
                       fVar91 * (float)uStack_38 + fVar89 * (float)local_40;
                  auVar71._12_4_ =
                       fVar135 * uStack_38._4_4_ + fVar81 * fStack_3c +
                       fVar134 * (float)uStack_38 + fVar80 * (float)local_40;
                  *pfVar20 = *(float *)pauVar1[1] * fVar101 + *(float *)(*pauVar1 + 4) * fVar93 +
                             *(float *)(*pauVar1 + 8) * fVar82 + *(float *)*pauVar1 * fVar84;
                  pfVar20[1] = fVar103 * fVar101 + fVar88 * fVar93 +
                               fVar102 * fVar82 + fVar86 * fVar84;
                  pfVar20[2] = fVar92 * fVar101 + fVar90 * fVar93 +
                               fVar91 * fVar82 + fVar89 * fVar84;
                  pfVar20[3] = fVar135 * fVar101 + fVar81 * fVar93 +
                               fVar134 * fVar82 + fVar80 * fVar84;
                  *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar71;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar91 = 0.0;
                  fVar92 = 0.0;
                  fVar80 = 0.0;
                  fVar81 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar80 = pfVar15[2];
                  fVar91 = *pfVar15;
                  fVar92 = pfVar15[1];
                  fVar81 = 1.0;
                }
                goto LAB_1001971c;
              }
            }
          }
          else if (cVar4 == '\x04') {
            if (cVar3 == '\x01') {
              iVar12 = *(int *)((int)this + 0xabc);
              local_28 = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar102 = 0.0;
                    fVar103 = 0.0;
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                  }
                  else {
                    pfVar14 = (float *)((param_7 + local_28 * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar82 = *pfVar15;
                    fVar84 = pfVar15[1];
                    fVar93 = pfVar15[2];
                    fVar101 = pfVar15[3];
                    fVar86 = *pfVar14;
                    fVar88 = pfVar14[1];
                    fVar102 = pfVar14[2];
                    fVar103 = pfVar14[3];
                  }
                  local_28 = local_28 + 1;
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  *pfVar20 = fVar103 * fVar92 + fVar88 * fVar90 + fVar102 * fVar91 + fVar86 * fVar89
                  ;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar101 * fVar92 + fVar84 * fVar90 + fVar93 * fVar91 + fVar82 * fVar89;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_28 < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar82 = 0.0;
                  fVar84 = 0.0;
                  fVar93 = 0.0;
                  fVar101 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar82 = *pfVar15;
                  fVar84 = pfVar15[1];
                  fVar93 = pfVar15[2];
                  fVar101 = pfVar15[3];
                }
                pfVar15 = (float *)(iVar12 + 0x80 + iVar22 * 0x40);
                fVar82 = fVar93 * pfVar15[2] + fVar82 * *pfVar15;
                fVar84 = fVar101 * pfVar15[3] + fVar84 * pfVar15[1];
                goto LAB_10019b28;
              }
            }
            else if (cVar3 == '\x02') {
              local_30 = *(int *)((int)this + 0xabc);
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar102 = 0.0;
                    fVar103 = 0.0;
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                  }
                  else {
                    pfVar14 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar82 = *pfVar15;
                    fVar84 = pfVar15[1];
                    fVar93 = pfVar15[2];
                    fVar101 = pfVar15[3];
                    fVar86 = *pfVar14;
                    fVar88 = pfVar14[1];
                    fVar102 = pfVar14[2];
                    fVar103 = pfVar14[3];
                  }
                  local_2c = local_2c + 1;
                  pfVar15 = (float *)(local_30 + 0x80 + iVar22 * 0x40);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  pfVar15 = (float *)(local_30 + 0x90 + iVar22 * 0x40);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  *pfVar20 = fVar103 * fVar92 + fVar88 * fVar90 + fVar102 * fVar91 + fVar86 * fVar89
                  ;
                  pfVar20[1] = fVar135 * fVar103 + fVar81 * fVar88 +
                               fVar134 * fVar102 + fVar80 * fVar86;
                  *(float *)((int)pfVar20 + param_5) =
                       fVar101 * fVar92 + fVar84 * fVar90 + fVar93 * fVar91 + fVar82 * fVar89;
                  ((float *)((int)pfVar20 + param_5))[1] =
                       fVar135 * fVar101 + fVar81 * fVar84 + fVar134 * fVar93 + fVar80 * fVar82;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar93 = 0.0;
                  fVar101 = 0.0;
                  fVar82 = 0.0;
                  fVar86 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar93 = *pfVar15;
                  fVar101 = pfVar15[1];
                  fVar82 = pfVar15[2];
                  fVar86 = pfVar15[3];
                }
                goto LAB_10019a0c;
              }
            }
            else if (cVar3 == '\x03') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_2c = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar102 = 0.0;
                    fVar103 = 0.0;
                  }
                  else {
                    pfVar14 = (float *)((param_7 + local_2c * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar86 = *pfVar15;
                    fVar88 = pfVar15[1];
                    fVar102 = pfVar15[2];
                    fVar103 = pfVar15[3];
                    fVar82 = *pfVar14;
                    fVar84 = pfVar14[1];
                    fVar93 = pfVar14[2];
                    fVar101 = pfVar14[3];
                  }
                  pfVar15 = (float *)(iVar12 + 0x80 + iVar21);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar83 = *pfVar15;
                  fVar85 = pfVar15[1];
                  fVar87 = pfVar15[2];
                  fVar114 = pfVar15[3];
                  local_2c = local_2c + 1;
                  *(ulonglong *)pfVar20 =
                       CONCAT44(fVar135 * fVar101 + fVar81 * fVar84 +
                                fVar134 * fVar93 + fVar80 * fVar82,
                                fVar101 * fVar92 + fVar84 * fVar90 +
                                fVar93 * fVar91 + fVar82 * fVar89);
                  pfVar20[2] = fVar114 * fVar101 + fVar85 * fVar84 +
                               fVar87 * fVar93 + fVar83 * fVar82;
                  *(ulonglong *)((int)pfVar20 + param_5) =
                       CONCAT44(fVar135 * fVar103 + fVar81 * fVar88 +
                                fVar134 * fVar102 + fVar80 * fVar86,
                                fVar92 * fVar103 + fVar90 * fVar88 +
                                fVar91 * fVar102 + fVar89 * fVar86);
                  *(float *)((int)pfVar20 + param_5 + 8) =
                       fVar114 * fVar103 + fVar85 * fVar88 + fVar87 * fVar102 + fVar83 * fVar86;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_2c < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar84 = 0.0;
                  fVar88 = 0.0;
                  fVar82 = 0.0;
                  fVar93 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar84 = *pfVar15;
                  fVar88 = pfVar15[1];
                  fVar82 = pfVar15[2];
                  fVar93 = pfVar15[3];
                }
                goto LAB_100198b6;
              }
            }
            else if (cVar3 == '\x04') {
              iVar12 = *(int *)((int)this + 0xabc);
              iVar21 = iVar22 * 0x40;
              local_28 = 0;
              if (param_6 >> 1 != 0) {
                do {
                  if (*piVar23 == 0) {
                    fVar82 = 0.0;
                    fVar84 = 0.0;
                    fVar93 = 0.0;
                    fVar101 = 0.0;
                    fVar86 = 0.0;
                    fVar88 = 0.0;
                    fVar102 = 0.0;
                    fVar103 = 0.0;
                  }
                  else {
                    pfVar14 = (float *)((param_7 + local_28 * 2) * piVar23[1] + *piVar23);
                    pfVar15 = (float *)(piVar23[1] + (int)pfVar14);
                    fVar86 = *pfVar15;
                    fVar88 = pfVar15[1];
                    fVar102 = pfVar15[2];
                    fVar103 = pfVar15[3];
                    fVar82 = *pfVar14;
                    fVar84 = pfVar14[1];
                    fVar93 = pfVar14[2];
                    fVar101 = pfVar14[3];
                  }
                  pauVar1 = (undefined1 (*) [12])(iVar12 + 0x80 + iVar21);
                  auVar97 = *pauVar1;
                  pfVar15 = (float *)(iVar12 + 0x90 + iVar21);
                  fVar89 = *pfVar15;
                  fVar90 = pfVar15[1];
                  fVar91 = pfVar15[2];
                  fVar92 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xa0 + iVar21);
                  fVar80 = *pfVar15;
                  fVar81 = pfVar15[1];
                  fVar134 = pfVar15[2];
                  fVar135 = pfVar15[3];
                  pfVar15 = (float *)(iVar12 + 0xb0 + iVar21);
                  fVar83 = *pfVar15;
                  fVar85 = pfVar15[1];
                  fVar87 = pfVar15[2];
                  fVar114 = pfVar15[3];
                  local_28 = local_28 + 1;
                  local_50 = auVar97._0_4_;
                  fStack_4c = auVar97._4_4_;
                  fStack_48 = auVar97._8_4_;
                  auVar70._0_4_ =
                       *(float *)pauVar1[1] * fVar103 + fStack_4c * fVar88 +
                       fStack_48 * fVar102 + (float)local_50 * fVar86;
                  auVar70._4_4_ =
                       fVar92 * fVar103 + fVar90 * fVar88 + fVar91 * fVar102 + fVar89 * fVar86;
                  auVar70._8_4_ =
                       fVar135 * fVar103 + fVar81 * fVar88 + fVar134 * fVar102 + fVar80 * fVar86;
                  auVar70._12_4_ =
                       fVar114 * fVar103 + fVar85 * fVar88 + fVar87 * fVar102 + fVar83 * fVar86;
                  *pfVar20 = *(float *)pauVar1[1] * fVar101 + *(float *)(*pauVar1 + 4) * fVar84 +
                             *(float *)(*pauVar1 + 8) * fVar93 + *(float *)*pauVar1 * fVar82;
                  pfVar20[1] = fVar92 * fVar101 + fVar90 * fVar84 +
                               fVar91 * fVar93 + fVar89 * fVar82;
                  pfVar20[2] = fVar135 * fVar101 + fVar81 * fVar84 +
                               fVar134 * fVar93 + fVar80 * fVar82;
                  pfVar20[3] = fVar114 * fVar101 + fVar85 * fVar84 +
                               fVar87 * fVar93 + fVar83 * fVar82;
                  *(undefined1 (*) [16])((int)pfVar20 + param_5) = auVar70;
                  pfVar20 = (float *)((int)pfVar20 + param_5 * 2);
                } while (local_28 < param_6 >> 1);
              }
              if (uVar18 != 0) {
                if (*piVar23 == 0) {
                  fVar91 = 0.0;
                  fVar92 = 0.0;
                  fVar80 = 0.0;
                  fVar81 = 0.0;
                }
                else {
                  pfVar15 = (float *)(piVar23[1] * iVar11 + *piVar23);
                  fVar91 = *pfVar15;
                  fVar92 = pfVar15[1];
                  fVar80 = pfVar15[2];
                  fVar81 = pfVar15[3];
                }
                goto LAB_1001971c;
              }
            }
          }
        }
      }
    }
    local_18 = local_18 + 1;
    if (0xe < local_18) {
      return;
    }
  } while( true );
}

