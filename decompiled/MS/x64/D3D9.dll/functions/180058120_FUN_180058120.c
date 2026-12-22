/*
 * FUN_180058120 at 180058120
 * longlong __fastcall FUN_180058120(longlong * param_1, ulonglong * param_2, undefined8 * param_3)
 * Address ranges: 180058120-18005834a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180058120(longlong *param_1,ulonglong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  uVar13 = *(uint *)(param_1 + 2);
  uVar4 = *param_2;
  uVar14 = 0;
  uVar12 = 0;
  if (uVar13 != 0) {
    do {
      uVar12 = uVar13 + uVar14 >> 1;
      uVar15 = *(ulonglong *)(param_1[1] + (ulonglong)uVar12 * 0x70);
      uVar6 = uVar12;
      if (uVar15 <= uVar4) {
        if (uVar4 <= uVar15) break;
        uVar14 = uVar12 + 1;
        uVar6 = uVar13;
        uVar12 = uVar14;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar14);
  }
  uVar15 = (ulonglong)uVar12;
  if (uVar12 != *(uint *)(param_1 + 2)) {
    lVar8 = param_1[1];
    lVar7 = uVar15 * 0x70;
    if (*(ulonglong *)(lVar7 + lVar8) == uVar4) {
      uVar5 = param_3[1];
      puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar8);
      *puVar1 = *param_3;
      puVar1[1] = uVar5;
      uVar5 = param_3[3];
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar8);
      *puVar1 = param_3[2];
      puVar1[1] = uVar5;
      uVar5 = param_3[5];
      puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar8);
      *puVar1 = param_3[4];
      puVar1[1] = uVar5;
      uVar5 = param_3[7];
      puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar8);
      *puVar1 = param_3[6];
      puVar1[1] = uVar5;
      uVar5 = param_3[9];
      puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar8);
      *puVar1 = param_3[8];
      puVar1[1] = uVar5;
      uVar5 = param_3[0xb];
      puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar8);
      *puVar1 = param_3[10];
      puVar1[1] = uVar5;
      goto LAB_18005832e;
    }
  }
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar9 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar9 = 0x10;
    }
    lVar8 = thunk_FUN_1800f9ccc(uVar9 * 0x70);
    if (lVar8 != 0) {
      for (uVar10 = 0; (uint)uVar10 < *(uint *)(param_1 + 2); uVar10 = (ulonglong)((uint)uVar10 + 1)
          ) {
        lVar11 = uVar10 * 0x70;
        lVar7 = param_1[1];
        uVar5 = ((undefined8 *)(lVar11 + lVar7))[1];
        *(undefined8 *)(lVar11 + lVar8) = *(undefined8 *)(lVar11 + lVar7);
        ((undefined8 *)(lVar11 + lVar8))[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x20 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x30 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x40 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x40 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x50 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x50 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar11 + 0x60 + lVar7);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar11 + 0x60 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar8;
      param_1[1] = lVar8;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar9;
    }
  }
  uVar14 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar14) {
    while (uVar12 < uVar14) {
      uVar9 = (ulonglong)uVar14;
      lVar8 = param_1[1];
      uVar14 = uVar14 - 1;
      lVar11 = uVar9 * 0x70;
      lVar7 = (ulonglong)uVar14 * 0x70;
      uVar5 = ((undefined8 *)(lVar7 + lVar8))[1];
      *(undefined8 *)(lVar11 + lVar8) = *(undefined8 *)(lVar7 + lVar8);
      ((undefined8 *)(lVar11 + lVar8))[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x20 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x30 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x40 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x50 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar8);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar11 + 0x60 + lVar8);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar7 = uVar15 * 0x70;
    *(ulonglong *)(lVar7 + 8 + param_1[1]) = *param_2;
    lVar8 = param_1[1];
    uVar5 = param_3[1];
    puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar8);
    *puVar1 = *param_3;
    puVar1[1] = uVar5;
    uVar5 = param_3[3];
    puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar8);
    *puVar1 = param_3[2];
    puVar1[1] = uVar5;
    uVar5 = param_3[5];
    puVar1 = (undefined8 *)(lVar7 + 0x30 + lVar8);
    *puVar1 = param_3[4];
    puVar1[1] = uVar5;
    uVar5 = param_3[7];
    puVar1 = (undefined8 *)(lVar7 + 0x40 + lVar8);
    *puVar1 = param_3[6];
    puVar1[1] = uVar5;
    uVar5 = param_3[9];
    puVar1 = (undefined8 *)(lVar7 + 0x50 + lVar8);
    *puVar1 = param_3[8];
    puVar1[1] = uVar5;
    uVar5 = param_3[0xb];
    puVar1 = (undefined8 *)(lVar7 + 0x60 + lVar8);
    *puVar1 = param_3[10];
    puVar1[1] = uVar5;
    *(ulonglong *)(lVar7 + param_1[1]) = uVar4;
  }
LAB_18005832e:
  return (uVar15 * 0x70 | 8) + param_1[1];
}

