/*
 * FUN_1006d790 at 1006d790
 * undefined FUN_1006d790(void)
 * Address ranges: 1006d790-1006dc43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d790(ulonglong param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar8 = (int)param_1 + param_2 * 0x1510;
  puVar1 = (uint *)(iVar8 + 0x864);
  uVar14 = *puVar1;
  piVar2 = (int *)(iVar8 + 0x85c);
  if (0xff < uVar14) {
    iVar7 = *piVar2;
    iVar10 = iVar7 + uVar14 * 0x38;
    uVar12 = (((ulonglong)*(uint *)(iVar10 + -0x30) & 3) << 2 |
              (ulonglong)(*(int *)(iVar10 + -0xc) != 0) << 8 |
              (ulonglong)(*(int *)(iVar10 + -0x28) != 0) << 4 |
              (ulonglong)(*(int *)(iVar10 + -0x14) != 0) << 5 |
              (ulonglong)(*(int *)(iVar10 + -0x10) != 0) << 7 |
              (ulonglong)(*(int *)(iVar10 + -0x18) != 0) << 6 |
             (ulonglong)*(uint *)(iVar10 + -0x2c) & 3) ^ (ulonglong)*(uint *)(iVar10 + -0x1c) |
             (ulonglong)(*(uint *)(iVar10 + -0x20) ^ *(uint *)(iVar10 + -0x24)) << 0x20;
    uVar13 = 0;
    uVar15 = uVar14;
    do {
      uVar17 = uVar15 + uVar13 >> 1;
      param_1 = *(ulonglong *)(iVar7 + uVar17 * 0x38);
      uVar9 = uVar17;
      if (param_1 <= uVar12) {
        if (uVar12 <= param_1) break;
        uVar13 = uVar17 + 1;
        uVar17 = uVar13;
        uVar9 = uVar15;
      }
      uVar15 = uVar9;
    } while (uVar15 != uVar13);
    if ((((((uVar17 != uVar14) &&
           (puVar4 = (ulonglong *)(*piVar2 + uVar17 * 0x38), *puVar4 == uVar12)) &&
          (iVar7 = iVar7 + uVar17 * 0x38, *(uint *)(iVar10 + -0x30) == *(uint *)(iVar7 + 8))) &&
         (((*(uint *)(iVar10 + -0x2c) == *(uint *)(iVar7 + 0xc) &&
           (*(int *)(iVar10 + -0x28) == *(int *)(iVar7 + 0x10))) &&
          ((*(uint *)(iVar10 + -0x24) == *(uint *)(iVar7 + 0x14) &&
           ((*(uint *)(iVar10 + -0x20) == *(uint *)(iVar7 + 0x18) &&
            (*(uint *)(iVar10 + -0x1c) == *(uint *)(iVar7 + 0x1c))))))))) &&
        (*(int *)(iVar10 + -0x18) == *(int *)(iVar7 + 0x20))) &&
       (((*(int *)(iVar10 + -0x14) == *(int *)(iVar7 + 0x24) &&
         (*(int *)(iVar10 + -0x10) == *(int *)(iVar7 + 0x28))) &&
        (*(int *)(iVar10 + -0xc) == *(int *)(iVar7 + 0x2c))))) {
      param_1 = FUN_10074dc0(piVar2,(int)puVar4[6]);
      uVar14 = *puVar1;
      uVar17 = uVar17 + 1;
      if (uVar17 < uVar14) {
        do {
          uVar13 = uVar17 + 1;
          puVar5 = (undefined8 *)(*piVar2 + uVar17 * 0x38);
          puVar5[-6] = puVar5[1];
          puVar5[-7] = *puVar5;
          puVar5[-4] = puVar5[3];
          puVar5[-5] = puVar5[2];
          puVar5[-2] = puVar5[5];
          puVar5[-3] = puVar5[4];
          puVar5[-1] = puVar5[6];
          uVar14 = *puVar1;
          uVar17 = uVar13;
        } while (uVar13 < uVar14);
      }
      *puVar1 = uVar14 - 1;
    }
  }
  uVar12 = FUN_10074d18(param_1,param_3);
  uVar14 = *puVar1;
  uVar13 = 0;
  if (uVar14 != 0) {
    uVar15 = 0;
    uVar17 = uVar14;
    do {
      uVar13 = uVar17 + uVar15 >> 1;
      uVar16 = *(ulonglong *)(*piVar2 + uVar13 * 0x38);
      uVar9 = uVar13;
      if (uVar16 <= uVar12) {
        if (uVar12 <= uVar16) break;
        uVar15 = uVar13 + 1;
        uVar13 = uVar15;
        uVar9 = uVar17;
      }
      uVar17 = uVar9;
    } while (uVar17 != uVar15);
    if ((uVar13 != uVar14) && (puVar4 = (ulonglong *)(*piVar2 + uVar13 * 0x38), *puVar4 == uVar12))
    {
      uVar16 = FUN_10074c18(uVar12,param_3,puVar4 + 1);
      if ((uVar16 & 1) != 0) {
        FUN_10074dc0(piVar2,*(undefined4 *)(extraout_w11 + 0x30));
        FUN_100753e8(piVar2,uVar13,uVar12,param_3);
      }
      goto LAB_1006dbc4;
    }
  }
  puVar3 = (uint *)(iVar8 + 0x860);
  if (uVar14 == *puVar3) {
    uVar16 = (ulonglong)(*puVar3 << 1) * 0x38;
    uVar11 = (undefined4)uVar16;
    if (uVar16 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar10 = FUN_10082e20(uVar11);
    if (iVar10 != 0) {
      uVar14 = 0;
      if (*puVar3 != 0) {
        do {
          uVar15 = uVar14 + 1;
          puVar5 = (undefined8 *)(*piVar2 + uVar14 * 0x38);
          puVar6 = (undefined8 *)(iVar10 + uVar14 * 0x38);
          uVar20 = *puVar5;
          uVar19 = puVar5[3];
          uVar18 = puVar5[2];
          puVar6[1] = puVar5[1];
          *puVar6 = uVar20;
          puVar6[3] = uVar19;
          puVar6[2] = uVar18;
          uVar18 = puVar5[4];
          puVar6[5] = puVar5[5];
          puVar6[4] = uVar18;
          puVar6[6] = puVar5[6];
          uVar14 = uVar15;
        } while (uVar15 < *puVar3);
      }
      FUN_10082e40(*piVar2);
      *piVar2 = iVar10;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar14 = *puVar1; uVar13 < uVar14; uVar14 = uVar14 - 1) {
    puVar5 = (undefined8 *)(*piVar2 + uVar14 * 0x38);
    puVar5[1] = puVar5[-6];
    *puVar5 = puVar5[-7];
    puVar5[3] = puVar5[-4];
    puVar5[2] = puVar5[-5];
    puVar5[5] = puVar5[-2];
    puVar5[4] = puVar5[-3];
    puVar5[6] = puVar5[-1];
  }
  FUN_100753e8(piVar2,uVar13,uVar12,param_3);
  *puVar1 = *puVar1 + 1;
LAB_1006dbc4:
  iVar10 = *(int *)(*piVar2 + uVar13 * 0x38 + 0x30);
  if (iVar10 != *(int *)(iVar8 + 0x550)) {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(uVar11,iVar10);
    *(int *)(iVar8 + 0x550) = iVar10;
  }
  return;
}

