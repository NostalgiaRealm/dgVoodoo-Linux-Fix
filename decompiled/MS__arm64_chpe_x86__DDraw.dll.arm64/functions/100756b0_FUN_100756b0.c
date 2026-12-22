/*
 * FUN_100756b0 at 100756b0
 * undefined FUN_100756b0(void)
 * Address ranges: 100756b0-10075b53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100756b0(ulonglong param_1,int param_2)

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
  char *pcVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar8 = (int)param_1 + param_2 * 0x1510;
  puVar1 = (uint *)(iVar8 + 0x864);
  uVar15 = *puVar1;
  piVar2 = (int *)(iVar8 + 0x85c);
  if (0xff < uVar15) {
    iVar7 = *piVar2;
    iVar10 = iVar7 + uVar15 * 0x38;
    uVar13 = (((ulonglong)*(uint *)(iVar10 + -0x30) & 3) << 2 |
              (ulonglong)(*(int *)(iVar10 + -0xc) != 0) << 8 |
              (ulonglong)(*(int *)(iVar10 + -0x28) != 0) << 4 |
              (ulonglong)(*(int *)(iVar10 + -0x14) != 0) << 5 |
              (ulonglong)(*(int *)(iVar10 + -0x10) != 0) << 7 |
              (ulonglong)(*(int *)(iVar10 + -0x18) != 0) << 6 |
             (ulonglong)*(uint *)(iVar10 + -0x2c) & 3) ^ (ulonglong)*(uint *)(iVar10 + -0x1c) |
             (ulonglong)(*(uint *)(iVar10 + -0x20) ^ *(uint *)(iVar10 + -0x24)) << 0x20;
    uVar14 = 0;
    uVar16 = uVar15;
    do {
      uVar18 = uVar16 + uVar14 >> 1;
      param_1 = *(ulonglong *)(iVar7 + uVar18 * 0x38);
      uVar9 = uVar18;
      if (param_1 <= uVar13) {
        if (uVar13 <= param_1) break;
        uVar14 = uVar18 + 1;
        uVar18 = uVar14;
        uVar9 = uVar16;
      }
      uVar16 = uVar9;
    } while (uVar16 != uVar14);
    if ((((((uVar18 != uVar15) &&
           (puVar4 = (ulonglong *)(*piVar2 + uVar18 * 0x38), *puVar4 == uVar13)) &&
          (iVar7 = iVar7 + uVar18 * 0x38, *(uint *)(iVar10 + -0x30) == *(uint *)(iVar7 + 8))) &&
         (((*(uint *)(iVar10 + -0x2c) == *(uint *)(iVar7 + 0xc) &&
           (*(int *)(iVar10 + -0x28) == *(int *)(iVar7 + 0x10))) &&
          ((*(uint *)(iVar10 + -0x24) == *(uint *)(iVar7 + 0x14) &&
           ((*(uint *)(iVar10 + -0x20) == *(uint *)(iVar7 + 0x18) &&
            (*(uint *)(iVar10 + -0x1c) == *(uint *)(iVar7 + 0x1c))))))))) &&
        (*(int *)(iVar10 + -0x18) == *(int *)(iVar7 + 0x20))) &&
       (((*(int *)(iVar10 + -0x14) == *(int *)(iVar7 + 0x24) &&
         (*(int *)(iVar10 + -0x10) == *(int *)(iVar7 + 0x28))) &&
        (*(int *)(iVar10 + -0xc) == *(int *)(iVar7 + 0x2c))))) {
      param_1 = FUN_10090ad8(piVar2,(int)puVar4[6]);
      uVar15 = *puVar1;
      uVar18 = uVar18 + 1;
      if (uVar18 < uVar15) {
        do {
          uVar14 = uVar18 + 1;
          puVar5 = (undefined8 *)(*piVar2 + uVar18 * 0x38);
          puVar5[-6] = puVar5[1];
          puVar5[-7] = *puVar5;
          puVar5[-4] = puVar5[3];
          puVar5[-5] = puVar5[2];
          puVar5[-2] = puVar5[5];
          puVar5[-3] = puVar5[4];
          puVar5[-1] = puVar5[6];
          uVar15 = *puVar1;
          uVar18 = uVar14;
        } while (uVar14 < uVar15);
      }
      *puVar1 = uVar15 - 1;
    }
  }
  pcVar12 = s_systemhookflags_100c2ff8 + 8;
  uVar13 = FUN_10090a30(param_1,&DAT_100c3418);
  uVar15 = *puVar1;
  uVar14 = 0;
  if (uVar15 != 0) {
    uVar16 = 0;
    uVar18 = uVar15;
    do {
      uVar14 = uVar18 + uVar16 >> 1;
      uVar17 = *(ulonglong *)(*piVar2 + uVar14 * 0x38);
      uVar9 = uVar14;
      if (uVar17 <= uVar13) {
        if (uVar13 <= uVar17) break;
        uVar16 = uVar14 + 1;
        uVar14 = uVar16;
        uVar9 = uVar18;
      }
      uVar18 = uVar9;
    } while (uVar18 != uVar16);
    if ((uVar14 != uVar15) && (puVar4 = (ulonglong *)(*piVar2 + uVar14 * 0x38), *puVar4 == uVar13))
    {
      uVar17 = FUN_10090930(uVar13,pcVar12 + 0x418,puVar4 + 1);
      if ((uVar17 & 1) != 0) {
        FUN_10090ad8(piVar2,*(undefined4 *)(extraout_w11 + 0x30));
        FUN_10091068(piVar2,uVar14,uVar13);
      }
      goto LAB_10075ad4;
    }
  }
  puVar3 = (uint *)(iVar8 + 0x860);
  if (uVar15 == *puVar3) {
    uVar17 = (ulonglong)(*puVar3 << 1) * 0x38;
    uVar11 = (undefined4)uVar17;
    if (uVar17 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar10 = FUN_1009ed10(uVar11);
    if (iVar10 != 0) {
      uVar15 = 0;
      if (*puVar3 != 0) {
        do {
          uVar16 = uVar15 + 1;
          puVar5 = (undefined8 *)(*piVar2 + uVar15 * 0x38);
          puVar6 = (undefined8 *)(iVar10 + uVar15 * 0x38);
          uVar21 = *puVar5;
          uVar20 = puVar5[3];
          uVar19 = puVar5[2];
          puVar6[1] = puVar5[1];
          *puVar6 = uVar21;
          puVar6[3] = uVar20;
          puVar6[2] = uVar19;
          uVar19 = puVar5[4];
          puVar6[5] = puVar5[5];
          puVar6[4] = uVar19;
          puVar6[6] = puVar5[6];
          uVar15 = uVar16;
        } while (uVar16 < *puVar3);
      }
      FUN_1009ed30(*piVar2);
      *piVar2 = iVar10;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar15 = *puVar1; uVar14 < uVar15; uVar15 = uVar15 - 1) {
    puVar5 = (undefined8 *)(*piVar2 + uVar15 * 0x38);
    puVar5[1] = puVar5[-6];
    *puVar5 = puVar5[-7];
    puVar5[3] = puVar5[-4];
    puVar5[2] = puVar5[-5];
    puVar5[5] = puVar5[-2];
    puVar5[4] = puVar5[-3];
    puVar5[6] = puVar5[-1];
  }
  FUN_10091068(piVar2,uVar14,uVar13);
  *puVar1 = *puVar1 + 1;
LAB_10075ad4:
  iVar10 = *(int *)(*piVar2 + uVar14 * 0x38 + 0x30);
  if (iVar10 != *(int *)(iVar8 + 0x550)) {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(uVar11,iVar10);
    *(int *)(iVar8 + 0x550) = iVar10;
  }
  return;
}

