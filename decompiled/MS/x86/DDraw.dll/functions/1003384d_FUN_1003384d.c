/*
 * FUN_1003384d at 1003384d
 * undefined __cdecl FUN_1003384d(int param_1, uint param_2, uint param_3, uint param_4, undefined1[16] * param_5, undefined1[16] * param_6, uint param_7)
 * Address ranges: 1003384d-10033ad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_1003384d(int param_1,uint param_2,uint param_3,uint param_4,undefined1 (*param_5) [16],
            undefined1 (*param_6) [16],uint param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint extraout_EDX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  uint uVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  uint uVar32;
  float fVar33;
  undefined8 uVar34;
  float local_140 [32];
  undefined1 local_c0 [152];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  uVar9 = 1;
  uVar4 = 0xffffffff;
  uVar28 = 0;
  uVar30 = 0;
  uVar32 = 0;
  auVar26 = _DAT_10067490;
  for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + 1) {
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        if ((param_7 & uVar9) == 0) {
          pfVar1 = (float *)(uVar8 * 0x40 + uVar6 * 0x10 + param_1);
          fVar27 = *pfVar1;
          fVar29 = pfVar1[1];
          fVar31 = pfVar1[2];
          fVar33 = pfVar1[3];
          fVar10 = fVar27;
          FUN_1003355d((float *)0x0);
          fVar11 = fVar27;
          FUN_1003355d((float *)0x0);
          uVar16 = -(uint)(fVar11 < auVar26._0_4_) ^ uVar4;
          uVar17 = -(uint)(fVar11 < auVar26._4_4_) ^ uVar28;
          uVar18 = -(uint)(fVar10 < auVar26._8_4_) ^ uVar30;
          uVar19 = -(uint)(fVar10 < auVar26._12_4_) ^ uVar32;
          uVar6 = *(uint *)(*param_5 + 4);
          uVar2 = *(uint *)(*param_5 + 8);
          uVar3 = *(uint *)(*param_5 + 0xc);
          *(uint *)*param_5 = uVar16 & *(uint *)*param_5 | ~uVar16 & (uint)fVar27;
          *(uint *)(*param_5 + 4) = uVar16 & uVar6 | ~uVar16 & (uint)fVar29;
          *(uint *)(*param_5 + 8) = uVar16 & uVar2 | ~uVar16 & (uint)fVar31;
          *(uint *)(*param_5 + 0xc) = uVar16 & uVar3 | ~uVar16 & (uint)fVar33;
          auVar21._0_4_ = ~uVar17 & (uint)fVar27;
          auVar21._4_4_ = ~uVar17 & (uint)fVar29;
          auVar21._8_4_ = ~uVar17 & (uint)fVar31;
          auVar21._12_4_ = ~uVar17 & (uint)fVar33;
          auVar12._0_4_ = uVar17 & *(uint *)*param_6;
          auVar12._4_4_ = uVar17 & *(uint *)(*param_6 + 4);
          auVar12._8_4_ = uVar17 & *(uint *)(*param_6 + 8);
          auVar12._12_4_ = uVar17 & *(uint *)(*param_6 + 0xc);
          auVar24._0_4_ = uVar16 & (uint)auVar26._0_4_;
          auVar24._4_4_ = uVar17 & (uint)auVar26._4_4_;
          auVar24._8_4_ = uVar18 & (uint)auVar26._8_4_;
          auVar24._12_4_ = uVar19 & (uint)auVar26._12_4_;
          *param_6 = auVar12 | auVar21;
          auVar26._0_4_ = ~uVar16 & (uint)fVar11;
          auVar26._4_4_ = ~uVar17 & (uint)fVar11;
          auVar26._8_4_ = ~uVar18 & (uint)fVar10;
          auVar26._12_4_ = ~uVar19 & (uint)fVar10;
          auVar26 = auVar26 | auVar24;
          uVar6 = extraout_EDX;
        }
        uVar9 = uVar9 * 2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_2);
    }
  }
  FUN_1003359f(param_4,(int)local_c0);
  local_14 = 0;
  iVar5 = param_4 - 1;
  local_28 = 0;
  uVar9 = 1;
  local_18 = 0;
  auVar20 = ZEXT816(0);
  auVar23 = ZEXT816(0);
  local_20 = 1;
  fVar27 = (float)iVar5;
  fVar29 = (float)iVar5;
  fVar31 = (float)iVar5;
  fVar33 = (float)iVar5;
  iVar5 = 0;
  iVar7 = 0;
  if (param_3 != 0) {
    do {
      local_24 = 0;
      uVar8 = local_28;
      auVar26 = auVar20;
      auVar21 = auVar23;
      if (param_2 != 0) {
        do {
          auVar20 = auVar26;
          auVar23 = auVar21;
          if ((param_7 & uVar9) == 0) {
            uVar9 = 0;
            if (param_4 != 0) {
              iVar5 = local_24 * 2;
              iVar7 = uVar8 * 0x40 + param_1;
              uVar8 = 0;
              auVar24 = _DAT_10067490;
              do {
                auVar12 = *(undefined1 (*) [16])(iVar7 + iVar5 * 8);
                local_1c = uVar9;
                uVar34 = FUN_1003355d(local_140 + uVar8 * 4);
                iVar7 = (int)((ulonglong)uVar34 >> 0x20);
                auVar15._4_12_ = auVar12._4_12_;
                auVar15._0_4_ = -(uint)(auVar12._0_4_ < auVar24._0_4_);
                uVar4 = movmskps((int)uVar34,auVar15);
                uVar9 = uVar8;
                if ((uVar4 & 1) == 0) {
                  uVar9 = local_1c;
                  auVar12 = auVar24;
                }
                auVar24 = auVar12;
                uVar8 = uVar8 + 1;
                iVar5 = extraout_ECX;
              } while (uVar8 < param_4);
            }
            local_18 = local_18 + uVar9;
            local_14 = local_14 + -1 + (param_4 - uVar9);
            auVar20._0_4_ = auVar26._0_4_ + (fVar27 - (float)(int)uVar9) * local_140[uVar9 * 4];
            auVar20._4_4_ = auVar26._4_4_ + (fVar29 - (float)(int)uVar9) * local_140[uVar9 * 4 + 1];
            auVar20._8_4_ = auVar26._8_4_ + (fVar31 - (float)(int)uVar9) * local_140[uVar9 * 4 + 2];
            auVar20._12_4_ =
                 auVar26._12_4_ + (fVar33 - (float)(int)uVar9) * local_140[uVar9 * 4 + 3];
            auVar23._0_4_ = auVar21._0_4_ + local_140[uVar9 * 4] * (float)(int)uVar9;
            auVar23._4_4_ = auVar21._4_4_ + local_140[uVar9 * 4 + 1] * (float)(int)uVar9;
            auVar23._8_4_ = auVar21._8_4_ + local_140[uVar9 * 4 + 2] * (float)(int)uVar9;
            auVar23._12_4_ = auVar21._12_4_ + local_140[uVar9 * 4 + 3] * (float)(int)uVar9;
            uVar9 = local_20;
            uVar8 = local_28;
          }
          uVar9 = uVar9 * 2;
          local_24 = local_24 + 1;
          local_20 = uVar9;
          auVar26 = auVar20;
          auVar21 = auVar23;
        } while (local_24 < param_2);
      }
      local_28 = uVar8 + 1;
      iVar5 = local_14;
      iVar7 = local_18;
    } while (uVar8 + 1 < param_3);
  }
  auVar26 = _DAT_10067550;
  auVar13._0_4_ = (float)iVar5;
  auVar13._4_4_ = (float)iVar5;
  auVar13._8_4_ = (float)iVar5;
  auVar13._12_4_ = (float)iVar5;
  auVar21 = divps(auVar20,auVar13);
  auVar14._0_4_ = (float)iVar7;
  auVar14._4_4_ = (float)iVar7;
  auVar14._8_4_ = (float)iVar7;
  auVar14._12_4_ = (float)iVar7;
  auVar22._0_4_ = auVar21._0_4_ + *(float *)*param_5;
  auVar22._4_4_ = auVar21._4_4_ + *(float *)(*param_5 + 4);
  auVar22._8_4_ = auVar21._8_4_ + *(float *)(*param_5 + 8);
  auVar22._12_4_ = auVar21._12_4_ + *(float *)(*param_5 + 0xc);
  auVar24 = divps(auVar23,auVar14);
  auVar21 = maxps(auVar22,ZEXT816(0));
  auVar21 = minps(auVar21,_DAT_10067550);
  *param_5 = auVar21;
  auVar25._0_4_ = auVar24._0_4_ + *(float *)*param_6;
  auVar25._4_4_ = auVar24._4_4_ + *(float *)(*param_6 + 4);
  auVar25._8_4_ = auVar24._8_4_ + *(float *)(*param_6 + 8);
  auVar25._12_4_ = auVar24._12_4_ + *(float *)(*param_6 + 0xc);
  auVar21 = maxps(auVar25,ZEXT816(0));
  auVar26 = minps(auVar21,auVar26);
  *param_6 = auVar26;
  return;
}

