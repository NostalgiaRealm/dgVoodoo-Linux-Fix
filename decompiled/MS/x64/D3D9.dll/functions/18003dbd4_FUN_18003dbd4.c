/*
 * FUN_18003dbd4 at 18003dbd4
 * undefined __fastcall FUN_18003dbd4(longlong * param_1, uint param_2, undefined8 * param_3, undefined8 * param_4)
 * Address ranges: 18003dbd4-18003dd02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003dbd4(longlong *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  
  iVar4 = *(int *)((longlong)param_1 + 0x14);
  if (iVar4 == (int)param_1[2]) {
    uVar9 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar9 = 0x10;
    }
    lVar10 = thunk_FUN_1800f9ccc((ulonglong)uVar9 << 6);
    if (lVar10 != 0) {
      for (uVar13 = 0; (uint)uVar13 < *(uint *)(param_1 + 2); uVar13 = (ulonglong)((uint)uVar13 + 1)
          ) {
        lVar11 = param_1[1];
        lVar12 = uVar13 * 0x40;
        uVar3 = ((undefined8 *)(lVar11 + lVar12))[1];
        *(undefined8 *)(lVar10 + lVar12) = *(undefined8 *)(lVar11 + lVar12);
        ((undefined8 *)(lVar10 + lVar12))[1] = uVar3;
        puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar12);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar12);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar12);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar12);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar12);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar12);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar10;
      param_1[1] = lVar10;
      *(uint *)((longlong)param_1 + 0x14) = uVar9;
    }
  }
  uVar9 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar9) {
    while (param_2 < uVar9) {
      lVar10 = param_1[1];
      lVar12 = (ulonglong)uVar9 * 0x40;
      lVar11 = (ulonglong)(uVar9 - 1) * 0x40;
      uVar3 = ((undefined8 *)(lVar10 + lVar11))[1];
      *(undefined8 *)(lVar10 + lVar12) = *(undefined8 *)(lVar10 + lVar11);
      ((undefined8 *)(lVar10 + lVar12))[1] = uVar3;
      puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar11);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x10 + lVar12);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar1 = (undefined8 *)(lVar10 + 0x20 + lVar11);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x20 + lVar12);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar1 = (undefined8 *)(lVar10 + 0x30 + lVar11);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar10 + 0x30 + lVar12);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      uVar9 = uVar9 - 1;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar10 = param_1[1];
    uVar3 = param_3[1];
    lVar11 = (ulonglong)param_2 * 0x40;
    uVar5 = param_3[2];
    uVar6 = param_3[3];
    *(undefined8 *)(lVar11 + lVar10) = *param_3;
    ((undefined8 *)(lVar11 + lVar10))[1] = uVar3;
    uVar7 = param_3[4];
    uVar8 = param_3[5];
    puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar10);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    uVar3 = param_3[6];
    puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar10);
    *puVar1 = uVar7;
    puVar1[1] = uVar8;
    *(undefined8 *)(lVar11 + 0x30 + lVar10) = uVar3;
    *(undefined8 *)(lVar11 + 0x38 + param_1[1]) = *param_4;
  }
  return;
}

