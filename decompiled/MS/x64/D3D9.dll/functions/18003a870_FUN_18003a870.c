/*
 * FUN_18003a870 at 18003a870
 * undefined8 __fastcall FUN_18003a870(longlong * param_1, longlong * param_2)
 * Address ranges: 18003a870-18003aa33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003a870(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar12 = 0;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  uVar13 = 0;
  uVar14 = -(ulonglong)(*(char *)((longlong)param_2 + 0xc) != '\0') & 0x8000000000000000 |
           (ulonglong)*(uint *)(param_2 + 1) << 0x20 | (ulonglong)*(uint *)*param_2;
  if (uVar4 != 0) {
    uVar11 = uVar4;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar15 = *(ulonglong *)(*param_1 + (ulonglong)uVar13 * 0x20);
      uVar5 = uVar13;
      if (uVar15 <= uVar14) {
        if (uVar14 <= uVar15) break;
        uVar12 = uVar13 + 1;
        uVar5 = uVar11;
        uVar13 = uVar12;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
  }
  if (uVar13 != uVar4) {
    if (*(ulonglong *)((ulonglong)uVar13 * 0x20 + *param_1) == uVar14) {
      return *(undefined8 *)((ulonglong)uVar13 * 0x20 + 0x18 + *param_1);
    }
  }
  if (uVar4 == *(uint *)(param_1 + 1)) {
    uVar12 = *(uint *)(param_1 + 1) * 2;
    uVar15 = (ulonglong)uVar12;
    lVar6 = thunk_FUN_1800f9ccc(uVar15 * 0x20);
    if (lVar6 != 0) {
      uVar7 = 0;
      lVar8 = lVar6;
      if (uVar12 != 0) {
        do {
          *(undefined8 *)(lVar8 + 8) = 0;
          *(undefined4 *)(lVar8 + 0x10) = 0;
          *(undefined1 *)(lVar8 + 0x14) = 0;
          lVar8 = lVar8 + 0x20;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      if ((int)param_1[1] != 0) {
        do {
          lVar8 = *param_1;
          uVar12 = (int)uVar7 + 1;
          lVar10 = uVar7 * 0x20;
          puVar1 = (undefined8 *)(lVar8 + lVar10);
          uVar9 = puVar1[1];
          *(undefined8 *)(lVar6 + lVar10) = *puVar1;
          ((undefined8 *)(lVar6 + lVar10))[1] = uVar9;
          puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar10);
          uVar9 = puVar1[1];
          puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar10);
          *puVar2 = *puVar1;
          puVar2[1] = uVar9;
          uVar7 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(param_1 + 1));
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar6;
    }
  }
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar13 < uVar12) {
    lVar6 = *param_1;
    lVar8 = (ulonglong)(uVar12 - 1) * 0x20;
    puVar1 = (undefined8 *)(lVar6 + lVar8);
    uVar9 = puVar1[1];
    puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar12 * 0x20);
    *puVar2 = *puVar1;
    puVar2[1] = uVar9;
    puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar8);
    uVar9 = puVar1[1];
    puVar2 = (undefined8 *)(lVar6 + 0x10 + (ulonglong)uVar12 * 0x20);
    *puVar2 = *puVar1;
    puVar2[1] = uVar9;
    uVar12 = uVar12 - 1;
  }
  lVar8 = (ulonglong)uVar13 * 0x20;
  *(ulonglong *)(lVar8 + *param_1) = uVar14;
  lVar6 = param_2[1];
  plVar3 = (longlong *)(lVar8 + 8 + *param_1);
  *plVar3 = *param_2;
  plVar3[1] = lVar6;
  uVar9 = FUN_18003cecc((longlong)param_1,param_2);
  *(undefined8 *)(lVar8 + 0x18 + *param_1) = uVar9;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return *(undefined8 *)(lVar8 + 0x18 + *param_1);
}

