/*
 * FUN_1800551a4 at 1800551a4
 * undefined __fastcall FUN_1800551a4(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1800551a4-180055301
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800551a4(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 local_res8;
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar9 = thunk_FUN_18005f4e4((ulonglong)(uint)((int)param_1[1] * 2) * 0x38), lVar9 != 0)) {
    for (uVar10 = 0; (uint)uVar10 < *(uint *)(param_1 + 1); uVar10 = (ulonglong)((uint)uVar10 + 1))
    {
      lVar11 = *param_1;
      lVar12 = uVar10 * 0x38;
      uVar8 = ((undefined8 *)(lVar12 + lVar11))[1];
      *(undefined8 *)(lVar12 + lVar9) = *(undefined8 *)(lVar12 + lVar11);
      ((undefined8 *)(lVar12 + lVar9))[1] = uVar8;
      puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar11);
      uVar8 = puVar1[1];
      puVar2 = (undefined8 *)(lVar12 + 0x10 + lVar9);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar1 = (undefined8 *)(lVar12 + 0x20 + lVar11);
      uVar8 = puVar1[1];
      puVar2 = (undefined8 *)(lVar12 + 0x20 + lVar9);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      *(undefined8 *)(lVar12 + 0x30 + lVar9) = *(undefined8 *)(lVar12 + 0x30 + lVar11);
    }
    FUN_18005f508((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar9;
  }
  uVar13 = *(uint *)((longlong)param_1 + 0xc);
  while (param_2 < uVar13) {
    uVar10 = (ulonglong)uVar13;
    lVar9 = *param_1;
    uVar13 = uVar13 - 1;
    lVar12 = uVar10 * 0x38;
    lVar11 = (ulonglong)uVar13 * 0x38;
    uVar8 = ((undefined8 *)(lVar11 + lVar9))[1];
    *(undefined8 *)(lVar12 + lVar9) = *(undefined8 *)(lVar11 + lVar9);
    ((undefined8 *)(lVar12 + lVar9))[1] = uVar8;
    puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar9);
    uVar8 = puVar1[1];
    puVar2 = (undefined8 *)(lVar12 + 0x10 + lVar9);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar9);
    uVar8 = puVar1[1];
    puVar2 = (undefined8 *)(lVar12 + 0x20 + lVar9);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar12 + 0x30 + lVar9) = *(undefined8 *)(lVar11 + 0x30 + lVar9);
  }
  lVar11 = (ulonglong)param_2 * 0x38;
  local_res8 = 0;
  *(undefined8 *)(lVar11 + *param_1) = param_3;
  lVar9 = *param_1;
  uVar8 = param_4[1];
  puVar1 = (undefined8 *)(lVar11 + 8 + lVar9);
  *puVar1 = *param_4;
  puVar1[1] = uVar8;
  uVar5 = *(undefined4 *)((longlong)param_4 + 0x14);
  uVar6 = *(undefined4 *)(param_4 + 3);
  uVar7 = *(undefined4 *)((longlong)param_4 + 0x1c);
  puVar3 = (undefined4 *)(lVar11 + 0x18 + lVar9);
  *puVar3 = *(undefined4 *)(param_4 + 2);
  puVar3[1] = uVar5;
  puVar3[2] = uVar6;
  puVar3[3] = uVar7;
  *(undefined8 *)(lVar11 + 0x28 + lVar9) = param_4[4];
  plVar4 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
  (**(code **)(*plVar4 + 0xb0))(plVar4,param_4,&local_res8);
  *(undefined8 *)(lVar11 + 0x30 + *param_1) = local_res8;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

