/*
 * FUN_1800e94b4 at 1800e94b4
 * undefined __fastcall FUN_1800e94b4(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1800e94b4-1800e95ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e94b4(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar7 = (ulonglong)param_2;
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar5 = thunk_FUN_1800f9ccc((ulonglong)(uint)((int)param_1[1] * 2) * 0x18), lVar5 != 0)) {
    for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 1); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      lVar3 = *param_1;
      puVar1 = (undefined8 *)(lVar3 + uVar8 * 0x18);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + uVar8 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar5 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar3 + 0x10 + uVar8 * 0x18);
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar5;
  }
  uVar9 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = (ulonglong)uVar9;
  while (param_2 < uVar9) {
    lVar5 = *param_1;
    uVar9 = (int)uVar8 - 1;
    uVar10 = (ulonglong)uVar9;
    puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x18);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar5 + uVar8 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    *(undefined8 *)(lVar5 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar5 + 0x10 + uVar10 * 0x18);
    uVar8 = uVar10;
  }
  *(undefined8 *)(*param_1 + uVar7 * 0x18) = param_3;
  *(undefined8 *)(*param_1 + 8 + uVar7 * 0x18) = *param_4;
  puVar6 = (undefined4 *)FUN_1800f9ccc(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0;
    *(undefined8 *)(puVar6 + 2) = 0;
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 6) = 0;
  }
  *(undefined4 **)(*param_1 + 0x10 + uVar7 * 0x18) = puVar6;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

