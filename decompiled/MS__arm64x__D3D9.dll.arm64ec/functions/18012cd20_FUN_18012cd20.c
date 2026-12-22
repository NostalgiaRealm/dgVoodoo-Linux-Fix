/*
 * FUN_18012cd20 at 18012cd20
 * undefined FUN_18012cd20(void)
 * Address ranges: 18012cd20-18012d313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18012cd20(float *param_1,undefined8 *param_2,uint param_3)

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
  undefined8 uVar18;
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
  
  fVar26 = param_1[6];
  fVar9 = param_1[7];
  fVar32 = param_1[0xc];
  fVar10 = param_1[0xd];
  fVar28 = param_1[10];
  fVar25 = param_1[0xb];
  fVar30 = param_1[8];
  fVar16 = param_1[9];
  fVar17 = param_1[4];
  fVar15 = param_1[5];
  fVar27 = param_1[0xe];
  fVar14 = param_1[0xf];
  local_80[0] = (((fVar28 * fVar15 * fVar14 - fVar25 * fVar15 * fVar27) - fVar16 * fVar26 * fVar14)
                 + fVar16 * fVar9 * fVar27 + fVar10 * fVar26 * fVar25) - fVar10 * fVar9 * fVar28;
  local_70 = ((((fVar27 * fVar25 * fVar17 - fVar14 * fVar28 * fVar17) + fVar14 * fVar30 * fVar26) -
              fVar27 * fVar30 * fVar9) - fVar25 * fVar32 * fVar26) + fVar28 * fVar32 * fVar9;
  local_60 = (((fVar14 * fVar16 * fVar17 - fVar10 * fVar25 * fVar17) - fVar14 * fVar30 * fVar15) +
              fVar10 * fVar30 * fVar9 + fVar25 * fVar32 * fVar15) - fVar16 * fVar32 * fVar9;
  local_50 = ((((fVar10 * fVar28 * fVar17 - fVar27 * fVar16 * fVar17) + fVar27 * fVar30 * fVar15) -
              fVar10 * fVar30 * fVar26) - fVar28 * fVar32 * fVar15) + fVar16 * fVar32 * fVar26;
  fVar19 = param_1[2];
  fVar11 = param_1[3];
  fVar20 = *param_1;
  fVar29 = param_1[1];
  fVar34 = fVar32 * fVar29;
  local_80[1] = ((((fVar25 * fVar29 * fVar27 - fVar28 * fVar29 * fVar14) + fVar14 * fVar16 * fVar19)
                 - fVar27 * fVar16 * fVar11) - fVar25 * fVar10 * fVar19) + fVar28 * fVar10 * fVar11;
  fVar21 = fVar32 * fVar11;
  fVar32 = fVar32 * fVar19;
  fVar22 = fVar30 * fVar11;
  fVar12 = fVar30 * fVar29;
  fVar30 = fVar30 * fVar19;
  fStack_6c = (((fVar14 * fVar28 * fVar20 - fVar27 * fVar25 * fVar20) - fVar14 * fVar30) +
               fVar27 * fVar22 + fVar25 * fVar32) - fVar28 * fVar21;
  fStack_5c = ((((fVar10 * fVar25 * fVar20 - fVar14 * fVar16 * fVar20) + fVar14 * fVar12) -
               fVar10 * fVar22) - fVar25 * fVar34) + fVar16 * fVar21;
  fStack_4c = (((fVar27 * fVar16 * fVar20 - fVar10 * fVar28 * fVar20) - fVar27 * fVar12) +
               fVar10 * fVar30 + fVar28 * fVar34) - fVar16 * fVar32;
  fVar31 = fVar17 * fVar19;
  fVar13 = fVar17 * fVar11;
  fVar33 = fVar26 * fVar20;
  fVar23 = fVar9 * fVar20;
  fVar24 = fVar15 * fVar20;
  fVar17 = fVar17 * fVar29;
  local_78._0_4_ =
       (((fVar14 * fVar26 * fVar29 - fVar27 * fVar9 * fVar29) - fVar14 * fVar15 * fVar19) +
        fVar27 * fVar15 * fVar11 + fVar9 * fVar10 * fVar19) - fVar26 * fVar10 * fVar11;
  local_78._4_4_ =
       ((((fVar28 * fVar9 * fVar29 - fVar25 * fVar26 * fVar29) + fVar25 * fVar15 * fVar19) -
        fVar28 * fVar15 * fVar11) - fVar9 * fVar16 * fVar19) + fVar26 * fVar16 * fVar11;
  local_68 = ((((fVar27 * fVar23 - fVar14 * fVar33) + fVar14 * fVar31) - fVar27 * fVar13) -
             fVar9 * fVar32) + fVar26 * fVar21;
  fStack_64 = (((fVar25 * fVar33 - fVar28 * fVar23) - fVar25 * fVar31) + fVar28 * fVar13 +
              fVar9 * fVar30) - fVar26 * fVar22;
  local_58 = (((fVar14 * fVar24 - fVar10 * fVar23) - fVar14 * fVar17) + fVar10 * fVar13 +
             fVar9 * fVar34) - fVar15 * fVar21;
  fStack_54 = ((((fVar16 * fVar23 - fVar25 * fVar24) + fVar25 * fVar17) - fVar16 * fVar13) -
              fVar9 * fVar12) + fVar15 * fVar22;
  local_48 = ((((fVar10 * fVar33 - fVar27 * fVar24) + fVar27 * fVar17) - fVar10 * fVar31) -
             fVar26 * fVar34) + fVar15 * fVar32;
  fStack_44 = (((fVar28 * fVar24 - fVar16 * fVar33) - fVar28 * fVar17) + fVar16 * fVar31 +
              fVar26 * fVar12) - fVar15 * fVar30;
  fVar9 = fVar29 * local_70 + fVar20 * local_80[0] + fVar19 * local_60 + fVar11 * local_50;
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
        uVar18 = *(undefined8 *)((longlong)&local_78 + lVar8);
        uVar4 = *(undefined8 *)(local_80 + lVar6);
        lVar6 = lVar6 + 4;
        puVar3 = (undefined8 *)(lVar8 + (longlong)param_2);
        puVar3[1] = CONCAT44((float)((ulonglong)uVar18 >> 0x20) * fVar9,(float)uVar18 * fVar9);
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

