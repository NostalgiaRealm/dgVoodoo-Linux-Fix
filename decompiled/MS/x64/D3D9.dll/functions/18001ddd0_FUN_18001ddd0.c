/*
 * FUN_18001ddd0 at 18001ddd0
 * longlong __fastcall FUN_18001ddd0(longlong * param_1, uint * param_2, undefined8 * param_3)
 * Address ranges: 18001ddd0-18001e028
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18001ddd0(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar13 = (ulonglong)*param_2;
  uVar7 = 0;
  uVar11 = 0;
  uVar12 = *(uint *)(param_1 + 2);
  if (uVar12 != 0) {
    do {
      uVar11 = uVar12 + uVar7 >> 1;
      uVar14 = *(ulonglong *)(param_1[1] + (ulonglong)uVar11 * 0x80);
      uVar5 = uVar11;
      if (uVar14 <= uVar13) {
        if (uVar13 <= uVar14) break;
        uVar7 = uVar11 + 1;
        uVar5 = uVar12;
        uVar11 = uVar7;
      }
      uVar12 = uVar5;
    } while (uVar12 != uVar7);
  }
  uVar14 = (ulonglong)uVar11;
  lVar10 = uVar14 * 0x80;
  if ((uVar11 == *(uint *)(param_1 + 2)) ||
     (lVar6 = param_1[1], *(ulonglong *)(lVar10 + lVar6) != uVar13)) {
    iVar3 = *(int *)((longlong)param_1 + 0x14);
    if (iVar3 == (int)param_1[2]) {
      uVar7 = iVar3 * 2;
      if (iVar3 == 0) {
        uVar7 = 0x10;
      }
      lVar10 = thunk_FUN_1800f9ccc((ulonglong)uVar7 << 7);
      if (lVar10 != 0) {
        for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1))
        {
          lVar6 = param_1[1];
          lVar8 = uVar9 * 0x80;
          uVar4 = ((undefined8 *)(lVar6 + lVar8))[1];
          *(undefined8 *)(lVar10 + lVar8) = *(undefined8 *)(lVar6 + lVar8);
          ((undefined8 *)(lVar10 + lVar8))[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x40 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x40 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x50 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x50 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x60 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x60 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          puVar1 = (undefined8 *)(lVar6 + 0x70 + lVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar10 + 0x70 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
        }
        FUN_1800f9cf0((LPVOID)*param_1);
        *param_1 = lVar10;
        param_1[1] = lVar10;
        *(uint *)((longlong)param_1 + 0x14) = uVar7;
      }
    }
    uVar7 = *(uint *)(param_1 + 2);
    if (*(uint *)((longlong)param_1 + 0x14) != uVar7) {
      while (uVar11 < uVar7) {
        lVar10 = param_1[1];
        lVar8 = (ulonglong)uVar7 * 0x80;
        lVar6 = (ulonglong)(uVar7 - 1) * 0x80;
        uVar4 = ((undefined8 *)(lVar10 + lVar6))[1];
        *(undefined8 *)(lVar10 + lVar8) = *(undefined8 *)(lVar10 + lVar6);
        ((undefined8 *)(lVar10 + lVar8))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x20 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x30 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x40 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x40 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x50 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x50 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x60 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x60 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar10 + 0x70 + lVar6);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x70 + lVar8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        uVar7 = uVar7 - 1;
      }
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      lVar6 = uVar14 * 0x80;
      *(uint *)(lVar6 + 8 + param_1[1]) = *param_2;
      lVar10 = param_1[1];
      uVar4 = param_3[1];
      puVar1 = (undefined8 *)(lVar6 + 0xc + lVar10);
      *puVar1 = *param_3;
      puVar1[1] = uVar4;
      uVar4 = param_3[3];
      puVar1 = (undefined8 *)(lVar6 + 0x1c + lVar10);
      *puVar1 = param_3[2];
      puVar1[1] = uVar4;
      uVar4 = param_3[5];
      puVar1 = (undefined8 *)(lVar6 + 0x2c + lVar10);
      *puVar1 = param_3[4];
      puVar1[1] = uVar4;
      uVar4 = param_3[7];
      puVar1 = (undefined8 *)(lVar6 + 0x3c + lVar10);
      *puVar1 = param_3[6];
      puVar1[1] = uVar4;
      uVar4 = param_3[9];
      puVar1 = (undefined8 *)(lVar6 + 0x4c + lVar10);
      *puVar1 = param_3[8];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xb];
      puVar1 = (undefined8 *)(lVar6 + 0x5c + lVar10);
      *puVar1 = param_3[10];
      puVar1[1] = uVar4;
      uVar4 = param_3[0xd];
      puVar1 = (undefined8 *)(lVar6 + 0x6c + lVar10);
      *puVar1 = param_3[0xc];
      puVar1[1] = uVar4;
      *(ulonglong *)(lVar6 + param_1[1]) = uVar13;
    }
  }
  else {
    uVar4 = param_3[1];
    puVar1 = (undefined8 *)(lVar10 + 0xc + lVar6);
    *puVar1 = *param_3;
    puVar1[1] = uVar4;
    uVar4 = param_3[3];
    puVar1 = (undefined8 *)(lVar10 + 0x1c + lVar6);
    *puVar1 = param_3[2];
    puVar1[1] = uVar4;
    uVar4 = param_3[5];
    puVar1 = (undefined8 *)(lVar10 + 0x2c + lVar6);
    *puVar1 = param_3[4];
    puVar1[1] = uVar4;
    uVar4 = param_3[7];
    puVar1 = (undefined8 *)(lVar10 + 0x3c + lVar6);
    *puVar1 = param_3[6];
    puVar1[1] = uVar4;
    uVar4 = param_3[9];
    puVar1 = (undefined8 *)(lVar10 + 0x4c + lVar6);
    *puVar1 = param_3[8];
    puVar1[1] = uVar4;
    uVar4 = param_3[0xb];
    puVar1 = (undefined8 *)(lVar10 + 0x5c + lVar6);
    *puVar1 = param_3[10];
    puVar1[1] = uVar4;
    uVar4 = param_3[0xd];
    puVar1 = (undefined8 *)(lVar10 + 0x6c + lVar6);
    *puVar1 = param_3[0xc];
    puVar1[1] = uVar4;
  }
  return (uVar14 * 0x80 | 8) + param_1[1];
}

