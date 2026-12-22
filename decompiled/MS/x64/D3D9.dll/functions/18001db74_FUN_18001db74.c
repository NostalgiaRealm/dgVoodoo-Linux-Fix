/*
 * FUN_18001db74 at 18001db74
 * longlong __fastcall FUN_18001db74(longlong * param_1, uint * param_2, undefined8 * param_3)
 * Address ranges: 18001db74-18001ddcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18001db74(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar12 = *(uint *)(param_1 + 2);
  uVar15 = (ulonglong)*param_2;
  uVar13 = 0;
  uVar11 = 0;
  if (uVar12 != 0) {
    do {
      uVar11 = uVar12 + uVar13 >> 1;
      uVar14 = *(ulonglong *)(param_1[1] + (ulonglong)uVar11 * 0x78);
      uVar5 = uVar11;
      if (uVar14 <= uVar15) {
        if (uVar15 <= uVar14) break;
        uVar13 = uVar11 + 1;
        uVar5 = uVar12;
        uVar11 = uVar13;
      }
      uVar12 = uVar5;
    } while (uVar12 != uVar13);
  }
  uVar14 = (ulonglong)uVar11;
  if (uVar11 != *(uint *)(param_1 + 2)) {
    lVar7 = param_1[1];
    lVar6 = uVar14 * 0x78;
    if (*(ulonglong *)(lVar6 + lVar7) == uVar15) {
      uVar4 = param_3[1];
      puVar1 = (undefined8 *)(lVar6 + 0xc + lVar7);
      *puVar1 = *param_3;
      puVar1[1] = uVar4;
      uVar4 = param_3[3];
      puVar1 = (undefined8 *)(lVar6 + 0x1c + lVar7);
      *puVar1 = param_3[2];
      puVar1[1] = uVar4;
      uVar4 = param_3[5];
      puVar1 = (undefined8 *)(lVar6 + 0x2c + lVar7);
      *puVar1 = param_3[4];
      puVar1[1] = uVar4;
      uVar4 = param_3[7];
      puVar1 = (undefined8 *)(lVar6 + 0x3c + lVar7);
      *puVar1 = param_3[6];
      puVar1[1] = uVar4;
      uVar4 = param_3[9];
      puVar1 = (undefined8 *)(lVar6 + 0x4c + lVar7);
      *puVar1 = param_3[8];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xb];
      puVar1 = (undefined8 *)(lVar6 + 0x5c + lVar7);
      *puVar1 = param_3[10];
      puVar1[1] = uVar4;
      uVar4 = *(undefined8 *)((longlong)param_3 + 100);
      puVar1 = (undefined8 *)(lVar6 + 0x68 + lVar7);
      *puVar1 = *(undefined8 *)((longlong)param_3 + 0x5c);
      puVar1[1] = uVar4;
      goto LAB_18001ddad;
    }
  }
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar8 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar8 = 0x10;
    }
    lVar7 = thunk_FUN_1800f9ccc(uVar8 * 0x78);
    if (lVar7 != 0) {
      for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        lVar10 = uVar9 * 0x78;
        lVar6 = param_1[1];
        uVar4 = ((undefined8 *)(lVar10 + lVar6))[1];
        *(undefined8 *)(lVar10 + lVar7) = *(undefined8 *)(lVar10 + lVar6);
        ((undefined8 *)(lVar10 + lVar7))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x20 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x30 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x40 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x40 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x50 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x50 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x60 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x60 + lVar7);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar10 + 0x70 + lVar7) = *(undefined8 *)(lVar10 + 0x70 + lVar6);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar7;
      param_1[1] = lVar7;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar8;
    }
  }
  uVar13 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar13) {
    while (uVar11 < uVar13) {
      uVar8 = (ulonglong)uVar13;
      lVar7 = param_1[1];
      uVar13 = uVar13 - 1;
      lVar10 = uVar8 * 0x78;
      lVar6 = (ulonglong)uVar13 * 0x78;
      uVar4 = ((undefined8 *)(lVar6 + lVar7))[1];
      *(undefined8 *)(lVar10 + lVar7) = *(undefined8 *)(lVar6 + lVar7);
      ((undefined8 *)(lVar10 + lVar7))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x40 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x40 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x50 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x50 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar6 + 0x60 + lVar7);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x60 + lVar7);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar10 + 0x70 + lVar7) = *(undefined8 *)(lVar6 + 0x70 + lVar7);
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar6 = uVar14 * 0x78;
    *(uint *)(lVar6 + 8 + param_1[1]) = *param_2;
    lVar7 = param_1[1];
    uVar4 = param_3[1];
    puVar1 = (undefined8 *)(lVar6 + 0xc + lVar7);
    *puVar1 = *param_3;
    puVar1[1] = uVar4;
    uVar4 = param_3[3];
    puVar1 = (undefined8 *)(lVar6 + 0x1c + lVar7);
    *puVar1 = param_3[2];
    puVar1[1] = uVar4;
    uVar4 = param_3[5];
    puVar1 = (undefined8 *)(lVar6 + 0x2c + lVar7);
    *puVar1 = param_3[4];
    puVar1[1] = uVar4;
    uVar4 = param_3[7];
    puVar1 = (undefined8 *)(lVar6 + 0x3c + lVar7);
    *puVar1 = param_3[6];
    puVar1[1] = uVar4;
    uVar4 = param_3[9];
    puVar1 = (undefined8 *)(lVar6 + 0x4c + lVar7);
    *puVar1 = param_3[8];
    puVar1[1] = uVar4;
    uVar4 = param_3[0xb];
    puVar1 = (undefined8 *)(lVar6 + 0x5c + lVar7);
    *puVar1 = param_3[10];
    puVar1[1] = uVar4;
    uVar4 = *(undefined8 *)((longlong)param_3 + 100);
    puVar1 = (undefined8 *)(lVar6 + 0x68 + lVar7);
    *puVar1 = *(undefined8 *)((longlong)param_3 + 0x5c);
    puVar1[1] = uVar4;
    *(ulonglong *)(lVar6 + param_1[1]) = uVar15;
  }
LAB_18001ddad:
  return param_1[1] + 8 + uVar14 * 0x78;
}

