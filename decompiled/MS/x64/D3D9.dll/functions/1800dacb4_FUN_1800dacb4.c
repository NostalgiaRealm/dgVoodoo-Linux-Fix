/*
 * FUN_1800dacb4 at 1800dacb4
 * undefined __fastcall FUN_1800dacb4(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1800dacb4-1800dadde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dacb4(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 local_res8;
  
  if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
     (lVar2 = thunk_FUN_1800f9ccc((ulonglong)(uint)((int)param_1[1] * 2) * 0x118), lVar2 != 0)) {
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 1); uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      FUN_1800fa6b0((undefined8 *)(uVar3 * 0x118 + lVar2),(undefined8 *)(uVar3 * 0x118 + *param_1),
                    0x118);
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar2;
  }
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  while (param_2 < uVar4) {
    uVar3 = (ulonglong)uVar4;
    uVar4 = uVar4 - 1;
    FUN_1800fa6b0((undefined8 *)(uVar3 * 0x118 + *param_1),
                  (undefined8 *)((ulonglong)uVar4 * 0x118 + *param_1),0x118);
  }
  lVar2 = (ulonglong)param_2 * 0x118;
  *(undefined8 *)(lVar2 + *param_1) = param_3;
  FUN_1800fa6b0((undefined8 *)(*param_1 + 8 + lVar2),param_4,0x108);
  local_res8 = 0;
  plVar1 = *(longlong **)((ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0 + param_1[2]);
  (**(code **)(*plVar1 + 0xa0))(plVar1,param_4,&local_res8);
  *(undefined8 *)(lVar2 + 0x110 + *param_1) = local_res8;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

