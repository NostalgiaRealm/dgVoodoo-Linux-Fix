/*
 * FUN_18001a648 at 18001a648
 * undefined __fastcall FUN_18001a648(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 18001a648-18001a7aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a648(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar6 = (ulonglong)param_2;
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar4 = thunk_FUN_18005c314((ulonglong)(uint)((int)param_1[1] * 2) * 0x48), lVar4 != 0)) {
    for (uVar7 = 0; (uint)uVar7 < *(uint *)(param_1 + 1); uVar7 = (ulonglong)((uint)uVar7 + 1)) {
      lVar2 = *param_1;
      puVar5 = (undefined8 *)(lVar2 + uVar7 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + uVar7 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar2 + 0x10 + uVar7 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar7 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar2 + 0x20 + uVar7 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar7 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar2 + 0x30 + uVar7 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar7 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      *(undefined8 *)(lVar4 + 0x40 + uVar7 * 0x48) = *(undefined8 *)(lVar2 + 0x40 + uVar7 * 0x48);
    }
    FUN_18005c338((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar4;
  }
  uVar8 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = (ulonglong)uVar8;
  while (param_2 < uVar8) {
    lVar4 = *param_1;
    uVar8 = (int)uVar7 - 1;
    uVar9 = (ulonglong)uVar8;
    puVar5 = (undefined8 *)(lVar4 + uVar9 * 0x48);
    uVar3 = puVar5[1];
    puVar1 = (undefined8 *)(lVar4 + uVar7 * 0x48);
    *puVar1 = *puVar5;
    puVar1[1] = uVar3;
    puVar5 = (undefined8 *)(lVar4 + 0x10 + uVar9 * 0x48);
    uVar3 = puVar5[1];
    puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar7 * 0x48);
    *puVar1 = *puVar5;
    puVar1[1] = uVar3;
    puVar5 = (undefined8 *)(lVar4 + 0x20 + uVar9 * 0x48);
    uVar3 = puVar5[1];
    puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar7 * 0x48);
    *puVar1 = *puVar5;
    puVar1[1] = uVar3;
    puVar5 = (undefined8 *)(lVar4 + 0x30 + uVar9 * 0x48);
    uVar3 = puVar5[1];
    puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar7 * 0x48);
    *puVar1 = *puVar5;
    puVar1[1] = uVar3;
    *(undefined8 *)(lVar4 + 0x40 + uVar7 * 0x48) = *(undefined8 *)(lVar4 + 0x40 + uVar9 * 0x48);
    uVar7 = uVar9;
  }
  *(undefined8 *)(*param_1 + uVar6 * 0x48) = param_3;
  lVar4 = *param_1;
  uVar3 = param_4[1];
  puVar5 = (undefined8 *)(lVar4 + 8 + uVar6 * 0x48);
  *puVar5 = *param_4;
  puVar5[1] = uVar3;
  uVar3 = param_4[3];
  puVar5 = (undefined8 *)(lVar4 + 0x18 + uVar6 * 0x48);
  *puVar5 = param_4[2];
  puVar5[1] = uVar3;
  uVar3 = param_4[5];
  puVar5 = (undefined8 *)(lVar4 + 0x28 + uVar6 * 0x48);
  *puVar5 = param_4[4];
  puVar5[1] = uVar3;
  *(undefined4 *)(lVar4 + 0x38 + uVar6 * 0x48) = *(undefined4 *)(param_4 + 6);
  puVar5 = (undefined8 *)FUN_18005c314(0x34);
  if (puVar5 != (undefined8 *)0x0) {
    uVar3 = param_4[1];
    *puVar5 = *param_4;
    puVar5[1] = uVar3;
    uVar3 = param_4[3];
    puVar5[2] = param_4[2];
    puVar5[3] = uVar3;
    uVar3 = param_4[5];
    puVar5[4] = param_4[4];
    puVar5[5] = uVar3;
    *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(param_4 + 6);
  }
  *(undefined8 **)(*param_1 + 0x40 + uVar6 * 0x48) = puVar5;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

