/*
 * FUN_180057298 at 180057298
 * undefined __fastcall FUN_180057298(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4, undefined8 * param_5)
 * Address ranges: 180057298-1800573cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057298(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar6 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar6 = 0x10;
    }
    lVar5 = thunk_FUN_1800f9ccc(uVar6 * 0x38);
    if (lVar5 != 0) {
      for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 2); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
        lVar9 = uVar8 * 0x38;
        lVar7 = param_1[1];
        uVar4 = ((undefined8 *)(lVar9 + lVar7))[1];
        *(undefined8 *)(lVar9 + lVar5) = *(undefined8 *)(lVar9 + lVar7);
        ((undefined8 *)(lVar9 + lVar5))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x10 + lVar5);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar7);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x20 + lVar5);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar9 + 0x30 + lVar5) = *(undefined8 *)(lVar9 + 0x30 + lVar7);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar5;
      param_1[1] = lVar5;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar6;
    }
  }
  uVar10 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar10) {
    while (param_2 < uVar10) {
      uVar6 = (ulonglong)uVar10;
      lVar5 = param_1[1];
      uVar10 = uVar10 - 1;
      lVar9 = uVar6 * 0x38;
      lVar7 = (ulonglong)uVar10 * 0x38;
      uVar4 = ((undefined8 *)(lVar7 + lVar5))[1];
      *(undefined8 *)(lVar9 + lVar5) = *(undefined8 *)(lVar7 + lVar5);
      ((undefined8 *)(lVar9 + lVar5))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar5);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x10 + lVar5);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar5);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x20 + lVar5);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar9 + 0x30 + lVar5) = *(undefined8 *)(lVar7 + 0x30 + lVar5);
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar7 = (ulonglong)param_2 * 0x38;
    *(undefined8 *)(lVar7 + 8 + param_1[1]) = *param_4;
    lVar5 = param_1[1];
    uVar4 = param_5[1];
    puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar5);
    *puVar1 = *param_5;
    puVar1[1] = uVar4;
    uVar4 = param_5[3];
    puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar5);
    *puVar1 = param_5[2];
    puVar1[1] = uVar4;
    *(undefined8 *)(lVar7 + 0x30 + lVar5) = param_5[4];
    *(undefined8 *)(lVar7 + param_1[1]) = param_3;
  }
  return;
}

