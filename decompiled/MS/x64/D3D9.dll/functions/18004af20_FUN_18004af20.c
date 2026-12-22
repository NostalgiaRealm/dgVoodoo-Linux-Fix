/*
 * FUN_18004af20 at 18004af20
 * undefined __fastcall FUN_18004af20(undefined8 param_1, uint * param_2, uint param_3, char param_4, uint * param_5, uint * param_6)
 * Address ranges: 18004af20-18004b08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004af20(undefined8 param_1,uint *param_2,uint param_3,char param_4,uint *param_5,
                  uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  uint uVar20;
  ushort uVar22;
  ushort uVar23;
  uint uVar24;
  ushort uVar25;
  undefined1 auVar21 [16];
  uint uVar26;
  ushort uVar27;
  uint uVar28;
  ushort uVar30;
  ushort uVar31;
  uint uVar32;
  ushort uVar33;
  ushort uVar34;
  uint uVar35;
  ushort uVar36;
  ushort uVar37;
  undefined1 auVar29 [16];
  uint uVar38;
  ushort uVar39;
  
  auVar21 = ZEXT816(0);
  auVar29._8_4_ = 0xffffffff;
  auVar29._0_8_ = 0xffffffffffffffff;
  auVar29._12_4_ = 0xffffffff;
  if (param_4 != '\0') {
    uVar13 = param_3 >> 2;
    while( true ) {
      uVar17 = auVar21._0_4_;
      uVar20 = auVar21._4_4_;
      uVar24 = auVar21._8_4_;
      uVar26 = auVar21._12_4_;
      uVar28 = auVar29._0_4_;
      uVar32 = auVar29._4_4_;
      uVar35 = auVar29._8_4_;
      uVar38 = auVar29._12_4_;
      if (uVar13 == 0) break;
      uVar1 = *param_2;
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      param_2 = param_2 + 4;
      auVar21._0_4_ = (uVar17 < uVar1) * uVar1 | (uVar17 >= uVar1) * uVar17;
      auVar21._4_4_ = (uVar20 < uVar2) * uVar2 | (uVar20 >= uVar2) * uVar20;
      auVar21._8_4_ = (uVar24 < uVar3) * uVar3 | (uVar24 >= uVar3) * uVar24;
      auVar21._12_4_ = (uVar26 < uVar4) * uVar4 | (uVar26 >= uVar4) * uVar26;
      auVar29._0_4_ = (uVar1 < uVar28) * uVar1 | (uVar1 >= uVar28) * uVar28;
      auVar29._4_4_ = (uVar2 < uVar32) * uVar2 | (uVar2 >= uVar32) * uVar32;
      auVar29._8_4_ = (uVar3 < uVar35) * uVar3 | (uVar3 >= uVar35) * uVar35;
      auVar29._12_4_ = (uVar4 < uVar38) * uVar4 | (uVar4 >= uVar38) * uVar38;
      uVar13 = uVar13 - 1;
    }
    uVar13 = (uVar24 < uVar17) * uVar17 | (uVar24 >= uVar17) * uVar24;
    uVar17 = (uVar26 < uVar20) * uVar20 | (uVar26 >= uVar20) * uVar26;
    uVar20 = (uVar28 < uVar35) * uVar28 | (uVar28 >= uVar35) * uVar35;
    uVar24 = (uVar32 < uVar38) * uVar32 | (uVar32 >= uVar38) * uVar38;
    uVar13 = (uVar17 < uVar13) * uVar13 | (uVar17 >= uVar13) * uVar17;
    uVar17 = (uVar20 < uVar24) * uVar20 | (uVar20 >= uVar24) * uVar24;
    for (uVar20 = param_3 & 3; uVar20 != 0; uVar20 = uVar20 - 1) {
      uVar24 = *param_2;
      param_2 = param_2 + 1;
      uVar13 = (uVar13 < uVar24) * uVar24 | (uVar13 >= uVar24) * uVar13;
      uVar17 = (uVar24 < uVar17) * uVar24 | (uVar24 >= uVar17) * uVar17;
    }
    *param_5 = uVar17;
    *param_6 = uVar13;
    return;
  }
  uVar13 = param_3 >> 3;
  while( true ) {
    uVar14 = auVar21._0_2_;
    uVar15 = auVar21._2_2_;
    uVar16 = auVar21._4_2_;
    uVar18 = auVar21._6_2_;
    uVar19 = auVar21._8_2_;
    uVar22 = auVar21._10_2_;
    uVar23 = auVar21._12_2_;
    uVar25 = auVar21._14_2_;
    uVar27 = auVar29._0_2_;
    uVar30 = auVar29._2_2_;
    uVar31 = auVar29._4_2_;
    uVar33 = auVar29._6_2_;
    uVar34 = auVar29._8_2_;
    uVar36 = auVar29._10_2_;
    uVar37 = auVar29._12_2_;
    uVar39 = auVar29._14_2_;
    if (uVar13 == 0) break;
    uVar5 = (ushort)*param_2;
    uVar6 = *(ushort *)((longlong)param_2 + 2);
    uVar7 = (ushort)param_2[1];
    uVar8 = *(ushort *)((longlong)param_2 + 6);
    uVar9 = (ushort)param_2[2];
    uVar10 = *(ushort *)((longlong)param_2 + 10);
    uVar11 = (ushort)param_2[3];
    uVar12 = *(ushort *)((longlong)param_2 + 0xe);
    param_2 = param_2 + 4;
    auVar21._0_2_ = (uVar14 < uVar5) * uVar5 | (uVar14 >= uVar5) * uVar14;
    auVar21._2_2_ = (uVar15 < uVar6) * uVar6 | (uVar15 >= uVar6) * uVar15;
    auVar21._4_2_ = (uVar16 < uVar7) * uVar7 | (uVar16 >= uVar7) * uVar16;
    auVar21._6_2_ = (uVar18 < uVar8) * uVar8 | (uVar18 >= uVar8) * uVar18;
    auVar21._8_2_ = (uVar19 < uVar9) * uVar9 | (uVar19 >= uVar9) * uVar19;
    auVar21._10_2_ = (uVar22 < uVar10) * uVar10 | (uVar22 >= uVar10) * uVar22;
    auVar21._12_2_ = (uVar23 < uVar11) * uVar11 | (uVar23 >= uVar11) * uVar23;
    auVar21._14_2_ = (uVar25 < uVar12) * uVar12 | (uVar25 >= uVar12) * uVar25;
    auVar29._0_2_ = (uVar5 < uVar27) * uVar5 | (uVar5 >= uVar27) * uVar27;
    auVar29._2_2_ = (uVar6 < uVar30) * uVar6 | (uVar6 >= uVar30) * uVar30;
    auVar29._4_2_ = (uVar7 < uVar31) * uVar7 | (uVar7 >= uVar31) * uVar31;
    auVar29._6_2_ = (uVar8 < uVar33) * uVar8 | (uVar8 >= uVar33) * uVar33;
    auVar29._8_2_ = (uVar9 < uVar34) * uVar9 | (uVar9 >= uVar34) * uVar34;
    auVar29._10_2_ = (uVar10 < uVar36) * uVar10 | (uVar10 >= uVar36) * uVar36;
    auVar29._12_2_ = (uVar11 < uVar37) * uVar11 | (uVar11 >= uVar37) * uVar37;
    auVar29._14_2_ = (uVar12 < uVar39) * uVar12 | (uVar12 >= uVar39) * uVar39;
    uVar13 = uVar13 - 1;
  }
  uVar14 = (uVar19 < uVar14) * uVar14 | (uVar19 >= uVar14) * uVar19;
  uVar15 = (uVar22 < uVar15) * uVar15 | (uVar22 >= uVar15) * uVar22;
  uVar16 = (uVar23 < uVar16) * uVar16 | (uVar23 >= uVar16) * uVar23;
  uVar18 = (uVar25 < uVar18) * uVar18 | (uVar25 >= uVar18) * uVar25;
  uVar19 = (uVar27 < uVar34) * uVar27 | (uVar27 >= uVar34) * uVar34;
  uVar22 = (uVar30 < uVar36) * uVar30 | (uVar30 >= uVar36) * uVar36;
  uVar23 = (uVar31 < uVar37) * uVar31 | (uVar31 >= uVar37) * uVar37;
  uVar25 = (uVar33 < uVar39) * uVar33 | (uVar33 >= uVar39) * uVar39;
  uVar14 = (uVar16 < uVar14) * uVar14 | (uVar16 >= uVar14) * uVar16;
  uVar18 = (uVar18 < uVar15) * uVar15 | (uVar18 >= uVar15) * uVar18;
  uVar15 = (uVar19 < uVar23) * uVar19 | (uVar19 >= uVar23) * uVar23;
  uVar16 = (uVar22 < uVar25) * uVar22 | (uVar22 >= uVar25) * uVar25;
  uVar14 = (uVar18 < uVar14) * uVar14 | (uVar18 >= uVar14) * uVar18;
  uVar15 = (uVar15 < uVar16) * uVar15 | (uVar15 >= uVar16) * uVar16;
  for (uVar13 = param_3 & 7; uVar13 != 0; uVar13 = uVar13 - 1) {
    uVar16 = (ushort)*param_2;
    param_2 = (uint *)((longlong)param_2 + 2);
    uVar14 = (uVar14 < uVar16) * uVar16 | (uVar14 >= uVar16) * uVar14;
    uVar15 = (uVar16 < uVar15) * uVar16 | (uVar16 >= uVar15) * uVar15;
  }
  *param_5 = 0;
  *(ushort *)param_5 = uVar15;
  *param_6 = 0;
  *(ushort *)param_6 = uVar14;
  return;
}

