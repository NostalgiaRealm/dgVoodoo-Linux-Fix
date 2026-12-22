/*
 * FUN_180023670 at 180023670
 * undefined FUN_180023670(void)
 * Address ranges: 180023670-180023b0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180023670(float *param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_80 [2];
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  
  fVar9 = param_1[0xc];
  fVar21 = param_1[0xd];
  fVar12 = param_1[6];
  fVar13 = param_1[7];
  fVar31 = param_1[10];
  fVar27 = param_1[0xb];
  fVar22 = param_1[8];
  fVar33 = param_1[9];
  fVar19 = param_1[0xe];
  fVar24 = param_1[0xf];
  fVar11 = param_1[4];
  fVar10 = param_1[5];
  local_80[0] = (((fVar31 * fVar10 * fVar24 - fVar27 * fVar10 * fVar19) - fVar33 * fVar12 * fVar24)
                 + fVar33 * fVar13 * fVar19 + fVar21 * fVar12 * fVar27) - fVar21 * fVar13 * fVar31;
  local_70 = ((((fVar19 * fVar27 * fVar11 - fVar24 * fVar31 * fVar11) + fVar24 * fVar22 * fVar12) -
              fVar19 * fVar22 * fVar13) - fVar27 * fVar9 * fVar12) + fVar31 * fVar9 * fVar13;
  local_60 = (((fVar24 * fVar33 * fVar11 - fVar21 * fVar27 * fVar11) - fVar24 * fVar22 * fVar10) +
              fVar21 * fVar22 * fVar13 + fVar27 * fVar9 * fVar10) - fVar33 * fVar9 * fVar13;
  fVar15 = param_1[2];
  fVar26 = param_1[3];
  local_50 = ((((fVar21 * fVar31 * fVar11 - fVar19 * fVar33 * fVar11) + fVar19 * fVar22 * fVar10) -
              fVar21 * fVar22 * fVar12) - fVar31 * fVar9 * fVar10) + fVar33 * fVar9 * fVar12;
  fVar14 = *param_1;
  fVar25 = param_1[1];
  fVar30 = fVar22 * fVar15;
  fVar16 = fVar22 * fVar26;
  fVar18 = fVar9 * fVar15;
  fVar17 = fVar9 * fVar26;
  local_80[1] = ((((fVar27 * fVar25 * fVar19 - fVar31 * fVar25 * fVar24) + fVar24 * fVar33 * fVar15)
                 - fVar19 * fVar33 * fVar26) - fVar27 * fVar21 * fVar15) + fVar31 * fVar21 * fVar26;
  fVar9 = fVar9 * fVar25;
  fVar22 = fVar22 * fVar25;
  fStack_6c = (((fVar24 * fVar31 * fVar14 - fVar19 * fVar27 * fVar14) - fVar24 * fVar30) +
               fVar19 * fVar16 + fVar27 * fVar18) - fVar31 * fVar17;
  fVar29 = fVar13 * fVar14;
  fStack_5c = ((((fVar21 * fVar27 * fVar14 - fVar24 * fVar33 * fVar14) + fVar24 * fVar22) -
               fVar21 * fVar16) - fVar27 * fVar9) + fVar33 * fVar17;
  fStack_4c = (((fVar19 * fVar33 * fVar14 - fVar21 * fVar31 * fVar14) - fVar19 * fVar22) +
               fVar21 * fVar30 + fVar31 * fVar9) - fVar33 * fVar18;
  fVar32 = fVar11 * fVar15;
  fVar23 = fVar11 * fVar26;
  fVar34 = fVar12 * fVar14;
  fVar11 = fVar11 * fVar25;
  fVar28 = fVar10 * fVar14;
  local_78._0_4_ =
       (((fVar24 * fVar12 * fVar25 - fVar19 * fVar13 * fVar25) - fVar24 * fVar10 * fVar15) +
        fVar19 * fVar10 * fVar26 + fVar13 * fVar21 * fVar15) - fVar12 * fVar21 * fVar26;
  local_78._4_4_ =
       ((((fVar31 * fVar13 * fVar25 - fVar27 * fVar12 * fVar25) + fVar27 * fVar10 * fVar15) -
        fVar31 * fVar10 * fVar26) - fVar13 * fVar33 * fVar15) + fVar12 * fVar33 * fVar26;
  local_68 = ((((fVar19 * fVar29 - fVar24 * fVar34) + fVar24 * fVar32) - fVar19 * fVar23) -
             fVar13 * fVar18) + fVar12 * fVar17;
  fStack_64 = (((fVar27 * fVar34 - fVar31 * fVar29) - fVar27 * fVar32) + fVar31 * fVar23 +
              fVar13 * fVar30) - fVar12 * fVar16;
  local_58 = (((fVar24 * fVar28 - fVar21 * fVar29) - fVar24 * fVar11) + fVar21 * fVar23 +
             fVar13 * fVar9) - fVar10 * fVar17;
  fStack_54 = ((((fVar33 * fVar29 - fVar27 * fVar28) + fVar27 * fVar11) - fVar33 * fVar23) -
              fVar13 * fVar22) + fVar10 * fVar16;
  local_48 = ((((fVar21 * fVar34 - fVar19 * fVar28) + fVar19 * fVar11) - fVar21 * fVar32) -
             fVar12 * fVar9) + fVar10 * fVar18;
  fStack_44 = (((fVar31 * fVar28 - fVar33 * fVar34) - fVar31 * fVar11) + fVar33 * fVar32 +
              fVar12 * fVar22) - fVar10 * fVar30;
  fVar9 = fVar25 * local_70 + fVar14 * local_80[0] + fVar15 * local_60 + fVar26 * local_50;
  if (fVar9 == 0.0) {
    uVar4 = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    if ((param_3 & 1) == 0) {
      lVar6 = 0;
      do {
        lVar8 = lVar6 * 4;
        uVar20 = *(undefined8 *)((longlong)&local_78 + lVar8);
        uVar4 = *(undefined8 *)(local_80 + lVar6);
        lVar6 = lVar6 + 4;
        puVar3 = (undefined8 *)(lVar8 + (longlong)param_2);
        puVar3[1] = CONCAT44((float)((ulonglong)uVar20 >> 0x20) * fVar9,(float)uVar20 * fVar9);
        *puVar3 = CONCAT44((float)((ulonglong)uVar4 >> 0x20) * fVar9,(float)uVar4 * fVar9);
      } while (lVar6 != 0x10);
    }
    else {
      uVar5 = 0;
      do {
        uVar7 = 0;
        do {
          iVar1 = uVar7 * 4;
          uVar2 = uVar7 + uVar5 * 4;
          uVar7 = uVar7 + 1;
          *(float *)((longlong)param_2 + (ulonglong)uVar2 * 4) = local_80[uVar5 + iVar1] * fVar9;
        } while (uVar7 < 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
    }
    uVar4 = 1;
  }
  return uVar4;
}

