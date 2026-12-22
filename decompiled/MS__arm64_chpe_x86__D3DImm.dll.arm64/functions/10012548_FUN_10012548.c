/*
 * FUN_10012548 at 10012548
 * undefined FUN_10012548(void)
 * Address ranges: 10012548-10012a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10012548(float *param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  float local_40 [2];
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  fVar30 = param_1[10];
  fVar11 = param_1[5];
  fVar27 = param_1[0xf];
  fVar29 = param_1[0xb];
  fVar26 = param_1[0xe];
  fVar31 = param_1[9];
  fVar12 = param_1[6];
  fVar32 = param_1[7];
  fVar28 = param_1[0xd];
  fVar21 = param_1[0xc];
  fVar23 = param_1[8];
  local_40[0] = (((fVar30 * fVar11 * fVar27 - fVar29 * fVar11 * fVar26) - fVar31 * fVar12 * fVar27)
                 + fVar31 * fVar32 * fVar26 + fVar28 * fVar12 * fVar29) - fVar28 * fVar32 * fVar30;
  fVar18 = param_1[4];
  local_30 = ((((fVar26 * fVar29 * fVar18 - fVar27 * fVar30 * fVar18) + fVar27 * fVar23 * fVar12) -
              fVar26 * fVar23 * fVar32) - fVar29 * fVar21 * fVar12) + fVar30 * fVar21 * fVar32;
  local_20 = (((fVar27 * fVar31 * fVar18 - fVar28 * fVar29 * fVar18) - fVar27 * fVar23 * fVar11) +
              fVar28 * fVar23 * fVar32 + fVar29 * fVar21 * fVar11) - fVar31 * fVar21 * fVar32;
  fVar9 = *param_1;
  fVar13 = param_1[3];
  fVar7 = param_1[2];
  fVar8 = param_1[1];
  local_10 = ((((fVar28 * fVar30 * fVar18 - fVar26 * fVar31 * fVar18) + fVar26 * fVar23 * fVar11) -
              fVar28 * fVar23 * fVar12) - fVar30 * fVar21 * fVar11) + fVar31 * fVar21 * fVar12;
  fVar15 = fVar23 * fVar13;
  fVar10 = fVar23 * fVar7;
  fVar23 = fVar23 * fVar8;
  fVar16 = fVar21 * fVar7;
  fVar14 = fVar21 * fVar13;
  fVar21 = fVar21 * fVar8;
  local_40[1] = ((((fVar29 * fVar8 * fVar26 - fVar30 * fVar8 * fVar27) + fVar27 * fVar31 * fVar7) -
                 fVar26 * fVar31 * fVar13) - fVar29 * fVar28 * fVar7) + fVar30 * fVar28 * fVar13;
  fStack_1c = ((((fVar28 * fVar29 * fVar9 - fVar27 * fVar31 * fVar9) + fVar27 * fVar23) -
               fVar28 * fVar15) - fVar29 * fVar21) + fVar31 * fVar14;
  fStack_2c = (((fVar27 * fVar30 * fVar9 - fVar26 * fVar29 * fVar9) - fVar27 * fVar10) +
               fVar26 * fVar15 + fVar29 * fVar16) - fVar30 * fVar14;
  fStack_c = (((fVar26 * fVar31 * fVar9 - fVar28 * fVar30 * fVar9) - fVar26 * fVar23) +
              fVar28 * fVar10 + fVar30 * fVar21) - fVar31 * fVar16;
  fVar25 = fVar18 * fVar13;
  fVar22 = fVar18 * fVar7;
  fVar20 = fVar32 * fVar9;
  fVar24 = fVar12 * fVar9;
  fVar18 = fVar18 * fVar8;
  fVar19 = fVar11 * fVar9;
  local_38._0_4_ =
       (((fVar27 * fVar12 * fVar8 - fVar26 * fVar32 * fVar8) - fVar27 * fVar11 * fVar7) +
        fVar26 * fVar11 * fVar13 + fVar32 * fVar28 * fVar7) - fVar12 * fVar28 * fVar13;
  local_38._4_4_ =
       ((((fVar30 * fVar32 * fVar8 - fVar29 * fVar12 * fVar8) + fVar29 * fVar11 * fVar7) -
        fVar30 * fVar11 * fVar13) - fVar32 * fVar31 * fVar7) + fVar12 * fVar31 * fVar13;
  local_28 = ((((fVar26 * fVar20 - fVar27 * fVar24) + fVar27 * fVar22) - fVar26 * fVar25) -
             fVar32 * fVar16) + fVar12 * fVar14;
  fStack_24 = (((fVar29 * fVar24 - fVar30 * fVar20) - fVar29 * fVar22) + fVar30 * fVar25 +
              fVar32 * fVar10) - fVar12 * fVar15;
  local_18 = (((fVar27 * fVar19 - fVar28 * fVar20) - fVar27 * fVar18) + fVar28 * fVar25 +
             fVar32 * fVar21) - fVar11 * fVar14;
  fStack_14 = ((((fVar31 * fVar20 - fVar29 * fVar19) + fVar29 * fVar18) - fVar31 * fVar25) -
              fVar32 * fVar23) + fVar11 * fVar15;
  local_8 = ((((fVar28 * fVar24 - fVar26 * fVar19) + fVar26 * fVar18) - fVar28 * fVar22) -
            fVar12 * fVar21) + fVar11 * fVar16;
  fStack_4 = (((fVar30 * fVar19 - fVar31 * fVar24) - fVar30 * fVar18) + fVar31 * fVar22 +
             fVar12 * fVar23) - fVar11 * fVar10;
  fVar7 = fVar8 * local_30 + fVar9 * local_40[0] + fVar7 * local_20 + fVar13 * local_10;
  if (fVar7 == 0.0) {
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
    uVar5 = 0;
    fVar7 = 1.0 / fVar7;
    if ((param_3 & 1) == 0) {
      do {
        uVar17 = *(undefined8 *)((int)&local_38 + uVar5 * 4);
        uVar4 = *(undefined8 *)(local_40 + uVar5);
        puVar3 = (undefined8 *)((int)param_2 + uVar5 * 4);
        uVar5 = uVar5 + 4;
        puVar3[1] = CONCAT44((float)((ulonglong)uVar17 >> 0x20) * fVar7,(float)uVar17 * fVar7);
        *puVar3 = CONCAT44((float)((ulonglong)uVar4 >> 0x20) * fVar7,(float)uVar4 * fVar7);
      } while (uVar5 < 0x10);
    }
    else {
      do {
        uVar6 = 0;
        do {
          iVar1 = uVar6 * 4;
          iVar2 = uVar6 + uVar5 * 4;
          uVar6 = uVar6 + 1;
          *(float *)((int)param_2 + iVar2 * 4) = local_40[uVar5 + iVar1] * fVar7;
        } while (uVar6 < 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
    }
    uVar4 = 1;
  }
  return uVar4;
}

