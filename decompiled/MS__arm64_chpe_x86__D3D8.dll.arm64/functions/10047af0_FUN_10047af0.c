/*
 * FUN_10047af0 at 10047af0
 * undefined FUN_10047af0(void)
 * Address ranges: 10047af0-10047dbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10047af0(int param_1,ulonglong param_2)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong local_48;
  
  iVar10 = *(int *)(param_1 + 0xc);
  uVar6 = *(uint *)(iVar10 + 8);
  if (uVar6 != 0) {
    uVar14 = 0;
    uVar13 = uVar6;
    do {
      uVar12 = uVar13 + uVar14 >> 1;
      uVar15 = *(ulonglong *)(*(int *)(iVar10 + 4) + uVar12 * 0x18);
      uVar8 = uVar12;
      if (uVar15 <= param_2) {
        if (param_2 <= uVar15) break;
        uVar14 = uVar12 + 1;
        uVar12 = uVar14;
        uVar8 = uVar13;
      }
      uVar13 = uVar8;
    } while (uVar13 != uVar14);
    if (((uVar12 != uVar6) &&
        (puVar11 = (ulonglong *)(*(int *)(iVar10 + 4) + uVar12 * 0x18), *puVar11 == param_2)) &&
       (puVar11 != (ulonglong *)0xfffffff0)) goto LAB_10047d9c;
  }
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar9,&local_48,param_2);
  piVar7 = *(int **)(param_1 + 0xc);
  uVar14 = 0;
  puVar1 = (uint *)(piVar7 + 2);
  uVar6 = *puVar1;
  if (uVar6 != 0) {
    uVar13 = 0;
    uVar12 = uVar6;
    do {
      uVar14 = uVar12 + uVar13 >> 1;
      uVar15 = *(ulonglong *)(piVar7[1] + uVar14 * 0x18);
      uVar8 = uVar14;
      if (uVar15 <= param_2) {
        if (param_2 <= uVar15) break;
        uVar13 = uVar14 + 1;
        uVar14 = uVar13;
        uVar8 = uVar12;
      }
      uVar12 = uVar8;
    } while (uVar12 != uVar13);
  }
  if ((uVar14 == uVar6) || (puVar11 = (ulonglong *)(piVar7[1] + uVar14 * 0x18), *puVar11 != param_2)
     ) {
    puVar2 = (uint *)(piVar7 + 3);
    uVar13 = *puVar2;
    piVar3 = piVar7 + 1;
    if (uVar13 == uVar6) {
      uVar6 = 0x10;
      if (uVar13 != 0) {
        uVar6 = uVar13 << 1;
      }
      iVar10 = 0x180;
      if (uVar13 != 0) {
        iVar10 = uVar13 * 0x30;
      }
      iVar10 = FUN_1011e290(iVar10);
      if (iVar10 != 0) {
        uVar13 = 0;
        if (*puVar1 != 0) {
          do {
            uVar12 = uVar13 + 1;
            puVar4 = (undefined8 *)(*piVar3 + uVar13 * 0x18);
            puVar5 = (undefined8 *)(iVar10 + uVar13 * 0x18);
            uVar16 = *puVar4;
            puVar5[1] = puVar4[1];
            *puVar5 = uVar16;
            puVar5[2] = puVar4[2];
            uVar13 = uVar12;
          } while (uVar12 < *puVar1);
        }
        FUN_1011e2b0(*piVar7);
        *piVar7 = iVar10;
        *piVar3 = iVar10;
        *puVar2 = uVar6;
      }
    }
    uVar6 = *puVar1;
    if (*puVar2 != uVar6) {
      for (; uVar14 < uVar6; uVar6 = uVar6 - 1) {
        puVar4 = (undefined8 *)(*piVar3 + uVar6 * 0x18);
        puVar4[1] = puVar4[-2];
        *puVar4 = puVar4[-3];
        puVar4[2] = puVar4[-1];
      }
      *puVar1 = *puVar1 + 1;
      *(ulonglong *)(*piVar3 + uVar14 * 0x18 + 8) = param_2;
      *(ulonglong *)(*piVar3 + uVar14 * 0x18 + 0x10) = local_48;
      *(ulonglong *)(*piVar3 + uVar14 * 0x18) = param_2;
    }
  }
  else {
    puVar11[2] = local_48;
  }
  puVar11 = (ulonglong *)(piVar7[1] + uVar14 * 0x18);
LAB_10047d9c:
  return puVar11 + 2;
}

