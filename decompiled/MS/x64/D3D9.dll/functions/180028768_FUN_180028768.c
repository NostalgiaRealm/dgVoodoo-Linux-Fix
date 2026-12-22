/*
 * FUN_180028768 at 180028768
 * undefined __fastcall FUN_180028768(longlong param_1, longlong * param_2, undefined8 param_3, uint param_4)
 * Address ranges: 180028768-18002b303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028768(longlong param_1,longlong *param_2,undefined8 param_3,uint param_4)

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
  float fVar15;
  byte bVar16;
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 uVar20;
  char cVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  float *pfVar26;
  uint *puVar27;
  float *pfVar28;
  float *pfVar29;
  longlong lVar30;
  uint uVar31;
  uint *puVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  longlong *plVar36;
  short *psVar37;
  uint uVar38;
  ulonglong uVar39;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float extraout_XMM0_Da_05;
  float extraout_XMM0_Da_06;
  float extraout_XMM0_Db;
  undefined8 uVar40;
  float extraout_XMM0_Db_00;
  float extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Dc;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  float fVar57;
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float extraout_XMM0_Db_02;
  float extraout_XMM0_Db_03;
  undefined4 extraout_XMM0_Dc_00;
  undefined8 extraout_XMM0_Qb_05;
  undefined8 extraout_XMM0_Qb_06;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float extraout_XMM0_Db_04;
  float extraout_XMM0_Db_05;
  undefined8 extraout_XMM0_Qb_07;
  undefined8 extraout_XMM0_Qb_08;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float extraout_XMM0_Db_06;
  undefined8 extraout_XMM0_Qb_09;
  undefined8 extraout_XMM0_Qb_10;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 extraout_XMM0_Qb_11;
  undefined8 extraout_XMM0_Qb_12;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  float fVar82;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar64 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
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
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_11c;
  
  puVar27 = (uint *)param_2[0xb];
  if (puVar27 == (uint *)0x0) {
    puVar27 = (uint *)(param_1 + 0x58);
    param_2[0xb] = (longlong)puVar27;
  }
  puVar32 = (uint *)(ulonglong)*puVar27;
  fVar14 = (float)puVar27[4];
  fVar15 = (float)puVar27[5];
  uVar31 = puVar27[3];
  fVar58 = (float)puVar27[1];
  fVar102 = (float)(longlong)puVar32;
  fVar59 = (float)(uVar31 + puVar27[1]);
  fVar108 = (float)(*puVar27 + puVar27[2]);
  lVar25 = param_2[0xd];
  fVar99 = *(float *)(lVar25 + 0xc);
  auVar62._0_8_ = CONCAT44(*(undefined4 *)(lVar25 + 0x10),*(undefined4 *)(lVar25 + 8));
  fVar100 = *(float *)(lVar25 + 0x14);
  auVar62._8_4_ = *(undefined4 *)(lVar25 + 0x18);
  auVar62._12_4_ = 0;
  fVar101 = *(float *)(lVar25 + 0x1c);
  auVar54._0_8_ = CONCAT44(fVar100,fVar99);
  auVar54._8_4_ = fVar101;
  auVar54._12_4_ = 0;
  if (*(char *)((longlong)param_2 + 0x52) == '\0') {
    cVar21 = *(char *)((longlong)param_2 + 0x54);
    if ((cVar21 == '\0') && (*(char *)((longlong)param_2 + 0x53) == '\0')) {
      return;
    }
    uVar38 = 0;
    if (param_4 == 0) goto LAB_18002b27e;
    do {
      auVar67 = *(undefined1 (*) [16])((ulonglong)(uVar38 * (int)param_2[6]) + *param_2);
      if (*(char *)((longlong)param_2 + 0x53) != '\0') {
        auVar55._4_4_ = -(uint)(auVar67._4_4_ < fVar58);
        auVar55._0_4_ = -(uint)(auVar67._0_4_ < fVar102);
        auVar55._8_4_ = -(uint)(auVar67._8_4_ < fVar14);
        auVar55._12_4_ = -(uint)(auVar67._12_4_ < 0.0);
        uVar24 = movmskps(uVar31,auVar55);
        auVar56._4_4_ = -(uint)(fVar59 <= auVar67._4_4_);
        auVar56._0_4_ = -(uint)(fVar108 <= auVar67._0_4_);
        auVar56._8_4_ = -(uint)(fVar15 <= auVar67._8_4_);
        auVar56._12_4_ = -(uint)(0.0 <= auVar67._12_4_);
        uVar22 = movmskps((int)puVar32,auVar56);
        uVar31 = uVar24 & 7;
        uVar23 = *(uint *)(&DAT_1800fbb30 +
                          (ulonglong)(((uVar22 & 2) * 2 | uVar24 & 3) * 2 | uVar22 & 1) * 4);
        *(uint *)param_2[0xd] = *(uint *)param_2[0xd] | uVar23;
        *(uint *)(param_2[0xd] + 4) = *(uint *)(param_2[0xd] + 4) & (uVar23 | 0x2a);
        puVar32 = (uint *)param_2[0xd];
        uVar23 = *(uint *)(&DAT_1800fbb18 + (ulonglong)(((uVar22 & 7) >> 1 | uVar24 & 4) >> 1) * 4);
        *puVar32 = *puVar32 | uVar23;
        *(uint *)(param_2[0xd] + 4) = *(uint *)(param_2[0xd] + 4) & (uVar23 | 0x15);
      }
      uVar38 = uVar38 + 1;
      auVar62 = minps(auVar62,auVar67);
      auVar54 = maxps(auVar54,auVar67);
    } while (uVar38 < param_4);
  }
  else {
    fVar105 = (float)puVar27[4];
    param_2[0x12] = CONCAT44((float)uVar31 * -0.5,(float)puVar27[2] * 0.5);
    param_2[0x13] = CONCAT44(0x3f800000,fVar15 - fVar105);
    auVar67._0_4_ = (float)puVar27[2] * 0.5 + (float)*puVar27;
    auVar67._4_4_ = (float)puVar27[3] * 0.5 + (float)puVar27[1];
    auVar67._8_4_ = puVar27[4];
    auVar67._12_4_ = 0;
    *(undefined1 (*) [16])(param_2 + 0x14) = auVar67;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    uVar31 = *(uint *)(param_1 + 0x6d8) & 0x3f;
    *(bool *)(param_2 + 0x2a) = uVar31 != 0;
    if (*(char *)((longlong)param_2 + 0x53) != '\0') {
      if (uVar31 == 0) {
        *(uint *)(lVar25 + 4) = *(uint *)(lVar25 + 4) & 0xfffff03f;
      }
      else {
        lVar25 = *(longlong *)(param_1 + 0x420);
        param_2[0x1a] = *(longlong *)(param_1 + 0x418);
        param_2[0x1b] = lVar25;
        lVar25 = *(longlong *)(param_1 + 0x430);
        param_2[0x1c] = *(longlong *)(param_1 + 0x428);
        param_2[0x1d] = lVar25;
        lVar25 = *(longlong *)(param_1 + 0x440);
        param_2[0x1e] = *(longlong *)(param_1 + 0x438);
        param_2[0x1f] = lVar25;
        lVar25 = *(longlong *)(param_1 + 0x450);
        param_2[0x20] = *(longlong *)(param_1 + 0x448);
        param_2[0x21] = lVar25;
        lVar25 = *(longlong *)(param_1 + 0x460);
        param_2[0x22] = *(longlong *)(param_1 + 0x458);
        param_2[0x23] = lVar25;
        lVar25 = *(longlong *)(param_1 + 0x470);
        param_2[0x24] = *(longlong *)(param_1 + 0x468);
        param_2[0x25] = lVar25;
      }
    }
    if ((param_2[0xe] == 0) && ((char)param_2[0x2a] == '\0')) {
      uVar20 = 0;
    }
    else {
      uVar20 = 1;
    }
    *(undefined1 *)((longlong)param_2 + 0x151) = uVar20;
    *(bool *)((longlong)param_2 + 0x152) = param_2[1] != 0;
    uVar31 = *(uint *)(param_1 + 0x6d4);
    if (uVar31 == 0) {
LAB_180028a2a:
      if (*(uint *)(param_2 + 9) <= uVar31) {
        uVar31 = *(uint *)(param_2 + 9);
      }
      if (uVar31 != 0) goto LAB_180028a35;
      if (param_2[0xc] == 0) {
        FUN_18001e940(param_1);
        param_2[0xc] = *(longlong *)(param_1 + 0xe10) + 0x8600;
      }
    }
    else {
      if (uVar31 == 0xff) {
        fVar105 = *(float *)(param_1 + 0x720);
        fVar103 = 1.0 - fVar105;
        uVar31 = 0x20;
        *(float *)(param_2 + 0x26) = fVar105;
        *(float *)((longlong)param_2 + 0x134) = fVar105;
        *(float *)(param_2 + 0x27) = fVar105;
        *(float *)((longlong)param_2 + 0x13c) = fVar105;
        *(float *)(param_2 + 0x28) = fVar103;
        *(float *)((longlong)param_2 + 0x144) = fVar103;
        *(float *)(param_2 + 0x29) = fVar103;
        *(float *)((longlong)param_2 + 0x14c) = fVar103;
      }
      else {
        if (uVar31 != 0x100) goto LAB_180028a2a;
        uVar31 = 0x10;
      }
LAB_180028a35:
      FUN_18001e7e8(param_1);
    }
    plVar36 = param_2 + 0xc;
    if (uVar31 == 0) {
      uVar31 = 0;
      if (param_4 != 0) {
        do {
          puVar27 = (uint *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
          if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
            fVar99 = (float)puVar27[2];
            fVar100 = (float)*(undefined8 *)puVar27;
            fVar101 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
            fVar105 = 1.0;
          }
          else {
            uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4c));
            fVar100 = (float)uVar40;
            fVar101 = (float)((ulonglong)uVar40 >> 0x20);
            fVar99 = (float)extraout_XMM0_Qb_11;
            fVar105 = (float)((ulonglong)extraout_XMM0_Qb_11 >> 0x20);
          }
          if (*(char *)((longlong)param_2 + 0x152) != '\0') {
            puVar27 = (uint *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) + param_2[1]
                              );
            if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
              fStack_140 = (float)puVar27[2];
              local_148 = (float)*(undefined8 *)puVar27;
              fStack_144 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
              fStack_13c = 1.0;
            }
            else {
              uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4d));
              local_148 = (float)uVar40;
              fStack_144 = (float)((ulonglong)uVar40 >> 0x20);
              fStack_140 = (float)extraout_XMM0_Qb_12;
              fStack_13c = (float)((ulonglong)extraout_XMM0_Qb_12 >> 0x20);
            }
          }
          if (*(char *)((longlong)param_2 + 0x51) != '\x05') {
            FUN_18002bad4((float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]),
                          (uint)*(byte *)((longlong)param_2 + 0x51));
          }
          fVar103 = 0.0;
          fVar104 = 0.0;
          fVar106 = 0.0;
          fVar109 = 0.0;
          fVar110 = 0.0;
          fVar111 = 0.0;
          fVar112 = 0.0;
          fVar113 = 0.0;
          if (*(char *)((longlong)param_2 + 0x151) != '\0') {
            lVar25 = *(longlong *)(param_1 + 0xe10);
            fVar103 = fVar105 * *(float *)(lVar25 + 0x28c) + fVar101 * *(float *)(lVar25 + 0x284) +
                      fVar99 * *(float *)(lVar25 + 0x288) + fVar100 * *(float *)(lVar25 + 0x280);
            fVar104 = *(float *)(lVar25 + 0x29c) * fVar105 + *(float *)(lVar25 + 0x294) * fVar101 +
                      *(float *)(lVar25 + 0x298) * fVar99 + *(float *)(lVar25 + 0x290) * fVar100;
            fVar106 = *(float *)(lVar25 + 0x2ac) * fVar105 + *(float *)(lVar25 + 0x2a4) * fVar101 +
                      *(float *)(lVar25 + 0x2a8) * fVar99 + *(float *)(lVar25 + 0x2a0) * fVar100;
            fVar109 = *(float *)(lVar25 + 700) * fVar105 + *(float *)(lVar25 + 0x2b4) * fVar101 +
                      *(float *)(lVar25 + 0x2b8) * fVar99 + *(float *)(lVar25 + 0x2b0) * fVar100;
          }
          if (*(char *)((longlong)param_2 + 0x152) != '\0') {
            FUN_18001e784(param_1,10);
            lVar25 = *(longlong *)(param_1 + 0xe10);
            fVar110 = *(float *)(lVar25 + 0x450c) * fStack_13c +
                      *(float *)(lVar25 + 0x4504) * fStack_144 +
                      *(float *)(lVar25 + 0x4508) * fStack_140 +
                      *(float *)(lVar25 + 0x4500) * local_148;
            fVar111 = *(float *)(lVar25 + 0x451c) * fStack_13c +
                      *(float *)(lVar25 + 0x4514) * fStack_144 +
                      *(float *)(lVar25 + 0x4518) * fStack_140 +
                      *(float *)(lVar25 + 0x4510) * local_148;
            fVar112 = *(float *)(lVar25 + 0x452c) * fStack_13c +
                      *(float *)(lVar25 + 0x4524) * fStack_144 +
                      *(float *)(lVar25 + 0x4528) * fStack_140 +
                      *(float *)(lVar25 + 0x4520) * local_148;
            fVar113 = *(float *)(lVar25 + 0x453c) * fStack_13c +
                      *(float *)(lVar25 + 0x4534) * fStack_144 +
                      *(float *)(lVar25 + 0x4538) * fStack_140 +
                      *(float *)(lVar25 + 0x4530) * local_148;
          }
          pfVar29 = (float *)*plVar36;
          fVar114 = fVar105 * pfVar29[3] + fVar101 * pfVar29[1] +
                    fVar99 * pfVar29[2] + fVar100 * *pfVar29;
          fVar115 = pfVar29[7] * fVar105 + pfVar29[5] * fVar101 +
                    pfVar29[6] * fVar99 + pfVar29[4] * fVar100;
          auVar81._4_4_ = fVar115;
          auVar81._0_4_ = fVar114;
          fVar116 = pfVar29[0xb] * fVar105 + pfVar29[9] * fVar101 +
                    pfVar29[10] * fVar99 + pfVar29[8] * fVar100;
          fVar99 = pfVar29[0xf] * fVar105 + pfVar29[0xd] * fVar101 +
                   pfVar29[0xe] * fVar99 + pfVar29[0xc] * fVar100;
          if (param_2[0xe] != 0) {
            pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
            *pfVar29 = fVar103;
            pfVar29[1] = fVar104;
            pfVar29[2] = fVar106;
            pfVar29[3] = fVar109;
            pfVar29 = (float *)param_2[0xe];
            pfVar26 = pfVar29 + (ulonglong)(uVar31 * 2 + 1) * 4;
            *pfVar26 = fVar110;
            pfVar26[1] = fVar111;
            pfVar26[2] = fVar112;
            pfVar26[3] = fVar113;
          }
          uVar23 = 0;
          uVar38 = 0;
          auVar94._4_4_ = fVar99;
          auVar94._0_4_ = fVar99;
          auVar94._8_4_ = fVar99;
          auVar94._12_4_ = fVar99;
          if (*(char *)((longlong)param_2 + 0x53) != '\0') {
            cVar21 = (char)param_2[0x2a];
            puVar27 = (uint *)param_2[0xd];
            pfVar29 = (float *)CONCAT71((int7)((ulonglong)pfVar29 >> 8),-cVar21);
            uVar23 = (uint)pfVar29;
            pfVar26 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)(param_2 + 0x1a));
            if (pfVar26 == (float *)0x0) {
              uVar22 = puVar27[1] & 0xfffff03f;
            }
            else {
              uVar38 = *(uint *)(param_1 + 0x6d8);
              fVar100 = 0.0;
              if ((uVar38 & 1) == 0) {
                fVar101 = 0.0;
              }
              else {
                fVar101 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              fVar105 = 0.0;
              if ((uVar38 & 2) != 0) {
                pfVar29 = (float *)(param_2 + 0x26);
                pfVar26 = (float *)&DAT_00000060;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar105 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              fVar110 = 0.0;
              if ((uVar38 & 4) != 0) {
                pfVar29 = (float *)(param_2 + 0x32);
                pfVar26 = (float *)&DAT_000000c0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar110 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              fVar111 = 0.0;
              if ((uVar38 & 8) != 0) {
                pfVar29 = (float *)(param_2 + 0x3e);
                pfVar26 = (float *)&DAT_00000120;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar111 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              if ((uVar38 & 0x10) != 0) {
                pfVar29 = (float *)(param_2 + 0x4a);
                pfVar26 = (float *)&DAT_00000180;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar100 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              fVar112 = 0.0;
              if ((uVar38 & 0x20) != 0) {
                pfVar29 = (float *)(param_2 + 0x56);
                pfVar26 = (float *)&DAT_000001e0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar112 = *pfVar26 * fVar103 + pfVar26[2] * fVar106 +
                          pfVar26[1] * fVar104 + pfVar26[3] * fVar109;
              }
              auVar79._4_4_ = -(uint)(fVar105 < 0.0);
              auVar79._0_4_ = -(uint)(fVar101 < 0.0);
              auVar79._8_4_ = -(uint)(fVar110 < 0.0);
              auVar79._12_4_ = -(uint)(fVar111 < 0.0);
              uVar22 = movmskps((int)pfVar29,auVar79);
              auVar88._4_4_ = -(uint)(fVar112 < 0.0);
              auVar88._0_4_ = -(uint)(fVar100 < 0.0);
              auVar88._8_8_ = 0;
              uVar23 = movmskps(uVar22 & 0xf,auVar88);
              uVar23 = uVar23 & 3;
              uVar38 = *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4) |
                       *(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4);
              uVar22 = (*(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4) | 0x3ff) &
                       (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4) | 0xc3f) &
                       puVar27[1];
            }
            puVar27[1] = uVar22;
            auVar51._4_4_ = -(uint)(fVar114 * 1.0 + fVar99 < 0.0);
            auVar51._0_4_ = -(uint)(fVar114 * -1.0 + fVar99 < 0.0);
            auVar51._8_4_ = -(uint)(fVar115 * -1.0 + fVar99 < 0.0);
            auVar51._12_4_ = -(uint)(fVar115 * 1.0 + fVar99 < 0.0);
            uVar24 = movmskps(uVar23,auVar51);
            uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
            uVar22 = (uVar23 | 0x30) & uVar22;
            puVar27[1] = uVar22;
            auVar52._4_4_ = -(uint)(fVar116 * 1.0 < 0.0);
            auVar52._0_4_ = -(uint)(fVar116 * -1.0 + fVar99 < 0.0);
            auVar52._8_4_ = -(uint)(fVar116 * -1.0 < 0.0);
            auVar52._12_4_ = -(uint)(fVar116 * 1.0 < 0.0);
            uVar24 = movmskps(uVar24 & 0xf,auVar52);
            uVar23 = uVar38 | uVar23 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4);
            puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
            *puVar27 = *puVar27 | uVar23;
          }
          if (*(char *)((longlong)param_2 + 0x56) == '\0') {
            auVar80._0_4_ = fVar114 + 0.0;
            auVar80._4_4_ = fVar115 + 0.0;
            auVar80._8_4_ = fVar116 + 0.0;
            auVar80._12_4_ = 0x3f800000;
            auVar67 = divps(auVar80,auVar94);
            auVar81._0_4_ = auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
            auVar81._4_4_ =
                 auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                 *(float *)((longlong)param_2 + 0xa4);
            auVar81._8_4_ = auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
            auVar81._12_4_ =
                 auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                 *(float *)((longlong)param_2 + 0xac);
            if (uVar31 == 0) {
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar81;
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar81;
            }
            else {
              auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar81);
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
              auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar81);
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
            }
          }
          else {
            auVar81._8_4_ = fVar116;
            auVar81._12_4_ = fVar99;
          }
          pauVar17 = (undefined1 (*) [16])param_2[0xf];
          if (pauVar17 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
              *pauVar17 = auVar81;
            }
            else {
              *(int *)(*pauVar17 + 0xc) = auVar81._12_4_;
            }
            param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
          }
          uVar31 = uVar31 + 1;
        } while (uVar31 < param_4);
        goto LAB_18002b170;
      }
    }
    else if (uVar31 == 1) {
      uVar31 = 0;
      if (param_4 != 0) {
        do {
          puVar27 = (uint *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
          if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
            fVar99 = (float)puVar27[2];
            fVar100 = (float)*(undefined8 *)puVar27;
            fVar101 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
            fVar105 = 1.0;
          }
          else {
            uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4c));
            fVar100 = (float)uVar40;
            fVar101 = (float)((ulonglong)uVar40 >> 0x20);
            fVar99 = (float)extraout_XMM0_Qb_09;
            fVar105 = (float)((ulonglong)extraout_XMM0_Qb_09 >> 0x20);
          }
          if (*(char *)((longlong)param_2 + 0x152) != '\0') {
            pfVar29 = (float *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) +
                               param_2[1]);
            if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
              fStack_140 = pfVar29[2];
              local_148 = *pfVar29;
              fStack_144 = pfVar29[1];
              fStack_13c = 1.0;
            }
            else {
              FUN_18002b304((uint *)pfVar29,(uint)*(byte *)((longlong)param_2 + 0x4d));
              fStack_140 = (float)extraout_XMM0_Qb_10;
              fStack_13c = (float)((ulonglong)extraout_XMM0_Qb_10 >> 0x20);
              local_148 = extraout_XMM0_Da_06;
              fStack_144 = extraout_XMM0_Db_06;
            }
          }
          lVar25 = param_2[2];
          uVar39 = (ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x44));
          pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]);
          if (*(char *)((longlong)param_2 + 0x51) == '\x05') {
            fVar103 = *pfVar29;
          }
          else {
            fVar103 = FUN_18002bad4(pfVar29,(uint)*(byte *)((longlong)param_2 + 0x51));
          }
          fVar104 = *(float *)(lVar25 + uVar39);
          lVar34 = (ulonglong)((uint)fVar103 & 0xff) * 0x40;
          uVar38 = (uint)fVar103 >> 8 & 0xff;
          lVar30 = *(longlong *)(param_1 + 0xe10);
          lVar33 = (ulonglong)uVar38 * 0x40;
          pfVar29 = (float *)(lVar30 + 0x280 + lVar33);
          pfVar26 = (float *)(lVar30 + 0x290 + lVar33);
          pfVar28 = (float *)(lVar30 + 0x2a0 + lVar33);
          pfVar1 = (float *)(lVar30 + 0x2b0 + lVar33);
          pfVar2 = (float *)(lVar30 + 0x290 + lVar34);
          pfVar3 = (float *)(lVar30 + 0x280 + lVar34);
          pfVar4 = (float *)(lVar30 + 0x2b0 + lVar34);
          pfVar5 = (float *)(lVar30 + 0x2a0 + lVar34);
          fVar106 = (pfVar29[3] * fVar105 + pfVar29[1] * fVar101 +
                    pfVar29[2] * fVar99 + *pfVar29 * fVar100) * (1.0 - fVar104) +
                    (pfVar3[3] * fVar105 + pfVar3[1] * fVar101 +
                    pfVar3[2] * fVar99 + *pfVar3 * fVar100) * fVar104;
          fVar109 = (pfVar26[3] * fVar105 + pfVar26[1] * fVar101 +
                    pfVar26[2] * fVar99 + *pfVar26 * fVar100) * (1.0 - fVar104) +
                    (pfVar2[3] * fVar105 + pfVar2[1] * fVar101 +
                    pfVar2[2] * fVar99 + *pfVar2 * fVar100) * fVar104;
          fVar110 = (pfVar28[3] * fVar105 + pfVar28[1] * fVar101 +
                    pfVar28[2] * fVar99 + *pfVar28 * fVar100) * (1.0 - fVar104) +
                    (pfVar5[3] * fVar105 + pfVar5[1] * fVar101 +
                    pfVar5[2] * fVar99 + *pfVar5 * fVar100) * fVar104;
          fVar99 = (pfVar1[3] * fVar105 + pfVar1[1] * fVar101 +
                   pfVar1[2] * fVar99 + *pfVar1 * fVar100) * (1.0 - fVar104) +
                   (pfVar4[3] * fVar105 + pfVar4[1] * fVar101 +
                   pfVar4[2] * fVar99 + *pfVar4 * fVar100) * fVar104;
          if (*(char *)((longlong)param_2 + 0x152) == '\0') {
            fVar100 = 0.0;
            fVar101 = 0.0;
            fVar105 = 0.0;
            fVar103 = 0.0;
          }
          else {
            FUN_18001e784(param_1,((uint)fVar103 & 0xff) + 10);
            FUN_18001e784(param_1,uVar38 + 10);
            fVar103 = *(float *)(lVar25 + uVar39);
            lVar25 = *(longlong *)(param_1 + 0xe10);
            pfVar29 = (float *)(lVar25 + 0x4500 + lVar33);
            pfVar26 = (float *)(lVar25 + 0x4510 + lVar33);
            pfVar28 = (float *)(lVar25 + 0x4520 + lVar33);
            pfVar1 = (float *)(lVar25 + 0x4530 + lVar33);
            pfVar2 = (float *)(lVar25 + 0x4510 + lVar34);
            pfVar3 = (float *)(lVar25 + 0x4500 + lVar34);
            pfVar4 = (float *)(lVar25 + 0x4530 + lVar34);
            pfVar5 = (float *)(lVar25 + 0x4520 + lVar34);
            fVar100 = (fStack_13c * pfVar29[3] + fStack_144 * pfVar29[1] +
                      fStack_140 * pfVar29[2] + local_148 * *pfVar29) * (1.0 - fVar103) +
                      (fStack_13c * pfVar3[3] + fStack_144 * pfVar3[1] +
                      fStack_140 * pfVar3[2] + local_148 * *pfVar3) * fVar103;
            fVar101 = (pfVar26[3] * fStack_13c + pfVar26[1] * fStack_144 +
                      pfVar26[2] * fStack_140 + *pfVar26 * local_148) * (1.0 - fVar103) +
                      (pfVar2[3] * fStack_13c + pfVar2[1] * fStack_144 +
                      pfVar2[2] * fStack_140 + *pfVar2 * local_148) * fVar103;
            fVar105 = (pfVar28[3] * fStack_13c + pfVar28[1] * fStack_144 +
                      pfVar28[2] * fStack_140 + *pfVar28 * local_148) * (1.0 - fVar103) +
                      (pfVar5[3] * fStack_13c + pfVar5[1] * fStack_144 +
                      pfVar5[2] * fStack_140 + *pfVar5 * local_148) * fVar103;
            fVar103 = (pfVar1[3] * fStack_13c + pfVar1[1] * fStack_144 +
                      pfVar1[2] * fStack_140 + *pfVar1 * local_148) * (1.0 - fVar103) +
                      (pfVar4[3] * fStack_13c + pfVar4[1] * fStack_144 +
                      pfVar4[2] * fStack_140 + *pfVar4 * local_148) * fVar103;
          }
          lVar25 = *(longlong *)(param_1 + 0xe10);
          auVar77._0_4_ =
               *(float *)(lVar25 + 0x858c) * fVar99 + *(float *)(lVar25 + 0x8584) * fVar109 +
               *(float *)(lVar25 + 0x8588) * fVar110 + *(float *)(lVar25 + 0x8580) * fVar106;
          auVar77._4_4_ =
               *(float *)(lVar25 + 0x859c) * fVar99 + *(float *)(lVar25 + 0x8594) * fVar109 +
               *(float *)(lVar25 + 0x8598) * fVar110 + *(float *)(lVar25 + 0x8590) * fVar106;
          auVar77._8_4_ =
               *(float *)(lVar25 + 0x85ac) * fVar99 + *(float *)(lVar25 + 0x85a4) * fVar109 +
               *(float *)(lVar25 + 0x85a8) * fVar110 + *(float *)(lVar25 + 0x85a0) * fVar106;
          auVar77._12_4_ =
               *(float *)(lVar25 + 0x85bc) * fVar99 + *(float *)(lVar25 + 0x85b4) * fVar109 +
               *(float *)(lVar25 + 0x85b8) * fVar110 + *(float *)(lVar25 + 0x85b0) * fVar106;
          if (param_2[0xe] != 0) {
            pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
            *pfVar29 = fVar106;
            pfVar29[1] = fVar109;
            pfVar29[2] = fVar110;
            pfVar29[3] = fVar99;
            pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2 + 1) * 0x10);
            *pfVar29 = fVar100;
            pfVar29[1] = fVar101;
            pfVar29[2] = fVar105;
            pfVar29[3] = fVar103;
          }
          uVar23 = 0;
          uVar38 = 0;
          auVar98._4_4_ = auVar77._12_4_;
          auVar98._0_4_ = auVar77._12_4_;
          auVar98._8_4_ = auVar77._12_4_;
          auVar98._12_4_ = auVar77._12_4_;
          if (*(char *)((longlong)param_2 + 0x53) != '\0') {
            cVar21 = (char)param_2[0x2a];
            puVar27 = (uint *)param_2[0xd];
            pfVar29 = (float *)(param_2 + 0x1a);
            pfVar26 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)pfVar29);
            if (pfVar26 == (float *)0x0) {
              uVar22 = puVar27[1] & 0xfffff03f;
            }
            else {
              uVar38 = *(uint *)(param_1 + 0x6d8);
              fVar100 = 0.0;
              if ((uVar38 & 1) == 0) {
                fVar101 = 0.0;
              }
              else {
                fVar101 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              fVar105 = 0.0;
              if ((uVar38 & 2) != 0) {
                pfVar29 = (float *)(param_2 + 0x26);
                pfVar26 = (float *)&DAT_00000060;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar105 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              fVar103 = 0.0;
              if ((uVar38 & 4) != 0) {
                pfVar29 = (float *)(param_2 + 0x32);
                pfVar26 = (float *)&DAT_000000c0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar103 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              fVar104 = 0.0;
              if ((uVar38 & 8) != 0) {
                pfVar29 = (float *)(param_2 + 0x3e);
                pfVar26 = (float *)&DAT_00000120;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar104 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              if ((uVar38 & 0x10) != 0) {
                pfVar29 = (float *)(param_2 + 0x4a);
                pfVar26 = (float *)&DAT_00000180;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar100 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              fVar111 = 0.0;
              if ((uVar38 & 0x20) != 0) {
                pfVar29 = (float *)(param_2 + 0x56);
                pfVar26 = (float *)&DAT_000001e0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar111 = *pfVar26 * fVar106 + pfVar26[2] * fVar110 +
                          pfVar26[1] * fVar109 + pfVar26[3] * fVar99;
              }
              auVar87._4_4_ = -(uint)(fVar105 < 0.0);
              auVar87._0_4_ = -(uint)(fVar101 < 0.0);
              auVar87._8_4_ = -(uint)(fVar103 < 0.0);
              auVar87._12_4_ = -(uint)(fVar104 < 0.0);
              uVar23 = movmskps((int)pfVar29,auVar87);
              auVar93._4_4_ = -(uint)(fVar111 < 0.0);
              auVar93._0_4_ = -(uint)(fVar100 < 0.0);
              auVar93._8_8_ = 0;
              uVar38 = movmskps(uVar23 & 0xf,auVar93);
              pfVar29 = (float *)(ulonglong)(uVar38 & 3);
              uVar38 = *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) |
                       *(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4);
              uVar22 = (*(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4) | 0x3ff) &
                       (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) | 0xc3f) &
                       puVar27[1];
            }
            puVar27[1] = uVar22;
            auVar49._4_4_ = -(uint)(auVar77._0_4_ * 1.0 + auVar77._12_4_ < 0.0);
            auVar49._0_4_ = -(uint)(auVar77._0_4_ * -1.0 + auVar77._12_4_ < 0.0);
            auVar49._8_4_ = -(uint)(auVar77._4_4_ * -1.0 + auVar77._12_4_ < 0.0);
            auVar49._12_4_ = -(uint)(auVar77._4_4_ * 1.0 + auVar77._12_4_ < 0.0);
            uVar24 = movmskps((int)pfVar29,auVar49);
            uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
            uVar22 = (uVar23 | 0x30) & uVar22;
            puVar27[1] = uVar22;
            auVar50._4_4_ = -(uint)(auVar77._8_4_ * 1.0 < 0.0);
            auVar50._0_4_ = -(uint)(auVar77._8_4_ * -1.0 + auVar77._12_4_ < 0.0);
            auVar50._8_4_ = -(uint)(auVar77._8_4_ * -1.0 < 0.0);
            auVar50._12_4_ = -(uint)(auVar77._8_4_ * 1.0 < 0.0);
            uVar24 = movmskps(uVar24 & 0xf,auVar50);
            uVar23 = uVar38 | uVar23 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4);
            puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
            *puVar27 = *puVar27 | uVar23;
          }
          if (*(char *)((longlong)param_2 + 0x56) == '\0') {
            auVar78._0_4_ = auVar77._0_4_ + 0.0;
            auVar78._4_4_ = auVar77._4_4_ + 0.0;
            auVar78._8_4_ = auVar77._8_4_ + 0.0;
            auVar78._12_4_ = 0x3f800000;
            auVar67 = divps(auVar78,auVar98);
            auVar77._0_4_ = auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
            auVar77._4_4_ =
                 auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                 *(float *)((longlong)param_2 + 0xa4);
            auVar77._8_4_ = auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
            auVar77._12_4_ =
                 auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                 *(float *)((longlong)param_2 + 0xac);
            if (uVar31 == 0) {
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar77;
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar77;
            }
            else {
              auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar77);
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
              auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar77);
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
            }
          }
          pauVar17 = (undefined1 (*) [16])param_2[0xf];
          if (pauVar17 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
              *pauVar17 = auVar77;
            }
            else {
              *(int *)(*pauVar17 + 0xc) = auVar77._12_4_;
            }
            param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
          }
          uVar31 = uVar31 + 1;
        } while (uVar31 < param_4);
        goto LAB_18002b170;
      }
    }
    else if (uVar31 == 2) {
      uVar31 = 0;
      if (param_4 != 0) {
        do {
          pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
          if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
            fVar99 = pfVar29[2];
            fVar100 = *pfVar29;
            fVar101 = pfVar29[1];
            fVar105 = 1.0;
          }
          else {
            FUN_18002b304((uint *)pfVar29,(uint)*(byte *)((longlong)param_2 + 0x4c));
            fVar99 = (float)extraout_XMM0_Qb_07;
            fVar105 = (float)((ulonglong)extraout_XMM0_Qb_07 >> 0x20);
            fVar100 = extraout_XMM0_Da_04;
            fVar101 = extraout_XMM0_Db_04;
          }
          if (*(char *)((longlong)param_2 + 0x152) != '\0') {
            pfVar29 = (float *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) +
                               param_2[1]);
            if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
              fStack_140 = pfVar29[2];
              local_148 = *pfVar29;
              fStack_144 = pfVar29[1];
              fStack_13c = 1.0;
            }
            else {
              FUN_18002b304((uint *)pfVar29,(uint)*(byte *)((longlong)param_2 + 0x4d));
              fStack_140 = (float)extraout_XMM0_Qb_08;
              fStack_13c = (float)((ulonglong)extraout_XMM0_Qb_08 >> 0x20);
              local_148 = extraout_XMM0_Da_05;
              fStack_144 = extraout_XMM0_Db_05;
            }
          }
          psVar37 = (short *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x44)) + param_2[2])
          ;
          pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]);
          if (*(char *)((longlong)param_2 + 0x51) == '\x05') {
            fVar103 = *pfVar29;
          }
          else {
            fVar103 = FUN_18002bad4(pfVar29,(uint)*(byte *)((longlong)param_2 + 0x51));
          }
          uVar38 = (uint)fVar103 >> 0x10 & 0xff;
          if (*(char *)((longlong)param_2 + 0x4e) == '\x01') {
            fVar104 = (float)*(undefined8 *)psVar37;
            fVar106 = (float)((ulonglong)*(undefined8 *)psVar37 >> 0x20);
          }
          else {
            uVar40 = FUN_18002b6fc(psVar37,(uint)*(byte *)((longlong)param_2 + 0x4e));
            fVar104 = (float)uVar40;
            fVar106 = (float)((ulonglong)uVar40 >> 0x20);
          }
          lVar25 = *(longlong *)(param_1 + 0xe10);
          lVar34 = (ulonglong)((uint)fVar103 >> 8 & 0xff) * 0x40;
          lVar33 = (ulonglong)uVar38 * 0x40;
          lVar30 = (ulonglong)((uint)fVar103 & 0xff) * 0x40;
          pfVar29 = (float *)(lVar25 + 0x280 + lVar34);
          pfVar26 = (float *)(lVar25 + 0x290 + lVar34);
          pfVar28 = (float *)(lVar25 + 0x2a0 + lVar34);
          pfVar1 = (float *)(lVar25 + 0x2b0 + lVar34);
          pfVar2 = (float *)(lVar25 + 0x290 + lVar33);
          pfVar3 = (float *)(lVar25 + 0x280 + lVar33);
          pfVar4 = (float *)(lVar25 + 0x2b0 + lVar33);
          pfVar5 = (float *)(lVar25 + 0x2a0 + lVar33);
          pfVar6 = (float *)(lVar25 + 0x290 + lVar30);
          pfVar7 = (float *)(lVar25 + 0x280 + lVar30);
          pfVar8 = (float *)(lVar25 + 0x2b0 + lVar30);
          pfVar9 = (float *)(lVar25 + 0x2a0 + lVar30);
          fVar109 = (pfVar29[3] * fVar105 + pfVar29[1] * fVar101 +
                    pfVar29[2] * fVar99 + *pfVar29 * fVar100) * fVar106 +
                    (pfVar7[3] * fVar105 + pfVar7[1] * fVar101 +
                    pfVar7[2] * fVar99 + *pfVar7 * fVar100) * fVar104 +
                    (pfVar3[3] * fVar105 + pfVar3[1] * fVar101 +
                    pfVar3[2] * fVar99 + *pfVar3 * fVar100) * ((1.0 - fVar104) - fVar106);
          fVar110 = (pfVar26[3] * fVar105 + pfVar26[1] * fVar101 +
                    pfVar26[2] * fVar99 + *pfVar26 * fVar100) * fVar106 +
                    (pfVar6[3] * fVar105 + pfVar6[1] * fVar101 +
                    pfVar6[2] * fVar99 + *pfVar6 * fVar100) * fVar104 +
                    (pfVar2[3] * fVar105 + pfVar2[1] * fVar101 +
                    pfVar2[2] * fVar99 + *pfVar2 * fVar100) * ((1.0 - fVar104) - fVar106);
          fVar111 = (pfVar28[1] * fVar101 + pfVar28[3] * fVar105 +
                    *pfVar28 * fVar100 + pfVar28[2] * fVar99) * fVar106 +
                    (pfVar9[3] * fVar105 + pfVar9[1] * fVar101 +
                    pfVar9[2] * fVar99 + *pfVar9 * fVar100) * fVar104 +
                    (pfVar5[3] * fVar105 + pfVar5[1] * fVar101 +
                    pfVar5[2] * fVar99 + *pfVar5 * fVar100) * ((1.0 - fVar104) - fVar106);
          fVar99 = (pfVar1[1] * fVar101 + pfVar1[3] * fVar105 +
                   *pfVar1 * fVar100 + pfVar1[2] * fVar99) * fVar106 +
                   (pfVar8[3] * fVar105 + pfVar8[1] * fVar101 +
                   pfVar8[2] * fVar99 + *pfVar8 * fVar100) * fVar104 +
                   (pfVar4[3] * fVar105 + pfVar4[1] * fVar101 +
                   pfVar4[2] * fVar99 + *pfVar4 * fVar100) * ((1.0 - fVar104) - fVar106);
          if (*(char *)((longlong)param_2 + 0x152) == '\0') {
            fVar100 = 0.0;
            fVar101 = 0.0;
            fVar105 = 0.0;
            fVar103 = 0.0;
          }
          else {
            bVar16 = *(byte *)((longlong)param_2 + 0x4e);
            FUN_18001e784(param_1,((uint)fVar103 & 0xff) + 10);
            FUN_18001e784(param_1,((uint)fVar103 >> 8 & 0xff) + 10);
            FUN_18001e784(param_1,uVar38 + 10);
            if (bVar16 == 1) {
              fVar103 = (float)*(undefined8 *)psVar37;
              fVar104 = (float)((ulonglong)*(undefined8 *)psVar37 >> 0x20);
            }
            else {
              uVar40 = FUN_18002b6fc(psVar37,(uint)bVar16);
              fVar103 = (float)uVar40;
              fVar104 = (float)((ulonglong)uVar40 >> 0x20);
            }
            lVar25 = *(longlong *)(param_1 + 0xe10);
            pfVar29 = (float *)(lVar25 + 0x4500 + lVar34);
            pfVar26 = (float *)(lVar25 + 0x4510 + lVar34);
            pfVar28 = (float *)(lVar25 + 0x4520 + lVar34);
            pfVar1 = (float *)(lVar25 + 0x4530 + lVar34);
            pfVar2 = (float *)(lVar25 + 0x4510 + lVar33);
            pfVar3 = (float *)(lVar25 + 0x4500 + lVar33);
            pfVar4 = (float *)(lVar25 + 0x4530 + lVar33);
            pfVar5 = (float *)(lVar25 + 0x4520 + lVar33);
            pfVar6 = (float *)(lVar25 + 0x4510 + lVar30);
            pfVar7 = (float *)(lVar25 + 0x4500 + lVar30);
            pfVar8 = (float *)(lVar25 + 0x4530 + lVar30);
            pfVar9 = (float *)(lVar25 + 0x4520 + lVar30);
            fVar100 = (pfVar29[3] * fStack_13c + pfVar29[1] * fStack_144 +
                      pfVar29[2] * fStack_140 + *pfVar29 * local_148) * fVar104 +
                      (pfVar7[3] * fStack_13c + pfVar7[1] * fStack_144 +
                      pfVar7[2] * fStack_140 + *pfVar7 * local_148) * fVar103 +
                      (pfVar3[3] * fStack_13c + pfVar3[1] * fStack_144 +
                      pfVar3[2] * fStack_140 + *pfVar3 * local_148) * ((1.0 - fVar103) - fVar104);
            fVar101 = (pfVar26[3] * fStack_13c + pfVar26[1] * fStack_144 +
                      pfVar26[2] * fStack_140 + *pfVar26 * local_148) * fVar104 +
                      (pfVar6[3] * fStack_13c + pfVar6[1] * fStack_144 +
                      pfVar6[2] * fStack_140 + *pfVar6 * local_148) * fVar103 +
                      (pfVar2[3] * fStack_13c + pfVar2[1] * fStack_144 +
                      pfVar2[2] * fStack_140 + *pfVar2 * local_148) * ((1.0 - fVar103) - fVar104);
            fVar105 = (pfVar28[3] * fStack_13c + pfVar28[1] * fStack_144 +
                      pfVar28[2] * fStack_140 + *pfVar28 * local_148) * fVar104 +
                      (pfVar9[3] * fStack_13c + pfVar9[1] * fStack_144 +
                      pfVar9[2] * fStack_140 + *pfVar9 * local_148) * fVar103 +
                      (pfVar5[3] * fStack_13c + pfVar5[1] * fStack_144 +
                      pfVar5[2] * fStack_140 + *pfVar5 * local_148) * ((1.0 - fVar103) - fVar104);
            fVar103 = (pfVar1[3] * fStack_13c + pfVar1[1] * fStack_144 +
                      pfVar1[2] * fStack_140 + *pfVar1 * local_148) * fVar104 +
                      (pfVar8[3] * fStack_13c + pfVar8[1] * fStack_144 +
                      pfVar8[2] * fStack_140 + *pfVar8 * local_148) * fVar103 +
                      (pfVar4[3] * fStack_13c + pfVar4[1] * fStack_144 +
                      pfVar4[2] * fStack_140 + *pfVar4 * local_148) * ((1.0 - fVar103) - fVar104);
          }
          auVar75._0_4_ =
               fVar99 * *(float *)(lVar25 + 0x858c) + fVar110 * *(float *)(lVar25 + 0x8584) +
               fVar111 * *(float *)(lVar25 + 0x8588) + fVar109 * *(float *)(lVar25 + 0x8580);
          auVar75._4_4_ =
               *(float *)(lVar25 + 0x859c) * fVar99 + *(float *)(lVar25 + 0x8594) * fVar110 +
               *(float *)(lVar25 + 0x8598) * fVar111 + *(float *)(lVar25 + 0x8590) * fVar109;
          auVar75._8_4_ =
               *(float *)(lVar25 + 0x85ac) * fVar99 + *(float *)(lVar25 + 0x85a4) * fVar110 +
               *(float *)(lVar25 + 0x85a8) * fVar111 + *(float *)(lVar25 + 0x85a0) * fVar109;
          auVar75._12_4_ =
               *(float *)(lVar25 + 0x85bc) * fVar99 + *(float *)(lVar25 + 0x85b4) * fVar110 +
               *(float *)(lVar25 + 0x85b8) * fVar111 + *(float *)(lVar25 + 0x85b0) * fVar109;
          if (param_2[0xe] != 0) {
            pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
            *pfVar29 = fVar109;
            pfVar29[1] = fVar110;
            pfVar29[2] = fVar111;
            pfVar29[3] = fVar99;
            pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2 + 1) * 0x10);
            *pfVar29 = fVar100;
            pfVar29[1] = fVar101;
            pfVar29[2] = fVar105;
            pfVar29[3] = fVar103;
          }
          uVar23 = 0;
          uVar38 = 0;
          auVar97._4_4_ = auVar75._12_4_;
          auVar97._0_4_ = auVar75._12_4_;
          auVar97._8_4_ = auVar75._12_4_;
          auVar97._12_4_ = auVar75._12_4_;
          if (*(char *)((longlong)param_2 + 0x53) != '\0') {
            cVar21 = (char)param_2[0x2a];
            puVar27 = (uint *)param_2[0xd];
            pfVar29 = (float *)(param_2 + 0x1a);
            pfVar26 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)pfVar29);
            if (pfVar26 == (float *)0x0) {
              uVar22 = puVar27[1] & 0xfffff03f;
            }
            else {
              uVar38 = *(uint *)(param_1 + 0x6d8);
              fVar100 = 0.0;
              if ((uVar38 & 1) == 0) {
                fVar101 = 0.0;
              }
              else {
                fVar101 = fVar109 * *pfVar26 + fVar111 * pfVar26[2] +
                          fVar110 * pfVar26[1] + fVar99 * pfVar26[3];
              }
              fVar105 = 0.0;
              if ((uVar38 & 2) != 0) {
                pfVar29 = (float *)(param_2 + 0x26);
                pfVar26 = (float *)&DAT_00000060;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar105 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                          pfVar26[1] * fVar110 + pfVar26[3] * fVar99;
              }
              fVar103 = 0.0;
              if ((uVar38 & 4) != 0) {
                pfVar29 = (float *)(param_2 + 0x32);
                pfVar26 = (float *)&DAT_000000c0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar103 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                          pfVar26[1] * fVar110 + pfVar26[3] * fVar99;
              }
              fVar104 = 0.0;
              if ((uVar38 & 8) != 0) {
                pfVar29 = (float *)(param_2 + 0x3e);
                pfVar26 = (float *)&DAT_00000120;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar104 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                          pfVar26[1] * fVar110 + pfVar26[3] * fVar99;
              }
              if ((uVar38 & 0x10) != 0) {
                pfVar29 = (float *)(param_2 + 0x4a);
                pfVar26 = (float *)&DAT_00000180;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar100 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                          pfVar26[1] * fVar110 + pfVar26[3] * fVar99;
              }
              fVar106 = 0.0;
              if ((uVar38 & 0x20) != 0) {
                pfVar29 = (float *)(param_2 + 0x56);
                pfVar26 = (float *)&DAT_000001e0;
                if (cVar21 != '\0') {
                  pfVar26 = pfVar29;
                }
                fVar106 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                          pfVar26[1] * fVar110 + pfVar26[3] * fVar99;
              }
              auVar86._4_4_ = -(uint)(fVar105 < 0.0);
              auVar86._0_4_ = -(uint)(fVar101 < 0.0);
              auVar86._8_4_ = -(uint)(fVar103 < 0.0);
              auVar86._12_4_ = -(uint)(fVar104 < 0.0);
              uVar23 = movmskps((int)pfVar29,auVar86);
              auVar92._4_4_ = -(uint)(fVar106 < 0.0);
              auVar92._0_4_ = -(uint)(fVar100 < 0.0);
              auVar92._8_8_ = 0;
              uVar38 = movmskps(uVar23 & 0xf,auVar92);
              pfVar29 = (float *)(ulonglong)(uVar38 & 3);
              uVar38 = *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) |
                       *(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4);
              uVar22 = (*(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4) | 0x3ff) &
                       (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) | 0xc3f) &
                       puVar27[1];
            }
            puVar27[1] = uVar22;
            auVar47._4_4_ = -(uint)(auVar75._0_4_ * 1.0 + auVar75._12_4_ < 0.0);
            auVar47._0_4_ = -(uint)(auVar75._0_4_ * -1.0 + auVar75._12_4_ < 0.0);
            auVar47._8_4_ = -(uint)(auVar75._4_4_ * -1.0 + auVar75._12_4_ < 0.0);
            auVar47._12_4_ = -(uint)(auVar75._4_4_ * 1.0 + auVar75._12_4_ < 0.0);
            uVar24 = movmskps((int)pfVar29,auVar47);
            uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
            uVar22 = (uVar23 | 0x30) & uVar22;
            puVar27[1] = uVar22;
            auVar48._4_4_ = -(uint)(auVar75._8_4_ * 1.0 < 0.0);
            auVar48._0_4_ = -(uint)(auVar75._8_4_ * -1.0 + auVar75._12_4_ < 0.0);
            auVar48._8_4_ = -(uint)(auVar75._8_4_ * -1.0 < 0.0);
            auVar48._12_4_ = -(uint)(auVar75._8_4_ * 1.0 < 0.0);
            uVar24 = movmskps(uVar24 & 0xf,auVar48);
            uVar23 = uVar38 | uVar23 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4);
            puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
            *puVar27 = *puVar27 | uVar23;
          }
          if (*(char *)((longlong)param_2 + 0x56) == '\0') {
            auVar76._0_4_ = auVar75._0_4_ + 0.0;
            auVar76._4_4_ = auVar75._4_4_ + 0.0;
            auVar76._8_4_ = auVar75._8_4_ + 0.0;
            auVar76._12_4_ = 0x3f800000;
            auVar67 = divps(auVar76,auVar97);
            auVar75._0_4_ = auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
            auVar75._4_4_ =
                 auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                 *(float *)((longlong)param_2 + 0xa4);
            auVar75._8_4_ = auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
            auVar75._12_4_ =
                 auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                 *(float *)((longlong)param_2 + 0xac);
            if (uVar31 == 0) {
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar75;
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar75;
            }
            else {
              auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar75);
              *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
              auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar75);
              *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
            }
          }
          pauVar17 = (undefined1 (*) [16])param_2[0xf];
          if (pauVar17 != (undefined1 (*) [16])0x0) {
            if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
              *pauVar17 = auVar75;
            }
            else {
              *(int *)(*pauVar17 + 0xc) = auVar75._12_4_;
            }
            param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
          }
          uVar31 = uVar31 + 1;
        } while (uVar31 < param_4);
        goto LAB_18002b170;
      }
    }
    else {
      fStack_11c = 0.0;
      if (uVar31 == 3) {
        uVar31 = 0;
        if (param_4 != 0) {
          do {
            pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
            if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
              fVar105 = pfVar29[2];
              fVar103 = *pfVar29;
              fVar104 = pfVar29[1];
              fVar106 = 1.0;
            }
            else {
              FUN_18002b304((uint *)pfVar29,(uint)*(byte *)((longlong)param_2 + 0x4c));
              fVar105 = (float)extraout_XMM0_Qb_05;
              fVar106 = (float)((ulonglong)extraout_XMM0_Qb_05 >> 0x20);
              fVar103 = extraout_XMM0_Da_02;
              fVar104 = extraout_XMM0_Db_02;
            }
            if (*(char *)((longlong)param_2 + 0x152) != '\0') {
              pfVar29 = (float *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) +
                                 param_2[1]);
              if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
                fVar101 = pfVar29[2];
                fVar99 = *pfVar29;
                fVar100 = pfVar29[1];
                fStack_11c = 1.0;
              }
              else {
                FUN_18002b304((uint *)pfVar29,(uint)*(byte *)((longlong)param_2 + 0x4d));
                fVar101 = (float)extraout_XMM0_Qb_06;
                fStack_11c = (float)((ulonglong)extraout_XMM0_Qb_06 >> 0x20);
                fVar99 = extraout_XMM0_Da_03;
                fVar100 = extraout_XMM0_Db_03;
              }
            }
            puVar27 = (uint *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x44)) + param_2[2]
                              );
            pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]);
            if (*(char *)((longlong)param_2 + 0x51) == '\x05') {
              fVar109 = *pfVar29;
            }
            else {
              fVar109 = FUN_18002bad4(pfVar29,(uint)*(byte *)((longlong)param_2 + 0x51));
            }
            uVar38 = (uint)fVar109 >> 0x10 & 0xff;
            if (*(char *)((longlong)param_2 + 0x4e) == '\x02') {
              auVar70._12_4_ = 0x3f800000;
              auVar70._8_4_ = puVar27[2];
              auVar70._0_8_ = *(undefined8 *)puVar27;
              auVar63 = auVar70._0_12_;
            }
            else {
              uVar40 = FUN_18002b830(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4e));
              auVar63._8_4_ = extraout_XMM0_Dc;
              auVar63._0_8_ = uVar40;
            }
            lVar25 = *(longlong *)(param_1 + 0xe10);
            fVar110 = auVar63._0_4_;
            fVar111 = auVar63._4_4_;
            fVar112 = auVar63._8_4_;
            lVar30 = (ulonglong)((uint)fVar109 >> 8 & 0xff) * 0x40;
            pfVar29 = (float *)(lVar25 + 0x280 + lVar30);
            pfVar26 = (float *)(lVar25 + 0x290 + lVar30);
            pfVar28 = (float *)(lVar25 + 0x2a0 + lVar30);
            pfVar1 = (float *)(lVar25 + 0x2b0 + lVar30);
            lVar33 = (ulonglong)uVar38 * 0x40;
            pfVar2 = (float *)(lVar25 + 0x290 + lVar33);
            pfVar3 = (float *)(lVar25 + 0x280 + lVar33);
            pfVar4 = (float *)(lVar25 + 0x2b0 + lVar33);
            pfVar5 = (float *)(lVar25 + 0x2a0 + lVar33);
            lVar34 = (ulonglong)((uint)fVar109 >> 0x18) * 0x40;
            pfVar6 = (float *)(lVar25 + 0x280 + lVar34);
            pfVar7 = (float *)(lVar25 + 0x290 + lVar34);
            pfVar8 = (float *)(lVar25 + 0x2b0 + lVar34);
            pfVar9 = (float *)(lVar25 + 0x2a0 + lVar34);
            lVar35 = (ulonglong)((uint)fVar109 & 0xff) * 0x40;
            pfVar10 = (float *)(lVar25 + 0x280 + lVar35);
            pfVar11 = (float *)(lVar25 + 0x290 + lVar35);
            pfVar12 = (float *)(lVar25 + 0x2b0 + lVar35);
            pfVar13 = (float *)(lVar25 + 0x2a0 + lVar35);
            fVar113 = (pfVar10[3] * fVar106 + pfVar10[1] * fVar104 +
                      pfVar10[2] * fVar105 + *pfVar10 * fVar103) * fVar110 +
                      (fVar105 * pfVar29[2] + fVar103 * *pfVar29 +
                      fVar106 * pfVar29[3] + fVar104 * pfVar29[1]) * fVar111 +
                      (pfVar3[3] * fVar106 + pfVar3[1] * fVar104 +
                      pfVar3[2] * fVar105 + *pfVar3 * fVar103) * fVar112 +
                      (((1.0 - fVar110) - fVar111) - fVar112) *
                      (fVar106 * pfVar6[3] + fVar104 * pfVar6[1] +
                      fVar105 * pfVar6[2] + fVar103 * *pfVar6);
            fVar114 = (pfVar11[3] * fVar106 + pfVar11[1] * fVar104 +
                      pfVar11[2] * fVar105 + *pfVar11 * fVar103) * fVar110 +
                      (pfVar26[2] * fVar105 + *pfVar26 * fVar103 +
                      pfVar26[3] * fVar106 + pfVar26[1] * fVar104) * fVar111 +
                      (pfVar2[3] * fVar106 + pfVar2[1] * fVar104 +
                      pfVar2[2] * fVar105 + *pfVar2 * fVar103) * fVar112 +
                      (((1.0 - fVar110) - fVar111) - fVar112) *
                      (pfVar7[3] * fVar106 + pfVar7[1] * fVar104 +
                      pfVar7[2] * fVar105 + *pfVar7 * fVar103);
            fVar115 = (pfVar13[3] * fVar106 + pfVar13[1] * fVar104 +
                      pfVar13[2] * fVar105 + *pfVar13 * fVar103) * fVar110 +
                      (*pfVar28 * fVar103 + pfVar28[2] * fVar105 +
                      pfVar28[1] * fVar104 + pfVar28[3] * fVar106) * fVar111 +
                      (pfVar5[3] * fVar106 + pfVar5[1] * fVar104 +
                      pfVar5[2] * fVar105 + *pfVar5 * fVar103) * fVar112 +
                      (((1.0 - fVar110) - fVar111) - fVar112) *
                      (pfVar9[3] * fVar106 + pfVar9[1] * fVar104 +
                      pfVar9[2] * fVar105 + *pfVar9 * fVar103);
            fVar105 = (pfVar12[3] * fVar106 + pfVar12[1] * fVar104 +
                      pfVar12[2] * fVar105 + *pfVar12 * fVar103) * fVar110 +
                      (*pfVar1 * fVar103 + pfVar1[2] * fVar105 +
                      pfVar1[1] * fVar104 + pfVar1[3] * fVar106) * fVar111 +
                      (pfVar4[3] * fVar106 + pfVar4[1] * fVar104 +
                      pfVar4[2] * fVar105 + *pfVar4 * fVar103) * fVar112 +
                      (((1.0 - fVar110) - fVar111) - fVar112) *
                      (pfVar8[3] * fVar106 + pfVar8[1] * fVar104 +
                      pfVar8[2] * fVar105 + *pfVar8 * fVar103);
            if (*(char *)((longlong)param_2 + 0x152) == '\0') {
              fVar103 = 0.0;
              fVar104 = 0.0;
              fVar106 = 0.0;
              fVar109 = 0.0;
            }
            else {
              bVar16 = *(byte *)((longlong)param_2 + 0x4e);
              FUN_18001e784(param_1,((uint)fVar109 & 0xff) + 10);
              FUN_18001e784(param_1,((uint)fVar109 >> 8 & 0xff) + 10);
              FUN_18001e784(param_1,uVar38 + 10);
              FUN_18001e784(param_1,((uint)fVar109 >> 0x18) + 10);
              if (bVar16 == 2) {
                auVar71._12_4_ = 0x3f800000;
                auVar71._8_4_ = puVar27[2];
                auVar71._0_8_ = *(undefined8 *)puVar27;
                auVar64 = auVar71._0_12_;
              }
              else {
                uVar40 = FUN_18002b830(puVar27,(uint)bVar16);
                auVar64._8_4_ = extraout_XMM0_Dc_00;
                auVar64._0_8_ = uVar40;
              }
              lVar25 = *(longlong *)(param_1 + 0xe10);
              fVar109 = auVar64._0_4_;
              fVar110 = auVar64._4_4_;
              fVar111 = auVar64._8_4_;
              pfVar29 = (float *)(lVar25 + 0x4500 + lVar30);
              pfVar26 = (float *)(lVar25 + 0x4510 + lVar30);
              pfVar28 = (float *)(lVar25 + 0x4520 + lVar30);
              pfVar1 = (float *)(lVar25 + 0x4530 + lVar30);
              pfVar2 = (float *)(lVar25 + 0x4510 + lVar33);
              pfVar3 = (float *)(lVar25 + 0x4500 + lVar33);
              pfVar4 = (float *)(lVar25 + 0x4530 + lVar33);
              pfVar5 = (float *)(lVar25 + 0x4520 + lVar33);
              pfVar6 = (float *)(lVar25 + 0x4510 + lVar34);
              pfVar7 = (float *)(lVar25 + 0x4500 + lVar34);
              pfVar8 = (float *)(lVar25 + 0x4530 + lVar34);
              pfVar9 = (float *)(lVar25 + 0x4520 + lVar34);
              pfVar10 = (float *)(lVar25 + 0x4500 + lVar35);
              pfVar11 = (float *)(lVar25 + 0x4510 + lVar35);
              pfVar12 = (float *)(lVar25 + 0x4530 + lVar35);
              pfVar13 = (float *)(lVar25 + 0x4520 + lVar35);
              fVar103 = (pfVar10[3] * fStack_11c + pfVar10[1] * fVar100 +
                        pfVar10[2] * fVar101 + *pfVar10 * fVar99) * fVar109 +
                        (pfVar29[3] * fStack_11c + pfVar29[1] * fVar100 +
                        pfVar29[2] * fVar101 + *pfVar29 * fVar99) * fVar110 +
                        (pfVar3[3] * fStack_11c + pfVar3[1] * fVar100 +
                        pfVar3[2] * fVar101 + *pfVar3 * fVar99) * fVar111 +
                        (((1.0 - fVar109) - fVar110) - fVar111) *
                        (pfVar7[3] * fStack_11c + pfVar7[1] * fVar100 +
                        pfVar7[2] * fVar101 + *pfVar7 * fVar99);
              fVar104 = (pfVar11[3] * fStack_11c + pfVar11[1] * fVar100 +
                        pfVar11[2] * fVar101 + *pfVar11 * fVar99) * fVar109 +
                        (pfVar26[3] * fStack_11c + pfVar26[1] * fVar100 +
                        pfVar26[2] * fVar101 + *pfVar26 * fVar99) * fVar110 +
                        (pfVar2[3] * fStack_11c + pfVar2[1] * fVar100 +
                        pfVar2[2] * fVar101 + *pfVar2 * fVar99) * fVar111 +
                        (((1.0 - fVar109) - fVar110) - fVar111) *
                        (pfVar6[3] * fStack_11c + pfVar6[1] * fVar100 +
                        pfVar6[2] * fVar101 + *pfVar6 * fVar99);
              fVar106 = (pfVar13[3] * fStack_11c + pfVar13[1] * fVar100 +
                        pfVar13[2] * fVar101 + *pfVar13 * fVar99) * fVar109 +
                        (pfVar28[3] * fStack_11c + pfVar28[1] * fVar100 +
                        pfVar28[2] * fVar101 + *pfVar28 * fVar99) * fVar110 +
                        (pfVar5[3] * fStack_11c + pfVar5[1] * fVar100 +
                        pfVar5[2] * fVar101 + *pfVar5 * fVar99) * fVar111 +
                        (((1.0 - fVar109) - fVar110) - fVar111) *
                        (pfVar9[3] * fStack_11c + pfVar9[1] * fVar100 +
                        pfVar9[2] * fVar101 + *pfVar9 * fVar99);
              fVar109 = (pfVar12[3] * fStack_11c + pfVar12[1] * fVar100 +
                        pfVar12[2] * fVar101 + *pfVar12 * fVar99) * fVar109 +
                        (pfVar1[3] * fStack_11c + pfVar1[1] * fVar100 +
                        pfVar1[2] * fVar101 + *pfVar1 * fVar99) * fVar110 +
                        (pfVar4[3] * fStack_11c + pfVar4[1] * fVar100 +
                        pfVar4[2] * fVar101 + *pfVar4 * fVar99) * fVar111 +
                        (((1.0 - fVar109) - fVar110) - fVar111) *
                        (pfVar8[3] * fStack_11c + pfVar8[1] * fVar100 +
                        pfVar8[2] * fVar101 + *pfVar8 * fVar99);
            }
            fVar110 = *(float *)(lVar25 + 0x858c) * fVar105 + *(float *)(lVar25 + 0x8584) * fVar114
                      + *(float *)(lVar25 + 0x8588) * fVar115 +
                        *(float *)(lVar25 + 0x8580) * fVar113;
            fVar111 = *(float *)(lVar25 + 0x859c) * fVar105 + *(float *)(lVar25 + 0x8594) * fVar114
                      + *(float *)(lVar25 + 0x8598) * fVar115 +
                        *(float *)(lVar25 + 0x8590) * fVar113;
            auVar74._4_4_ = fVar111;
            auVar74._0_4_ = fVar110;
            fVar112 = *(float *)(lVar25 + 0x85ac) * fVar105 + *(float *)(lVar25 + 0x85a4) * fVar114
                      + *(float *)(lVar25 + 0x85a8) * fVar115 +
                        *(float *)(lVar25 + 0x85a0) * fVar113;
            fVar116 = *(float *)(lVar25 + 0x85bc) * fVar105 + *(float *)(lVar25 + 0x85b4) * fVar114
                      + *(float *)(lVar25 + 0x85b8) * fVar115 +
                        *(float *)(lVar25 + 0x85b0) * fVar113;
            if (param_2[0xe] != 0) {
              pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
              *pfVar29 = fVar113;
              pfVar29[1] = fVar114;
              pfVar29[2] = fVar115;
              pfVar29[3] = fVar105;
              pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2 + 1) * 0x10);
              *pfVar29 = fVar103;
              pfVar29[1] = fVar104;
              pfVar29[2] = fVar106;
              pfVar29[3] = fVar109;
            }
            uVar23 = 0;
            uVar38 = 0;
            auVar91._4_4_ = fVar116;
            auVar91._0_4_ = fVar116;
            auVar91._8_4_ = fVar116;
            auVar91._12_4_ = fVar116;
            if (*(char *)((longlong)param_2 + 0x53) != '\0') {
              cVar21 = (char)param_2[0x2a];
              puVar27 = (uint *)param_2[0xd];
              pfVar29 = (float *)(param_2 + 0x1a);
              pfVar26 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)pfVar29);
              if (pfVar26 == (float *)0x0) {
                uVar22 = puVar27[1] & 0xfffff03f;
              }
              else {
                uVar38 = *(uint *)(param_1 + 0x6d8);
                fVar103 = 0.0;
                if ((uVar38 & 1) == 0) {
                  fVar104 = 0.0;
                }
                else {
                  fVar104 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                            pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                fVar106 = 0.0;
                if ((uVar38 & 2) != 0) {
                  pfVar29 = (float *)(param_2 + 0x26);
                  pfVar26 = (float *)&DAT_00000060;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar106 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                            pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                fVar109 = 0.0;
                if ((uVar38 & 4) != 0) {
                  pfVar29 = (float *)(param_2 + 0x32);
                  pfVar26 = (float *)&DAT_000000c0;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar109 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                            pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                fVar107 = 0.0;
                if ((uVar38 & 8) != 0) {
                  pfVar29 = (float *)(param_2 + 0x3e);
                  pfVar26 = (float *)&DAT_00000120;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar107 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                            pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                if ((uVar38 & 0x10) != 0) {
                  pfVar29 = (float *)(param_2 + 0x4a);
                  pfVar26 = (float *)&DAT_00000180;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar103 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                            pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                fVar60 = 0.0;
                if ((uVar38 & 0x20) != 0) {
                  pfVar29 = (float *)(param_2 + 0x56);
                  pfVar26 = (float *)&DAT_000001e0;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar60 = *pfVar26 * fVar113 + pfVar26[2] * fVar115 +
                           pfVar26[1] * fVar114 + pfVar26[3] * fVar105;
                }
                auVar72._4_4_ = -(uint)(fVar106 < 0.0);
                auVar72._0_4_ = -(uint)(fVar104 < 0.0);
                auVar72._8_4_ = -(uint)(fVar109 < 0.0);
                auVar72._12_4_ = -(uint)(fVar107 < 0.0);
                uVar23 = movmskps((int)pfVar29,auVar72);
                auVar85._4_4_ = -(uint)(fVar60 < 0.0);
                auVar85._0_4_ = -(uint)(fVar103 < 0.0);
                auVar85._8_8_ = 0;
                uVar38 = movmskps(uVar23 & 0xf,auVar85);
                pfVar29 = (float *)(ulonglong)(uVar38 & 3);
                uVar38 = *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) |
                         *(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4);
                uVar22 = (*(uint *)(&DAT_1800fbb70 + (longlong)pfVar29 * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar23 & 0xf) * 4) | 0xc3f) &
                         puVar27[1];
              }
              puVar27[1] = uVar22;
              auVar45._4_4_ = -(uint)(fVar110 * 1.0 + fVar116 < 0.0);
              auVar45._0_4_ = -(uint)(fVar110 * -1.0 + fVar116 < 0.0);
              auVar45._8_4_ = -(uint)(fVar111 * -1.0 + fVar116 < 0.0);
              auVar45._12_4_ = -(uint)(fVar111 * 1.0 + fVar116 < 0.0);
              uVar24 = movmskps((int)pfVar29,auVar45);
              uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
              uVar22 = (uVar23 | 0x30) & uVar22;
              puVar27[1] = uVar22;
              auVar46._4_4_ = -(uint)(fVar112 * 1.0 < 0.0);
              auVar46._0_4_ = -(uint)(fVar112 * -1.0 + fVar116 < 0.0);
              auVar46._8_4_ = -(uint)(fVar112 * -1.0 < 0.0);
              auVar46._12_4_ = -(uint)(fVar112 * 1.0 < 0.0);
              uVar24 = movmskps(uVar24 & 0xf,auVar46);
              uVar23 = uVar38 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | uVar23;
              puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
              *puVar27 = *puVar27 | uVar23;
            }
            if (*(char *)((longlong)param_2 + 0x56) == '\0') {
              auVar73._0_4_ = fVar110 + 0.0;
              auVar73._4_4_ = fVar111 + 0.0;
              auVar73._8_4_ = fVar112 + 0.0;
              auVar73._12_4_ = 0x3f800000;
              auVar67 = divps(auVar73,auVar91);
              auVar74._0_4_ =
                   auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
              auVar74._4_4_ =
                   auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                   *(float *)((longlong)param_2 + 0xa4);
              auVar74._8_4_ =
                   auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
              auVar74._12_4_ =
                   auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                   *(float *)((longlong)param_2 + 0xac);
              if (uVar31 == 0) {
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar74;
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar74;
              }
              else {
                auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar74);
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
                auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar74);
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
              }
            }
            else {
              auVar74._8_4_ = fVar112;
              auVar74._12_4_ = fVar116;
            }
            pauVar17 = (undefined1 (*) [16])param_2[0xf];
            if (pauVar17 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
                *pauVar17 = auVar74;
              }
              else {
                *(int *)(*pauVar17 + 0xc) = auVar74._12_4_;
              }
              param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
            }
            uVar31 = uVar31 + 1;
          } while (uVar31 < param_4);
          goto LAB_18002b170;
        }
      }
      else if (uVar31 == 0x10) {
        uVar31 = 0;
        if (param_4 != 0) {
          do {
            puVar27 = (uint *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
            if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
              fVar105 = (float)puVar27[2];
              fVar103 = (float)*(undefined8 *)puVar27;
              fVar104 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
              fVar106 = 1.0;
            }
            else {
              uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4c));
              fVar103 = (float)uVar40;
              fVar104 = (float)((ulonglong)uVar40 >> 0x20);
              fVar105 = (float)extraout_XMM0_Qb_03;
              fVar106 = (float)((ulonglong)extraout_XMM0_Qb_03 >> 0x20);
            }
            if (*(char *)((longlong)param_2 + 0x152) != '\0') {
              puVar27 = (uint *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) +
                                param_2[1]);
              if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
                fVar101 = (float)puVar27[2];
                fVar99 = (float)*(undefined8 *)puVar27;
                fVar100 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
                fStack_11c = 1.0;
              }
              else {
                uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4d));
                fVar99 = (float)uVar40;
                fVar100 = (float)((ulonglong)uVar40 >> 0x20);
                fVar101 = (float)extraout_XMM0_Qb_04;
                fStack_11c = (float)((ulonglong)extraout_XMM0_Qb_04 >> 0x20);
              }
            }
            pfVar29 = (float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]);
            if (*(char *)((longlong)param_2 + 0x51) == '\x05') {
              fVar109 = *pfVar29;
            }
            else {
              fVar109 = FUN_18002bad4(pfVar29,(uint)*(byte *)((longlong)param_2 + 0x51));
            }
            fVar114 = 0.0;
            fVar115 = 0.0;
            fVar116 = 0.0;
            fVar107 = 0.0;
            fVar110 = 0.0;
            fVar111 = 0.0;
            fVar112 = 0.0;
            fVar113 = 0.0;
            if (*(char *)((longlong)param_2 + 0x151) != '\0') {
              lVar25 = *(longlong *)(param_1 + 0xe10);
              lVar30 = (ulonglong)((uint)fVar109 & 0xff) * 0x40;
              pfVar29 = (float *)(lVar25 + 0x280 + lVar30);
              pfVar26 = (float *)(lVar25 + 0x290 + lVar30);
              pfVar28 = (float *)(lVar25 + 0x2a0 + lVar30);
              pfVar1 = (float *)(lVar25 + 0x2b0 + lVar30);
              fVar114 = pfVar29[3] * fVar106 + pfVar29[1] * fVar104 +
                        pfVar29[2] * fVar105 + *pfVar29 * fVar103;
              fVar115 = pfVar26[3] * fVar106 + pfVar26[1] * fVar104 +
                        pfVar26[2] * fVar105 + *pfVar26 * fVar103;
              fVar116 = pfVar28[3] * fVar106 + pfVar28[1] * fVar104 +
                        pfVar28[2] * fVar105 + *pfVar28 * fVar103;
              fVar107 = pfVar1[3] * fVar106 + pfVar1[1] * fVar104 +
                        pfVar1[2] * fVar105 + *pfVar1 * fVar103;
            }
            if (*(char *)((longlong)param_2 + 0x152) != '\0') {
              FUN_18001e784(param_1,((uint)fVar109 & 0xff) + 10);
              lVar25 = *(longlong *)(param_1 + 0xe10);
              lVar30 = (ulonglong)((uint)fVar109 & 0xff) * 0x40;
              pfVar29 = (float *)(lVar25 + 0x4500 + lVar30);
              pfVar26 = (float *)(lVar25 + 0x4510 + lVar30);
              pfVar28 = (float *)(lVar25 + 0x4520 + lVar30);
              pfVar1 = (float *)(lVar25 + 0x4530 + lVar30);
              fVar110 = pfVar29[3] * fStack_11c + pfVar29[1] * fVar100 +
                        pfVar29[2] * fVar101 + *pfVar29 * fVar99;
              fVar111 = pfVar26[3] * fStack_11c + pfVar26[1] * fVar100 +
                        pfVar26[2] * fVar101 + *pfVar26 * fVar99;
              fVar112 = pfVar28[3] * fStack_11c + pfVar28[1] * fVar100 +
                        pfVar28[2] * fVar101 + *pfVar28 * fVar99;
              fVar113 = pfVar1[3] * fStack_11c + pfVar1[1] * fVar100 +
                        pfVar1[2] * fVar101 + *pfVar1 * fVar99;
            }
            pfVar29 = (float *)*plVar36;
            auVar68._0_4_ =
                 pfVar29[3] * fVar106 + pfVar29[1] * fVar104 +
                 pfVar29[2] * fVar105 + *pfVar29 * fVar103;
            auVar68._4_4_ =
                 pfVar29[7] * fVar106 + pfVar29[5] * fVar104 +
                 pfVar29[6] * fVar105 + pfVar29[4] * fVar103;
            auVar68._8_4_ =
                 pfVar29[0xb] * fVar106 + pfVar29[9] * fVar104 +
                 pfVar29[10] * fVar105 + pfVar29[8] * fVar103;
            auVar68._12_4_ =
                 pfVar29[0xf] * fVar106 + pfVar29[0xd] * fVar104 +
                 pfVar29[0xe] * fVar105 + pfVar29[0xc] * fVar103;
            if (param_2[0xe] != 0) {
              pfVar29 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
              *pfVar29 = fVar114;
              pfVar29[1] = fVar115;
              pfVar29[2] = fVar116;
              pfVar29[3] = fVar107;
              pfVar29 = (float *)param_2[0xe];
              pfVar26 = pfVar29 + (ulonglong)(uVar31 * 2 + 1) * 4;
              *pfVar26 = fVar110;
              pfVar26[1] = fVar111;
              pfVar26[2] = fVar112;
              pfVar26[3] = fVar113;
            }
            uVar23 = 0;
            uVar38 = 0;
            auVar96._4_4_ = auVar68._12_4_;
            auVar96._0_4_ = auVar68._12_4_;
            auVar96._8_4_ = auVar68._12_4_;
            auVar96._12_4_ = auVar68._12_4_;
            if (*(char *)((longlong)param_2 + 0x53) != '\0') {
              cVar21 = (char)param_2[0x2a];
              puVar27 = (uint *)param_2[0xd];
              pfVar29 = (float *)CONCAT71((int7)((ulonglong)pfVar29 >> 8),-cVar21);
              uVar23 = (uint)pfVar29;
              pfVar26 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)(param_2 + 0x1a));
              if (pfVar26 == (float *)0x0) {
                uVar22 = puVar27[1] & 0xfffff03f;
              }
              else {
                uVar38 = *(uint *)(param_1 + 0x6d8);
                fVar105 = 0.0;
                if ((uVar38 & 1) == 0) {
                  fVar103 = 0.0;
                }
                else {
                  fVar103 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                fVar104 = 0.0;
                if ((uVar38 & 2) != 0) {
                  pfVar29 = (float *)(param_2 + 0x26);
                  pfVar26 = (float *)&DAT_00000060;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar104 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                fVar106 = 0.0;
                if ((uVar38 & 4) != 0) {
                  pfVar29 = (float *)(param_2 + 0x32);
                  pfVar26 = (float *)&DAT_000000c0;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar106 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                fVar109 = 0.0;
                if ((uVar38 & 8) != 0) {
                  pfVar29 = (float *)(param_2 + 0x3e);
                  pfVar26 = (float *)&DAT_00000120;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar109 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                if ((uVar38 & 0x10) != 0) {
                  pfVar29 = (float *)(param_2 + 0x4a);
                  pfVar26 = (float *)&DAT_00000180;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar105 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                fVar110 = 0.0;
                if ((uVar38 & 0x20) != 0) {
                  pfVar29 = (float *)(param_2 + 0x56);
                  pfVar26 = (float *)&DAT_000001e0;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar110 = *pfVar26 * fVar114 + pfVar26[2] * fVar116 +
                            pfVar26[1] * fVar115 + pfVar26[3] * fVar107;
                }
                auVar84._4_4_ = -(uint)(fVar104 < 0.0);
                auVar84._0_4_ = -(uint)(fVar103 < 0.0);
                auVar84._8_4_ = -(uint)(fVar106 < 0.0);
                auVar84._12_4_ = -(uint)(fVar109 < 0.0);
                uVar22 = movmskps((int)pfVar29,auVar84);
                auVar90._4_4_ = -(uint)(fVar110 < 0.0);
                auVar90._0_4_ = -(uint)(fVar105 < 0.0);
                auVar90._8_8_ = 0;
                uVar23 = movmskps(uVar22 & 0xf,auVar90);
                uVar23 = uVar23 & 3;
                uVar38 = *(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4) |
                         *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4);
                uVar22 = (*(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4) | 0xc3f) &
                         puVar27[1];
              }
              puVar27[1] = uVar22;
              auVar43._4_4_ = -(uint)(auVar68._0_4_ * 1.0 + auVar68._12_4_ < 0.0);
              auVar43._0_4_ = -(uint)(auVar68._0_4_ * -1.0 + auVar68._12_4_ < 0.0);
              auVar43._8_4_ = -(uint)(auVar68._4_4_ * -1.0 + auVar68._12_4_ < 0.0);
              auVar43._12_4_ = -(uint)(auVar68._4_4_ * 1.0 + auVar68._12_4_ < 0.0);
              uVar24 = movmskps(uVar23,auVar43);
              uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
              uVar22 = (uVar23 | 0x30) & uVar22;
              puVar27[1] = uVar22;
              auVar44._4_4_ = -(uint)(auVar68._8_4_ * 1.0 < 0.0);
              auVar44._0_4_ = -(uint)(auVar68._8_4_ * -1.0 + auVar68._12_4_ < 0.0);
              auVar44._8_4_ = -(uint)(auVar68._8_4_ * -1.0 < 0.0);
              auVar44._12_4_ = -(uint)(auVar68._8_4_ * 1.0 < 0.0);
              uVar24 = movmskps(uVar24 & 0xf,auVar44);
              uVar23 = uVar38 | uVar23 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4);
              puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
              *puVar27 = *puVar27 | uVar23;
            }
            if (*(char *)((longlong)param_2 + 0x56) == '\0') {
              auVar69._0_4_ = auVar68._0_4_ + 0.0;
              auVar69._4_4_ = auVar68._4_4_ + 0.0;
              auVar69._8_4_ = auVar68._8_4_ + 0.0;
              auVar69._12_4_ = 0x3f800000;
              auVar67 = divps(auVar69,auVar96);
              auVar68._0_4_ =
                   auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
              auVar68._4_4_ =
                   auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                   *(float *)((longlong)param_2 + 0xa4);
              auVar68._8_4_ =
                   auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
              auVar68._12_4_ =
                   auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                   *(float *)((longlong)param_2 + 0xac);
              if (uVar31 == 0) {
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar68;
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar68;
              }
              else {
                auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar68);
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
                auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar68);
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
              }
            }
            pauVar17 = (undefined1 (*) [16])param_2[0xf];
            if (pauVar17 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
                *pauVar17 = auVar68;
              }
              else {
                *(int *)(*pauVar17 + 0xc) = auVar68._12_4_;
              }
              param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
            }
            uVar31 = uVar31 + 1;
          } while (uVar31 < param_4);
          goto LAB_18002b170;
        }
      }
      else if (uVar31 == 0x20) {
        uVar31 = 0;
        if (param_4 != 0) {
          pfVar29 = (float *)(param_2 + 0x26);
          do {
            pfVar26 = (float *)((ulonglong)(uVar31 * (int)param_2[6]) + *param_2);
            if (*(char *)((longlong)param_2 + 0x4c) == '\x02') {
              fVar105 = pfVar26[2];
              fVar103 = *pfVar26;
              fVar104 = pfVar26[1];
              fVar106 = 1.0;
            }
            else {
              FUN_18002b304((uint *)pfVar26,(uint)*(byte *)((longlong)param_2 + 0x4c));
              fVar105 = (float)extraout_XMM0_Qb;
              fVar106 = (float)((ulonglong)extraout_XMM0_Qb >> 0x20);
              fVar103 = extraout_XMM0_Da;
              fVar104 = extraout_XMM0_Db;
            }
            if (*(char *)((longlong)param_2 + 0x152) != '\0') {
              puVar27 = (uint *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x34)) +
                                param_2[1]);
              if (*(char *)((longlong)param_2 + 0x4d) == '\x02') {
                fVar101 = (float)puVar27[2];
                fVar99 = (float)*(undefined8 *)puVar27;
                fVar100 = (float)((ulonglong)*(undefined8 *)puVar27 >> 0x20);
                fStack_11c = 1.0;
              }
              else {
                uVar40 = FUN_18002b304(puVar27,(uint)*(byte *)((longlong)param_2 + 0x4d));
                fVar99 = (float)uVar40;
                fVar100 = (float)((ulonglong)uVar40 >> 0x20);
                fVar101 = (float)extraout_XMM0_Qb_00;
                fStack_11c = (float)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
              }
            }
            if (*(char *)((longlong)param_2 + 0x51) != '\x05') {
              FUN_18002bad4((float *)((ulonglong)(uVar31 * (int)param_2[8]) + param_2[5]),
                            (uint)*(byte *)((longlong)param_2 + 0x51));
            }
            fVar109 = 0.0;
            fVar110 = 0.0;
            fVar111 = 0.0;
            fVar112 = 0.0;
            fVar113 = 0.0;
            fVar114 = 0.0;
            fVar115 = 0.0;
            fVar116 = 0.0;
            pfVar26 = (float *)((ulonglong)(uVar31 * (int)param_2[7]) + param_2[3]);
            if (*(char *)((longlong)param_2 + 0x4f) == '\x02') {
              fVar107 = pfVar26[2];
              fVar60 = *pfVar26;
              fVar82 = pfVar26[1];
              fVar57 = 1.0;
            }
            else {
              FUN_18002b304((uint *)pfVar26,(uint)*(byte *)((longlong)param_2 + 0x4f));
              fVar107 = (float)extraout_XMM0_Qb_01;
              fVar57 = (float)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
              fVar60 = extraout_XMM0_Da_00;
              fVar82 = extraout_XMM0_Db_00;
            }
            fVar103 = *(float *)(param_2 + 0x28) * fVar103 + *pfVar29 * fVar60;
            fVar104 = *(float *)((longlong)param_2 + 0x144) * fVar104 +
                      *(float *)((longlong)param_2 + 0x134) * fVar82;
            fVar105 = *(float *)(param_2 + 0x29) * fVar105 + *(float *)(param_2 + 0x27) * fVar107;
            fVar106 = *(float *)((longlong)param_2 + 0x14c) * fVar106 +
                      *(float *)((longlong)param_2 + 0x13c) * fVar57;
            cVar21 = '\0';
            if (*(char *)((longlong)param_2 + 0x152) != '\0') {
              pfVar26 = (float *)((ulonglong)(uVar31 * *(int *)((longlong)param_2 + 0x3c)) +
                                 param_2[4]);
              if ((char)param_2[10] == '\x02') {
                fVar107 = pfVar26[2];
                fVar60 = *pfVar26;
                fVar82 = pfVar26[1];
                fVar57 = 1.0;
              }
              else {
                FUN_18002b304((uint *)pfVar26,(uint)*(byte *)(param_2 + 10));
                fVar107 = (float)extraout_XMM0_Qb_02;
                fVar57 = (float)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
                fVar60 = extraout_XMM0_Da_01;
                fVar82 = extraout_XMM0_Db_01;
              }
              cVar21 = *(char *)((longlong)param_2 + 0x152);
              fVar99 = fVar99 * *(float *)(param_2 + 0x28) + *pfVar29 * fVar60;
              fVar100 = fVar100 * *(float *)((longlong)param_2 + 0x144) +
                        *(float *)((longlong)param_2 + 0x134) * fVar82;
              fVar101 = fVar101 * *(float *)(param_2 + 0x29) + *(float *)(param_2 + 0x27) * fVar107;
              fStack_11c = fStack_11c * *(float *)((longlong)param_2 + 0x14c) +
                           *(float *)((longlong)param_2 + 0x13c) * fVar57;
            }
            if (*(char *)((longlong)param_2 + 0x151) != '\0') {
              lVar25 = *(longlong *)(param_1 + 0xe10);
              fVar109 = *(float *)(lVar25 + 0x28c) * fVar106 + *(float *)(lVar25 + 0x284) * fVar104
                        + *(float *)(lVar25 + 0x288) * fVar105 +
                          *(float *)(lVar25 + 0x280) * fVar103;
              fVar110 = *(float *)(lVar25 + 0x29c) * fVar106 + *(float *)(lVar25 + 0x294) * fVar104
                        + *(float *)(lVar25 + 0x298) * fVar105 +
                          *(float *)(lVar25 + 0x290) * fVar103;
              fVar111 = *(float *)(lVar25 + 0x2ac) * fVar106 + *(float *)(lVar25 + 0x2a4) * fVar104
                        + *(float *)(lVar25 + 0x2a8) * fVar105 +
                          *(float *)(lVar25 + 0x2a0) * fVar103;
              fVar112 = *(float *)(lVar25 + 700) * fVar106 + *(float *)(lVar25 + 0x2b4) * fVar104 +
                        *(float *)(lVar25 + 0x2b8) * fVar105 + *(float *)(lVar25 + 0x2b0) * fVar103;
            }
            if (cVar21 != '\0') {
              FUN_18001e784(param_1,10);
              lVar25 = *(longlong *)(param_1 + 0xe10);
              fVar113 = fStack_11c * *(float *)(lVar25 + 0x450c) +
                        fVar100 * *(float *)(lVar25 + 0x4504) +
                        fVar101 * *(float *)(lVar25 + 0x4508) + fVar99 * *(float *)(lVar25 + 0x4500)
              ;
              fVar114 = *(float *)(lVar25 + 0x451c) * fStack_11c +
                        *(float *)(lVar25 + 0x4514) * fVar100 +
                        *(float *)(lVar25 + 0x4518) * fVar101 + *(float *)(lVar25 + 0x4510) * fVar99
              ;
              fVar115 = *(float *)(lVar25 + 0x452c) * fStack_11c +
                        *(float *)(lVar25 + 0x4524) * fVar100 +
                        *(float *)(lVar25 + 0x4528) * fVar101 + *(float *)(lVar25 + 0x4520) * fVar99
              ;
              fVar116 = *(float *)(lVar25 + 0x453c) * fStack_11c +
                        *(float *)(lVar25 + 0x4534) * fVar100 +
                        *(float *)(lVar25 + 0x4538) * fVar101 + *(float *)(lVar25 + 0x4530) * fVar99
              ;
            }
            pfVar26 = (float *)*plVar36;
            auVar65._0_4_ =
                 pfVar26[3] * fVar106 + pfVar26[1] * fVar104 +
                 pfVar26[2] * fVar105 + *pfVar26 * fVar103;
            auVar65._4_4_ =
                 pfVar26[7] * fVar106 + pfVar26[5] * fVar104 +
                 pfVar26[6] * fVar105 + pfVar26[4] * fVar103;
            auVar65._8_4_ =
                 pfVar26[0xb] * fVar106 + pfVar26[9] * fVar104 +
                 pfVar26[10] * fVar105 + pfVar26[8] * fVar103;
            auVar65._12_4_ =
                 pfVar26[0xf] * fVar106 + pfVar26[0xd] * fVar104 +
                 pfVar26[0xe] * fVar105 + pfVar26[0xc] * fVar103;
            if (param_2[0xe] != 0) {
              pfVar26 = (float *)(param_2[0xe] + (ulonglong)(uVar31 * 2) * 0x10);
              *pfVar26 = fVar109;
              pfVar26[1] = fVar110;
              pfVar26[2] = fVar111;
              pfVar26[3] = fVar112;
              pfVar26 = (float *)param_2[0xe];
              pfVar28 = pfVar26 + (ulonglong)(uVar31 * 2 + 1) * 4;
              *pfVar28 = fVar113;
              pfVar28[1] = fVar114;
              pfVar28[2] = fVar115;
              pfVar28[3] = fVar116;
            }
            uVar23 = 0;
            uVar38 = 0;
            auVar95._4_4_ = auVar65._12_4_;
            auVar95._0_4_ = auVar65._12_4_;
            auVar95._8_4_ = auVar65._12_4_;
            auVar95._12_4_ = auVar65._12_4_;
            if (*(char *)((longlong)param_2 + 0x53) != '\0') {
              cVar21 = (char)param_2[0x2a];
              puVar27 = (uint *)param_2[0xd];
              pfVar26 = (float *)CONCAT71((int7)((ulonglong)pfVar26 >> 8),-cVar21);
              uVar23 = (uint)pfVar26;
              pfVar28 = (float *)(-(ulonglong)(cVar21 != '\0') & (ulonglong)(param_2 + 0x1a));
              if (pfVar28 == (float *)0x0) {
                uVar22 = puVar27[1] & 0xfffff03f;
              }
              else {
                uVar38 = *(uint *)(param_1 + 0x6d8);
                fVar105 = 0.0;
                if ((uVar38 & 1) == 0) {
                  fVar103 = 0.0;
                }
                else {
                  fVar103 = fVar109 * *pfVar28 + fVar111 * pfVar28[2] +
                            fVar110 * pfVar28[1] + fVar112 * pfVar28[3];
                }
                fVar104 = 0.0;
                if ((uVar38 & 2) != 0) {
                  pfVar26 = (float *)&DAT_00000060;
                  if (cVar21 != '\0') {
                    pfVar26 = pfVar29;
                  }
                  fVar104 = *pfVar26 * fVar109 + pfVar26[2] * fVar111 +
                            pfVar26[1] * fVar110 + pfVar26[3] * fVar112;
                }
                fVar106 = 0.0;
                if ((uVar38 & 4) != 0) {
                  pfVar26 = (float *)(param_2 + 0x32);
                  pfVar28 = (float *)&DAT_000000c0;
                  if (cVar21 != '\0') {
                    pfVar28 = pfVar26;
                  }
                  fVar106 = *pfVar28 * fVar109 + pfVar28[2] * fVar111 +
                            pfVar28[1] * fVar110 + pfVar28[3] * fVar112;
                }
                fVar113 = 0.0;
                if ((uVar38 & 8) != 0) {
                  pfVar26 = (float *)(param_2 + 0x3e);
                  pfVar28 = (float *)&DAT_00000120;
                  if (cVar21 != '\0') {
                    pfVar28 = pfVar26;
                  }
                  fVar113 = *pfVar28 * fVar109 + pfVar28[2] * fVar111 +
                            pfVar28[1] * fVar110 + pfVar28[3] * fVar112;
                }
                if ((uVar38 & 0x10) != 0) {
                  pfVar26 = (float *)(param_2 + 0x4a);
                  pfVar28 = (float *)&DAT_00000180;
                  if (cVar21 != '\0') {
                    pfVar28 = pfVar26;
                  }
                  fVar105 = *pfVar28 * fVar109 + pfVar28[2] * fVar111 +
                            pfVar28[1] * fVar110 + pfVar28[3] * fVar112;
                }
                fVar114 = 0.0;
                if ((uVar38 & 0x20) != 0) {
                  pfVar26 = (float *)(param_2 + 0x56);
                  pfVar28 = (float *)&DAT_000001e0;
                  if (cVar21 != '\0') {
                    pfVar28 = pfVar26;
                  }
                  fVar114 = *pfVar28 * fVar109 + pfVar28[2] * fVar111 +
                            pfVar28[1] * fVar110 + pfVar28[3] * fVar112;
                }
                auVar83._4_4_ = -(uint)(fVar104 < 0.0);
                auVar83._0_4_ = -(uint)(fVar103 < 0.0);
                auVar83._8_4_ = -(uint)(fVar106 < 0.0);
                auVar83._12_4_ = -(uint)(fVar113 < 0.0);
                uVar22 = movmskps((int)pfVar26,auVar83);
                auVar89._4_4_ = -(uint)(fVar114 < 0.0);
                auVar89._0_4_ = -(uint)(fVar105 < 0.0);
                auVar89._8_8_ = 0;
                uVar23 = movmskps(uVar22 & 0xf,auVar89);
                uVar23 = uVar23 & 3;
                uVar38 = *(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4) |
                         *(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4);
                uVar22 = (*(uint *)(&DAT_1800fbb70 + (ulonglong)uVar23 * 4) | 0x3ff) &
                         (*(uint *)(&DAT_1800fbb80 + (ulonglong)(uVar22 & 0xf) * 4) | 0xc3f) &
                         puVar27[1];
              }
              puVar27[1] = uVar22;
              auVar41._4_4_ = -(uint)(auVar65._0_4_ * 1.0 + auVar65._12_4_ < 0.0);
              auVar41._0_4_ = -(uint)(auVar65._0_4_ * -1.0 + auVar65._12_4_ < 0.0);
              auVar41._8_4_ = -(uint)(auVar65._4_4_ * -1.0 + auVar65._12_4_ < 0.0);
              auVar41._12_4_ = -(uint)(auVar65._4_4_ * 1.0 + auVar65._12_4_ < 0.0);
              uVar24 = movmskps(uVar23,auVar41);
              uVar23 = *(uint *)(&DAT_1800fbb30 + (ulonglong)(uVar24 & 0xf) * 4);
              uVar22 = (uVar23 | 0x30) & uVar22;
              puVar27[1] = uVar22;
              auVar42._4_4_ = -(uint)(auVar65._8_4_ * 1.0 < 0.0);
              auVar42._0_4_ = -(uint)(auVar65._8_4_ * -1.0 + auVar65._12_4_ < 0.0);
              auVar42._8_4_ = -(uint)(auVar65._8_4_ * -1.0 < 0.0);
              auVar42._12_4_ = -(uint)(auVar65._8_4_ * 1.0 < 0.0);
              uVar24 = movmskps(uVar24 & 0xf,auVar42);
              uVar23 = uVar38 | *(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | uVar23;
              puVar27[1] = (*(uint *)(&DAT_1800fbb18 + (ulonglong)(uVar24 & 3) * 4) | 0xf) & uVar22;
              *puVar27 = *puVar27 | uVar23;
            }
            if (*(char *)((longlong)param_2 + 0x56) == '\0') {
              auVar66._0_4_ = auVar65._0_4_ + 0.0;
              auVar66._4_4_ = auVar65._4_4_ + 0.0;
              auVar66._8_4_ = auVar65._8_4_ + 0.0;
              auVar66._12_4_ = 0x3f800000;
              auVar67 = divps(auVar66,auVar95);
              auVar65._0_4_ =
                   auVar67._0_4_ * *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0x14);
              auVar65._4_4_ =
                   auVar67._4_4_ * *(float *)((longlong)param_2 + 0x94) +
                   *(float *)((longlong)param_2 + 0xa4);
              auVar65._8_4_ =
                   auVar67._8_4_ * *(float *)(param_2 + 0x13) + *(float *)(param_2 + 0x15);
              auVar65._12_4_ =
                   auVar67._12_4_ * *(float *)((longlong)param_2 + 0x9c) +
                   *(float *)((longlong)param_2 + 0xac);
              if (uVar31 == 0) {
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar65;
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar65;
              }
              else {
                auVar67 = minps(*(undefined1 (*) [16])(param_2 + 0x16),auVar65);
                *(undefined1 (*) [16])(param_2 + 0x16) = auVar67;
                auVar67 = maxps(*(undefined1 (*) [16])(param_2 + 0x18),auVar65);
                *(undefined1 (*) [16])(param_2 + 0x18) = auVar67;
              }
            }
            pauVar17 = (undefined1 (*) [16])param_2[0xf];
            if (pauVar17 != (undefined1 (*) [16])0x0) {
              if ((*(char *)((longlong)param_2 + 0x55) == '\0') || (uVar23 == 0)) {
                *pauVar17 = auVar65;
              }
              else {
                *(int *)(*pauVar17 + 0xc) = auVar65._12_4_;
              }
              param_2[0xf] = param_2[0xf] + (ulonglong)*(uint *)(param_2 + 0x10);
            }
            uVar31 = uVar31 + 1;
          } while (uVar31 < param_4);
          goto LAB_18002b170;
        }
      }
      else if (param_4 != 0) {
LAB_18002b170:
        auVar61._0_4_ = *(float *)(param_2 + 0x16) + -0.5;
        auVar61._4_4_ = *(float *)((longlong)param_2 + 0xb4) + -0.5;
        auVar61._8_4_ = *(float *)(param_2 + 0x17) + 0.0;
        auVar61._12_4_ = *(float *)((longlong)param_2 + 0xbc) + 0.0;
        *(undefined1 (*) [16])(param_2 + 0x16) = auVar61;
        auVar53._0_4_ = *(float *)(param_2 + 0x18) + 0.5;
        auVar53._4_4_ = *(float *)((longlong)param_2 + 0xc4) + 0.5;
        auVar53._8_4_ = *(float *)(param_2 + 0x19) + 0.0;
        auVar53._12_4_ = *(float *)((longlong)param_2 + 0xcc) + 0.0;
        auVar62 = minps(auVar61,auVar62);
        *(undefined1 (*) [16])(param_2 + 0x18) = auVar53;
        auVar54 = maxps(auVar53,auVar54);
      }
    }
    auVar18._4_4_ = fVar58;
    auVar18._0_4_ = fVar102;
    auVar18._8_4_ = fVar14;
    auVar18._12_4_ = 0;
    auVar62 = maxps(auVar62,auVar18);
    auVar19._4_4_ = fVar59;
    auVar19._0_4_ = fVar108;
    auVar19._8_4_ = fVar15;
    auVar19._12_4_ = 0;
    auVar54 = minps(auVar54,auVar19);
  }
  cVar21 = *(char *)((longlong)param_2 + 0x54);
LAB_18002b27e:
  if (cVar21 != '\0') {
    *(int *)(param_2[0xd] + 8) = (int)auVar62._0_8_;
    *(int *)(param_2[0xd] + 0x10) = (int)((ulonglong)auVar62._0_8_ >> 0x20);
    *(int *)(param_2[0xd] + 0xc) = (int)auVar54._0_8_;
    *(int *)(param_2[0xd] + 0x14) = (int)((ulonglong)auVar54._0_8_ >> 0x20);
  }
  return;
}

