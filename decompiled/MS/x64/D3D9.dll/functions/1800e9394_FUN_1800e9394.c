/*
 * FUN_1800e9394 at 1800e9394
 * undefined __fastcall FUN_1800e9394(longlong * param_1, uint param_2, undefined8 param_3, undefined4 * param_4, undefined8 * param_5)
 * Address ranges: 1800e9394-1800e94b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e9394(longlong *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  uVar11 = (ulonglong)param_2;
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar8 = (ulonglong)(uint)(iVar3 * 2);
    if (iVar3 == 0) {
      uVar8 = 0x10;
    }
    lVar9 = thunk_FUN_1800f9ccc(uVar8 * 0x30);
    if (lVar9 != 0) {
      for (uVar10 = 0; (uint)uVar10 < *(uint *)(param_1 + 2); uVar10 = (ulonglong)((uint)uVar10 + 1)
          ) {
        lVar4 = param_1[1];
        puVar1 = (undefined8 *)(lVar4 + uVar10 * 0x30);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + uVar10 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar10 * 0x30);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar10 * 0x30);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x30);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar9;
      param_1[1] = lVar9;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar8;
    }
  }
  uVar12 = *(uint *)(param_1 + 2);
  uVar8 = (ulonglong)uVar12;
  if (*(uint *)((longlong)param_1 + 0x14) != uVar12) {
    while (param_2 < uVar12) {
      lVar9 = param_1[1];
      uVar12 = (int)uVar8 - 1;
      uVar10 = (ulonglong)uVar12;
      puVar1 = (undefined8 *)(lVar9 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + uVar8 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar8 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x30);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar8 * 0x30);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      uVar8 = uVar10;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined4 *)(param_1[1] + 8 + uVar11 * 0x30) = *param_4;
    lVar9 = param_1[1];
    uVar5 = param_5[1];
    uVar6 = param_5[2];
    uVar7 = param_5[3];
    puVar1 = (undefined8 *)(lVar9 + 0x10 + uVar11 * 0x30);
    *puVar1 = *param_5;
    puVar1[1] = uVar5;
    puVar1 = (undefined8 *)(lVar9 + 0x20 + uVar11 * 0x30);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
    *(undefined8 *)(param_1[1] + uVar11 * 0x30) = param_3;
  }
  return;
}

