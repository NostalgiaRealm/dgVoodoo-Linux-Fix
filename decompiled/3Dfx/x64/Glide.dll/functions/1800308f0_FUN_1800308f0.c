/*
 * FUN_1800308f0 at 1800308f0
 * undefined __fastcall FUN_1800308f0(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1800308f0-180030a21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800308f0(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 local_res8;
  undefined4 local_38;
  undefined8 local_34;
  undefined4 local_2c;
  undefined8 local_28;
  ulonglong uVar10;
  
  uVar7 = (ulonglong)param_2;
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar6 = thunk_FUN_18005c7c4((ulonglong)(uint)((int)param_1[1] * 2) * 0x18), lVar6 != 0)) {
    for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_1 + 1); uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      lVar3 = *param_1;
      puVar1 = (undefined8 *)(lVar3 + uVar8 * 0x18);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar6 + uVar8 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar6 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar3 + 0x10 + uVar8 * 0x18);
    }
    FUN_18005c7e8((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar6;
  }
  uVar9 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = (ulonglong)uVar9;
  while (param_2 < uVar9) {
    lVar6 = *param_1;
    uVar9 = (int)uVar8 - 1;
    uVar10 = (ulonglong)uVar9;
    puVar1 = (undefined8 *)(lVar6 + uVar10 * 0x18);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(lVar6 + uVar8 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    *(undefined8 *)(lVar6 + 0x10 + uVar8 * 0x18) = *(undefined8 *)(lVar6 + 0x10 + uVar10 * 0x18);
    uVar8 = uVar10;
  }
  uVar4 = *param_4;
  local_38 = 0x3d;
  local_34 = 4;
  *(undefined8 *)(*param_1 + uVar7 * 0x18) = param_3;
  local_2c = 0xffffffff;
  *(undefined8 *)(*param_1 + 8 + uVar7 * 0x18) = uVar4;
  local_28 = 0;
  local_res8 = 0;
  plVar5 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
  (**(code **)(*plVar5 + 0x38))(plVar5,uVar4,&local_38,&local_res8);
  *(undefined8 *)(*param_1 + 0x10 + uVar7 * 0x18) = local_res8;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

