/*
 * FUN_180051f48 at 180051f48
 * undefined FUN_180051f48(void)
 * Address ranges: 180051f48-180052203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong *
FUN_180051f48(undefined8 *param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  
  uVar8 = param_1[1];
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  uVar12 = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  uVar3 = *(uint *)(param_1 + 4);
  uVar8 = uVar8 & param_3;
  if (uVar3 != 0) {
    uVar6 = (ulonglong)uVar3;
    do {
      uVar4 = (int)uVar6 + uVar12 >> 1;
      uVar9 = (ulonglong)uVar4;
      puVar11 = (ulonglong *)(param_1[3] + uVar9 * 0x40);
      uVar13 = puVar11[1];
      bVar5 = param_4 <= uVar13;
      uVar16 = uVar9;
      if (uVar13 <= param_4) {
        if (uVar13 == param_4) {
          uVar13 = *puVar11;
          if (uVar8 < uVar13) goto LAB_180051fd8;
          bVar5 = uVar8 <= uVar13;
        }
        if (bVar5) break;
        uVar12 = uVar4 + 1;
        uVar9 = (ulonglong)uVar12;
        uVar16 = uVar6;
      }
LAB_180051fd8:
      uVar6 = uVar16;
    } while ((uint)uVar16 != uVar12);
    if (((((uint)uVar9 != uVar3) &&
         (puVar11 = (ulonglong *)(param_1[3] + uVar9 * 0x40), *puVar11 == uVar8)) &&
        (puVar11[1] == param_4)) && (puVar11 + 2 != (ulonglong *)0x0)) {
      uVar16 = puVar11[2];
      uVar6 = puVar11[5];
      uVar8 = puVar11[4];
      param_2[1] = puVar11[3];
      *param_2 = uVar16;
      param_2[3] = uVar6;
      param_2[2] = uVar8;
      uVar8 = puVar11[6];
      param_2[5] = puVar11[7];
      param_2[4] = uVar8;
      return param_2;
    }
  }
  uVar6 = (**(code **)*param_1)(param_1,uVar8,param_4,param_2 + 1);
  *param_2 = uVar6;
  if (uVar6 != 0) {
    uVar22 = param_2[1];
    uVar20 = *param_2;
    uVar13 = param_2[3];
    uVar16 = param_2[2];
    uVar12 = 0;
    uVar3 = *(uint *)(param_1 + 4);
    uVar18 = param_2[5];
    uVar9 = param_2[4];
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar10 = (ulonglong)uVar3;
      do {
        uVar4 = (int)uVar10 + uVar12 >> 1;
        uVar15 = (ulonglong)uVar4;
        puVar11 = (ulonglong *)(param_1[3] + uVar15 * 0x40);
        uVar14 = puVar11[1];
        uVar6 = uVar15;
        if ((uVar14 <= param_4) && ((uVar14 != param_4 || (*puVar11 <= uVar8)))) {
          if ((param_4 <= uVar14) && ((uVar14 != param_4 || (uVar8 <= *puVar11)))) break;
          uVar12 = uVar4 + 1;
          uVar15 = uVar10;
          uVar6 = (ulonglong)uVar12;
        }
        uVar10 = uVar15;
      } while ((uint)uVar15 != uVar12);
    }
    if ((((uint)uVar6 == uVar3) ||
        (puVar11 = (ulonglong *)(param_1[3] + uVar6 * 0x40), *puVar11 != uVar8)) ||
       (puVar11[1] != param_4)) {
      uVar12 = *(uint *)((longlong)param_1 + 0x24);
      if (uVar12 == uVar3) {
        uVar3 = 0x10;
        if (uVar12 != 0) {
          uVar3 = uVar12 << 1;
        }
        lVar7 = thunk_FUN_1800ffaf8((ulonglong)uVar3 << 6);
        if (lVar7 != 0) {
          uVar10 = 0;
          if (*(int *)(param_1 + 4) != 0) {
            do {
              uVar12 = (int)uVar10 + 1;
              puVar1 = (undefined8 *)(param_1[3] + uVar10 * 0x40);
              puVar2 = (undefined8 *)(lVar7 + uVar10 * 0x40);
              uVar21 = *puVar1;
              uVar19 = puVar1[3];
              uVar17 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar21;
              puVar2[3] = uVar19;
              puVar2[2] = uVar17;
              uVar21 = puVar1[4];
              uVar19 = puVar1[7];
              uVar17 = puVar1[6];
              puVar2[5] = puVar1[5];
              puVar2[4] = uVar21;
              puVar2[7] = uVar19;
              puVar2[6] = uVar17;
              uVar10 = (ulonglong)uVar12;
            } while (uVar12 < *(uint *)(param_1 + 4));
          }
          thunk_FUN_1800ffb38(param_1[2]);
          param_1[2] = lVar7;
          param_1[3] = lVar7;
          *(uint *)((longlong)param_1 + 0x24) = uVar3;
        }
      }
      uVar10 = (ulonglong)*(uint *)(param_1 + 4);
      if (*(uint *)((longlong)param_1 + 0x24) == *(uint *)(param_1 + 4)) {
        return param_2;
      }
      while ((uint)uVar6 < (uint)uVar10) {
        uVar15 = (ulonglong)((uint)uVar10 - 1);
        puVar1 = (undefined8 *)(param_1[3] + uVar10 * 0x40);
        puVar2 = (undefined8 *)(param_1[3] + uVar15 * 0x40);
        uVar21 = *puVar2;
        uVar19 = puVar2[3];
        uVar17 = puVar2[2];
        puVar1[1] = puVar2[1];
        *puVar1 = uVar21;
        puVar1[3] = uVar19;
        puVar1[2] = uVar17;
        uVar21 = puVar2[4];
        uVar19 = puVar2[7];
        uVar17 = puVar2[6];
        puVar1[5] = puVar2[5];
        puVar1[4] = uVar21;
        puVar1[7] = uVar19;
        puVar1[6] = uVar17;
        uVar10 = uVar15;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      puVar11 = (ulonglong *)(uVar6 * 0x40 + param_1[3]);
      puVar11[1] = param_4;
      *puVar11 = uVar8;
      puVar11 = (ulonglong *)(uVar6 * 0x40 + param_1[3]);
    }
    puVar11[3] = uVar22;
    puVar11[2] = uVar20;
    puVar11[5] = uVar13;
    puVar11[4] = uVar16;
    puVar11[7] = uVar18;
    puVar11[6] = uVar9;
  }
  return param_2;
}

