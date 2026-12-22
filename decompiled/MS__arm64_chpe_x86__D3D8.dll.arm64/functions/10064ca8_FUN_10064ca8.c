/*
 * FUN_10064ca8 at 10064ca8
 * undefined FUN_10064ca8(void)
 * Address ranges: 10064ca8-1006502f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10064ca8(int param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  ulonglong uVar14;
  ulonglong uVar15;
  int *piVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  
  uVar9 = *(ulonglong *)(param_1 + 8);
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  *(int *)(param_2 + 5) = 0;
  uVar8 = *(uint *)(param_1 + 0x18);
  uVar9 = uVar9 & param_3;
  if (uVar8 != 0) {
    uVar13 = 0;
    uVar12 = uVar8;
    do {
      uVar11 = uVar12 + uVar13 >> 1;
      puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar11 * 0x40);
      uVar15 = puVar2[1];
      bVar5 = param_4 <= uVar15;
      uVar7 = uVar11;
      if (uVar15 <= param_4) {
        if (uVar15 == param_4) {
          uVar15 = *puVar2;
          if (uVar9 < uVar15) goto LAB_10064d54;
          bVar5 = uVar9 <= uVar15;
        }
        if (bVar5) break;
        uVar13 = uVar11 + 1;
        uVar11 = uVar13;
        uVar7 = uVar12;
      }
LAB_10064d54:
      uVar12 = uVar7;
    } while (uVar7 != uVar13);
    if (uVar11 != uVar8) {
      puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar11 * 0x40);
      if (((*puVar2 == uVar9) && (puVar2[1] == param_4)) &&
         (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + (uVar11 * 0x40 | 0x10)),
         puVar2 != (ulonglong *)0x0)) {
        uVar10 = *puVar2;
        uVar15 = puVar2[3];
        uVar9 = puVar2[2];
        param_2[1] = puVar2[1];
        *param_2 = uVar10;
        param_2[3] = uVar15;
        param_2[2] = uVar9;
        param_2[4] = puVar2[4];
        *(int *)(param_2 + 5) = (int)puVar2[5];
        return param_2;
      }
    }
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(param_1,uVar9,param_4);
  *(int *)param_2 = iVar6;
  if (iVar6 != 0) {
    uVar10 = param_2[4];
    uVar23 = param_2[1];
    uVar21 = *param_2;
    uVar19 = param_2[3];
    uVar17 = param_2[2];
    uVar15 = param_2[5];
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar13 = 0;
    if (uVar8 != 0) {
      uVar12 = 0;
      do {
        uVar13 = uVar8 + uVar12 >> 1;
        puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar13 * 0x40);
        uVar14 = puVar2[1];
        bVar5 = param_4 <= uVar14;
        uVar11 = uVar13;
        if (uVar14 <= param_4) {
          if (uVar14 == param_4) {
            uVar14 = *puVar2;
            if (uVar9 < uVar14) goto LAB_10064e7c;
            bVar5 = uVar9 <= uVar14;
          }
          if (bVar5) break;
          uVar12 = uVar13 + 1;
          uVar11 = uVar8;
          uVar13 = uVar12;
        }
LAB_10064e7c:
        uVar8 = uVar11;
      } while (uVar8 != uVar12);
    }
    if (((uVar13 == *(uint *)(param_1 + 0x18)) ||
        (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar13 * 0x40), *puVar2 != uVar9)) ||
       (puVar2[1] != param_4)) {
      puVar1 = (uint *)(param_1 + 0x1c);
      uVar8 = *puVar1;
      if (uVar8 == *(uint *)(param_1 + 0x18)) {
        uVar12 = 0x10;
        if (uVar8 != 0) {
          uVar12 = uVar8 << 1;
        }
        iVar6 = 0x400;
        if (uVar8 != 0) {
          iVar6 = uVar8 << 7;
        }
        iVar6 = FUN_1011e290(iVar6);
        if (iVar6 != 0) {
          uVar8 = 0;
          if (*(int *)(param_1 + 0x18) != 0) {
            do {
              puVar3 = (undefined8 *)(*(int *)(param_1 + 0x14) + uVar8 * 0x40);
              puVar4 = (undefined8 *)(iVar6 + uVar8 * 0x40);
              uVar8 = uVar8 + 1;
              uVar22 = *puVar3;
              uVar20 = puVar3[3];
              uVar18 = puVar3[2];
              puVar4[1] = puVar3[1];
              *puVar4 = uVar22;
              puVar4[3] = uVar20;
              puVar4[2] = uVar18;
              uVar22 = puVar3[4];
              uVar20 = puVar3[7];
              uVar18 = puVar3[6];
              puVar4[5] = puVar3[5];
              puVar4[4] = uVar22;
              puVar4[7] = uVar20;
              puVar4[6] = uVar18;
            } while (uVar8 < *(uint *)(param_1 + 0x18));
          }
          FUN_1011e2b0(*(int *)(param_1 + 0x10));
          *(int *)(param_1 + 0x10) = iVar6;
          *(int *)(param_1 + 0x14) = iVar6;
          *puVar1 = uVar12;
        }
      }
      piVar16 = (int *)(param_1 + 0x14);
      uVar8 = *(uint *)(param_1 + 0x18);
      if (*puVar1 == uVar8) {
        return param_2;
      }
      for (; uVar13 < uVar8; uVar8 = uVar8 - 1) {
        puVar3 = (undefined8 *)(*piVar16 + uVar8 * 0x40);
        puVar3[1] = puVar3[-7];
        *puVar3 = puVar3[-8];
        puVar3[3] = puVar3[-5];
        puVar3[2] = puVar3[-6];
        puVar3[5] = puVar3[-3];
        puVar3[4] = puVar3[-4];
        puVar3[7] = puVar3[-1];
        puVar3[6] = puVar3[-2];
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      puVar2 = (ulonglong *)(*piVar16 + uVar13 * 0x40);
      puVar2[1] = param_4;
      *puVar2 = uVar9;
      puVar2 = (ulonglong *)(*piVar16 + uVar13 * 0x40);
    }
    puVar2[3] = uVar23;
    puVar2[2] = uVar21;
    puVar2[5] = uVar19;
    puVar2[4] = uVar17;
    puVar2[6] = uVar10;
    *(int *)(puVar2 + 7) = (int)uVar15;
  }
  return param_2;
}

