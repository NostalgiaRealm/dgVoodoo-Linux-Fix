/*
 * FUN_10058f60 at 10058f60
 * undefined FUN_10058f60(void)
 * Address ranges: 10058f60-1005952f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058f60(int param_1,int param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                 byte param_7,int param_8,int param_9)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar33;
  undefined1 auVar27 [16];
  float fVar32;
  float fVar34;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint local_2e0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 local_270;
  undefined4 uStack_268;
  uint uStack_264;
  undefined8 local_260;
  undefined4 uStack_258;
  uint uStack_254;
  undefined8 local_250;
  undefined4 uStack_248;
  uint uStack_244;
  undefined8 uStack_240;
  float afStack_238 [62];
  undefined1 auStack_140 [256];
  
  if (param_4 != 0) {
    auVar41 = NEON_fmov(0x3e400000,4);
    auVar41._4_4_ = 0x3f000000;
    puVar1 = (uint *)(&DAT_100c1f90 + param_5 * 4);
    uVar21 = 0;
    auVar41._8_4_ = 0x3ea00000;
    auVar41._12_4_ = 0;
    do {
      iVar22 = param_1 + uVar21 * param_2;
      puVar2 = (undefined8 *)(param_8 + (uVar21 * param_9 >> 2));
      uVar4 = 4;
      if (param_4 - uVar21 < 5) {
        uVar4 = param_4 - uVar21;
      }
      if (param_3 != 0) {
        local_2e0 = 0;
        do {
          uVar5 = 4;
          if (param_3 - local_2e0 < 5) {
            uVar5 = param_3 - local_2e0;
          }
          if (param_7 == 0 && param_6 == (uint *)0x0) {
            *puVar2 = 0xffffffffffffffff;
          }
          else {
            local_280 = 0;
            uVar12 = 0;
            uStack_278 = 0;
            uVar14 = 1;
            uStack_274 = 0x3f800000;
            fVar23 = 0.0;
            fVar24 = 1.0;
            iVar3 = iVar22;
            for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
              if (uVar5 != 0) {
                uVar17 = 0;
                do {
                  uVar13 = *(uint *)(iVar3 + uVar17 * 4);
                  if ((((param_7 & 1) != 0) &&
                      (uVar19 = uVar13 & *puVar1, uVar19 == *puVar1 || uVar19 == 0)) ||
                     ((param_6 != (uint *)0x0 && ((uVar13 & param_6[1]) == *param_6)))) {
                    uVar12 = uVar14 | uVar12;
                  }
                  uVar17 = uVar17 + 1;
                  uVar14 = uVar14 << 1;
                } while (uVar17 < uVar5);
              }
              iVar3 = iVar3 + param_2;
            }
            uVar14 = 6;
            if (uVar12 == 0) {
              uVar14 = 8;
            }
            FUN_100582d8(0,iVar22,param_2,uVar5,uVar4,param_5,&uStack_240);
            uStack_298 = 0;
            local_2a0 = 0;
            uStack_288 = 0;
            local_290 = 0;
            uVar26 = FUN_10058518(&uStack_240,uVar5,uVar4,uVar14,&local_2a0,&local_290);
            bVar7 = *(byte *)(param_5 + 0x100c1f88);
            uVar16 = (int)uStack_298._4_4_ << (ulonglong)(bVar7 & 0x1f);
            uVar17 = (int)uStack_288._4_4_ << (ulonglong)(bVar7 & 0x1f);
            if (uVar16 == uVar17) {
              uVar17 = *puVar1 ^ uVar16;
            }
            if (uVar12 == 0) {
              if (uVar17 < uVar16) goto LAB_1005918c;
LAB_100592c0:
              bVar8 = true;
            }
            else {
              if (uVar17 < uVar16) goto LAB_100592c0;
LAB_1005918c:
              bVar8 = false;
            }
            uVar13 = uVar17;
            if (bVar8) {
              uVar13 = uVar16;
            }
            local_270 = 0;
            if (bVar8) {
              uVar16 = uVar17;
            }
            local_260 = 0;
            uVar17 = (uint)bVar7;
            uStack_264 = uVar16 >> (ulonglong)(uVar17 & 0x1f);
            uStack_268 = 0;
            uStack_254 = uVar13 >> (ulonglong)(uVar17 & 0x1f);
            auVar36._12_4_ = uStack_264;
            auVar36._0_12_ = ZEXT812(0);
            uStack_258 = 0;
            *(char *)puVar2 = (char)(uVar16 >> 0x18);
            auVar36 = NEON_scvtf(auVar36,4);
            auVar27._12_4_ = uStack_254;
            auVar27._0_12_ = ZEXT812(0);
            *(char *)((int)puVar2 + 1) = (char)(uVar13 >> 0x18);
            uVar15 = 5;
            if (uVar12 == 0) {
              uVar15 = 7;
            }
            auVar35 = NEON_scvtf(auVar27,4);
            auVar39._4_4_ = uVar15;
            auVar39._0_4_ = uVar15;
            auVar39._8_4_ = uVar15;
            auVar39._12_4_ = uVar15;
            auVar27 = NEON_scvtf(auVar39,4);
            uVar16 = 0;
            do {
              auVar38._4_4_ = uVar16;
              auVar38._0_4_ = uVar16;
              auVar38._8_4_ = uVar16;
              auVar38._12_4_ = uVar16;
              uVar13 = uVar16 + 1;
              auVar39 = NEON_scvtf(auVar38,4);
              auVar40._0_8_ =
                   CONCAT44(((auVar27._4_4_ - auVar39._4_4_) * auVar36._4_4_ +
                            auVar39._4_4_ * auVar35._4_4_) / auVar27._4_4_,
                            ((auVar27._0_4_ - auVar39._0_4_) * auVar36._0_4_ +
                            auVar39._0_4_ * auVar35._0_4_) / auVar27._0_4_);
              auVar40._8_4_ =
                   ((auVar27._8_4_ - auVar39._8_4_) * auVar36._8_4_ + auVar39._8_4_ * auVar35._8_4_)
                   / auVar27._8_4_;
              auVar40._12_4_ =
                   ((auVar27._12_4_ - auVar39._12_4_) * auVar36._12_4_ +
                   auVar39._12_4_ * auVar35._12_4_) / auVar27._12_4_;
              *(longlong *)(afStack_238 + uVar16 * 4) = auVar40._8_8_;
              *(undefined8 *)(afStack_238 + uVar16 * 4 + -2) = auVar40._0_8_;
              uVar16 = uVar13;
            } while (uVar13 < uVar14);
            uVar11 = 0;
            uVar18 = 0;
            iVar3 = iVar22;
            for (uVar16 = uVar4; uVar16 != 0; uVar16 = uVar16 - 1) {
              if (uVar5 != 0) {
                uVar13 = 0;
                puVar6 = (undefined *)0x100c1f48;
                if (uVar12 == 0) {
                  puVar6 = &DAT_100c1f28;
                }
                do {
                  uVar20 = *(uint *)(iVar3 + uVar13 * 4);
                  uVar19 = uVar20 & *puVar1;
                  if ((param_6 == (uint *)0x0) || (bVar8 = true, (uVar20 & param_6[1]) != *param_6))
                  {
                    bVar8 = false;
                  }
                  if ((((param_7 & 1) != 0) && (uVar19 == 0)) || (bVar8)) {
                    bVar9 = true;
                    uVar20 = 6;
                  }
                  else {
                    bVar9 = false;
                    uVar20 = 7;
                  }
                  if ((uVar12 == 0) || ((!bVar9 && (param_7 != 0 && uVar19 != *puVar1 || bVar8)))) {
                    uStack_244 = uVar19 >> (ulonglong)(uVar17 & 0x1f);
                    local_250 = 0;
                    uStack_248 = 0;
                    uVar20 = 0;
                    auVar10._12_4_ = uStack_244;
                    auVar10._0_12_ = ZEXT812(0);
                    uVar19 = 0;
                    auVar36 = NEON_scvtf(auVar10,4);
                    auVar35 = ZEXT416(0x7f7fffff);
                    do {
                      fVar25 = (auVar36._0_4_ -
                               (float)*(undefined8 *)(afStack_238 + uVar19 * 4 + -2)) *
                               (float)uVar26;
                      fVar32 = (auVar36._4_4_ -
                               (float)((ulonglong)*(undefined8 *)(afStack_238 + uVar19 * 4 + -2) >>
                                      0x20)) * (float)((ulonglong)uVar26 >> 0x20);
                      fVar33 = (auVar36._8_4_ - afStack_238[uVar19 * 4]) * fVar23;
                      fVar34 = (auVar36._12_4_ -
                               (float)((ulonglong)*(undefined8 *)(afStack_238 + uVar19 * 4) >> 0x20)
                               ) * fVar24;
                      fVar33 = fVar33 * fVar33;
                      fVar34 = fVar34 * fVar34;
                      fVar32 = fVar32 * fVar32 + fVar34;
                      fVar25 = fVar32 + fVar25 * fVar25 + fVar33;
                      auVar37._0_8_ = CONCAT44(fVar32 + fVar32,fVar25);
                      auVar37._8_4_ = fVar32 + fVar33 + fVar33;
                      auVar37._12_4_ = fVar32 + fVar34 + fVar34;
                      if (fVar25 < auVar35._0_4_) {
                        auVar35._8_8_ = auVar37._8_8_;
                        auVar35._0_8_ = auVar37._0_8_;
                        uVar20 = uVar19;
                      }
                      uVar19 = uVar19 + 1;
                    } while (uVar19 < uVar14);
                  }
                  uVar13 = uVar13 + 1;
                  uVar11 = (ulonglong)*(uint *)(puVar6 + uVar20 * 4) << (uVar18 & 0x3f) | uVar11;
                  uVar18 = (ulonglong)((int)uVar18 + 3);
                } while (uVar13 < uVar5);
              }
              iVar3 = iVar3 + param_2;
            }
            *(int *)((int)puVar2 + 2) = (int)uVar11;
            *(short *)((int)puVar2 + 6) = (short)(uVar11 >> 0x20);
          }
          FUN_100582d8(iVar22,param_2,uVar5,uVar4,param_5,auStack_140);
          uVar11 = 4;
          uStack_288 = 0;
          local_290 = 0;
          uStack_298 = 0;
          local_2a0 = 0;
          FUN_10058518(auVar41._0_8_,auStack_140,uVar5,uVar4,4,&local_290,&local_2a0,0);
          auVar28._0_8_ = CONCAT44((int)(float)((ulonglong)local_290 >> 0x20),(int)(float)local_290)
          ;
          auVar28._8_4_ = (int)(float)uStack_288;
          auVar28._12_4_ = (int)(float)((ulonglong)uStack_288 >> 0x20);
          auVar29._0_8_ = NEON_uqxtn(auVar28._0_8_,auVar28,4);
          auVar29._8_8_ = auVar29._0_8_;
          uVar26 = NEON_uqxtn(auVar29._0_8_,auVar29,2);
          uVar14 = (uint)uVar26;
          auVar30._0_8_ = CONCAT44((int)(float)((ulonglong)local_2a0 >> 0x20),(int)(float)local_2a0)
          ;
          auVar30._8_4_ = (int)(float)uStack_298;
          auVar30._12_4_ = (int)(float)((ulonglong)uStack_298 >> 0x20);
          auVar31._0_8_ = NEON_uqxtn(auVar30._0_8_,auVar30,4);
          uVar12 = (uVar14 & 0xf8 | (uVar14 >> 3 & 0x1f0000 | uVar14 & 0xfc00) >> 2) >> 3;
          auVar31._8_8_ = auVar31._0_8_;
          uVar26 = NEON_uqxtn(auVar31._0_8_,auVar31,2);
          uVar14 = (uint)uVar26;
          uVar14 = (uVar14 & 0xf8 | (uVar14 >> 3 & 0x1f0000 | uVar14 & 0xfc00) >> 2) >> 3;
          if (uVar12 == uVar14) {
            uVar14 = ~uVar12 & 0xffff;
          }
          uVar16 = uVar12;
          if (uVar12 <= uVar14) {
            uVar16 = uVar14;
            uVar14 = uVar12;
          }
          FUN_100587b8(auStack_140,uVar5,uVar4,uVar11 & 0xffffffff,uVar16,uVar14,puVar2 + 1,0);
          iVar22 = iVar22 + 0x10;
          puVar2 = puVar2 + 2;
          local_2e0 = local_2e0 + 4;
        } while (local_2e0 < param_3);
      }
      uVar21 = uVar21 + 4;
    } while (uVar21 < param_4);
  }
  return;
}

