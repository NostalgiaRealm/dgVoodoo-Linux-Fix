/*
 * FUN_180035340 at 180035340
 * undefined FUN_180035340(void)
 * Address ranges: 180035340-18003561f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180035340(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  uVar4 = *(uint *)(param_1 + 4);
  uVar13 = 0;
  param_2 = param_1[1] & param_2;
  if (uVar4 != 0) {
    uVar8 = (ulonglong)uVar4;
    do {
      uVar6 = (int)uVar8 + uVar13 >> 1;
      uVar11 = (ulonglong)uVar6;
      puVar1 = (ulonglong *)(param_1[3] + uVar11 * 0x18);
      uVar14 = puVar1[1];
      bVar7 = param_3 <= uVar14;
      uVar12 = uVar11;
      if (uVar14 <= param_3) {
        if (uVar14 == param_3) {
          uVar14 = *puVar1;
          if (param_2 < uVar14) goto LAB_1800353c4;
          bVar7 = param_2 <= uVar14;
        }
        if (bVar7) break;
        uVar13 = uVar6 + 1;
        uVar11 = (ulonglong)uVar13;
        uVar12 = uVar8;
      }
LAB_1800353c4:
      uVar8 = uVar12;
    } while ((uint)uVar12 != uVar13);
    if (((((uint)uVar11 != uVar4) &&
         (puVar1 = (ulonglong *)(param_1[3] + uVar11 * 0x18), *puVar1 == param_2)) &&
        (puVar1[1] == param_3)) && (puVar1 + 2 != (ulonglong *)0x0)) {
      return puVar1[2];
    }
  }
  iVar5 = *(int *)(param_1[5] + (ulonglong)*(uint *)(param_1 + 6) * 0x18c0 + 0x6cc);
  uVar10 = 0x40;
  if (0xa0ff < iVar5) {
    uVar10 = 0x41;
  }
  if (0xafff < iVar5) {
    uVar10 = 0x50;
  }
  uVar8 = (**(code **)*param_1)
                    (param_1,param_1[5],(ulonglong)*(uint *)(param_1 + 6),param_2,param_3,uVar10);
  if (uVar8 != 0) {
    uVar4 = *(uint *)(param_1 + 4);
    uVar13 = 0;
    uVar12 = 0;
    if (uVar4 != 0) {
      uVar11 = (ulonglong)uVar4;
      do {
        uVar6 = (int)uVar11 + uVar13 >> 1;
        uVar14 = (ulonglong)uVar6;
        puVar1 = (ulonglong *)(param_1[3] + uVar14 * 0x18);
        uVar15 = puVar1[1];
        uVar12 = uVar14;
        if ((uVar15 <= param_3) && ((uVar15 != param_3 || (*puVar1 <= param_2)))) {
          if ((param_3 <= uVar15) && ((uVar15 != param_3 || (param_2 <= *puVar1)))) break;
          uVar13 = uVar6 + 1;
          uVar14 = uVar11;
          uVar12 = (ulonglong)uVar13;
        }
        uVar11 = uVar14;
      } while ((uint)uVar14 != uVar13);
    }
    if ((((uint)uVar12 == uVar4) ||
        (puVar1 = (ulonglong *)(param_1[3] + uVar12 * 0x18), *puVar1 != param_2)) ||
       (puVar1[1] != param_3)) {
      uVar13 = *(uint *)((longlong)param_1 + 0x24);
      if (uVar13 == uVar4) {
        uVar4 = 0x10;
        if (uVar13 != 0) {
          uVar4 = uVar13 << 1;
        }
        lVar9 = thunk_FUN_1800ffaf8((ulonglong)uVar4 * 0x18);
        if (lVar9 != 0) {
          uVar11 = 0;
          if (*(int *)(param_1 + 4) != 0) {
            do {
              uVar13 = (int)uVar11 + 1;
              puVar2 = (undefined8 *)(param_1[3] + uVar11 * 0x18);
              puVar3 = (undefined8 *)(lVar9 + uVar11 * 0x18);
              uVar16 = *puVar2;
              puVar3[1] = puVar2[1];
              *puVar3 = uVar16;
              puVar3[2] = puVar2[2];
              uVar11 = (ulonglong)uVar13;
            } while (uVar13 < *(uint *)(param_1 + 4));
          }
          thunk_FUN_1800ffb38(param_1[2]);
          param_1[2] = lVar9;
          param_1[3] = lVar9;
          *(uint *)((longlong)param_1 + 0x24) = uVar4;
        }
      }
      uVar11 = (ulonglong)*(uint *)(param_1 + 4);
      if (*(uint *)((longlong)param_1 + 0x24) != *(uint *)(param_1 + 4)) {
        while ((uint)uVar12 < (uint)uVar11) {
          uVar14 = (ulonglong)((uint)uVar11 - 1);
          puVar2 = (undefined8 *)(param_1[3] + uVar11 * 0x18);
          puVar3 = (undefined8 *)(param_1[3] + uVar14 * 0x18);
          uVar16 = *puVar3;
          puVar2[1] = puVar3[1];
          *puVar2 = uVar16;
          puVar2[2] = puVar3[2];
          uVar11 = uVar14;
        }
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        puVar1 = (ulonglong *)(uVar12 * 0x18 + param_1[3]);
        puVar1[1] = param_3;
        *puVar1 = param_2;
        *(ulonglong *)(uVar12 * 0x18 + param_1[3] + 0x10) = uVar8;
      }
    }
    else {
      puVar1[2] = uVar8;
    }
  }
  return uVar8;
}

