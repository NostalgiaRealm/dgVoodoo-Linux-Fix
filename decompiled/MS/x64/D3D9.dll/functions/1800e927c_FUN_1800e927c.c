/*
 * FUN_1800e927c at 1800e927c
 * undefined __fastcall FUN_1800e927c(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4, undefined8 * param_5)
 * Address ranges: 1800e927c-1800e9393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e927c(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  uVar10 = (ulonglong)param_2;
  iVar4 = *(int *)((longlong)param_1 + 0x14);
  if (iVar4 == (int)param_1[2]) {
    uVar7 = (ulonglong)(uint)(iVar4 * 2);
    if (iVar4 == 0) {
      uVar7 = 0x10;
    }
    lVar8 = thunk_FUN_1800f9ccc(uVar7 * 0x28);
    if (lVar8 != 0) {
      for (uVar9 = 0; (uint)uVar9 < *(uint *)(param_1 + 2); uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        lVar5 = param_1[1];
        puVar1 = (undefined8 *)(lVar5 + uVar9 * 0x28);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + uVar9 * 0x28);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar1 = (undefined8 *)(lVar5 + 0x10 + uVar9 * 0x28);
        uVar3 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x10 + uVar9 * 0x28);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        *(undefined8 *)(lVar8 + 0x20 + uVar9 * 0x28) = *(undefined8 *)(lVar5 + 0x20 + uVar9 * 0x28);
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar8;
      param_1[1] = lVar8;
      *(int *)((longlong)param_1 + 0x14) = (int)uVar7;
    }
  }
  uVar11 = *(uint *)(param_1 + 2);
  uVar7 = (ulonglong)uVar11;
  if (*(uint *)((longlong)param_1 + 0x14) != uVar11) {
    while (param_2 < uVar11) {
      lVar8 = param_1[1];
      uVar11 = (int)uVar7 - 1;
      uVar9 = (ulonglong)uVar11;
      puVar1 = (undefined8 *)(lVar8 + uVar9 * 0x28);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar8 + uVar7 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar1 = (undefined8 *)(lVar8 + 0x10 + uVar9 * 0x28);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(lVar8 + 0x10 + uVar7 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      *(undefined8 *)(lVar8 + 0x20 + uVar7 * 0x28) = *(undefined8 *)(lVar8 + 0x20 + uVar9 * 0x28);
      uVar7 = uVar9;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined8 *)(param_1[1] + 8 + uVar10 * 0x28) = *param_4;
    lVar8 = param_1[1];
    uVar6 = param_5[1];
    uVar3 = param_5[2];
    puVar1 = (undefined8 *)(lVar8 + 0x10 + uVar10 * 0x28);
    *puVar1 = *param_5;
    puVar1[1] = uVar6;
    *(undefined8 *)(lVar8 + 0x20 + uVar10 * 0x28) = uVar3;
    *(undefined8 *)(param_1[1] + uVar10 * 0x28) = param_3;
  }
  return;
}

