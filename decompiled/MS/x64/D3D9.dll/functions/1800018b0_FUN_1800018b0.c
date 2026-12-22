/*
 * FUN_1800018b0 at 1800018b0
 * undefined __fastcall FUN_1800018b0(longlong * param_1, int param_2)
 * Address ranges: 1800018b0-18000190a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800018b0(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)(uint)(param_2 + (int)param_1[2] * 2));
  lVar1 = param_1[1];
  lVar2 = *param_1;
  FUN_1800fa6b0(puVar3,(undefined8 *)*param_1,(ulonglong)*(uint *)(param_1 + 2));
  FUN_1800f9cf0((LPVOID)*param_1);
  param_1[1] = (lVar1 - lVar2) + (longlong)puVar3;
  *param_1 = (longlong)puVar3;
  *(int *)(param_1 + 2) = param_2 + (int)param_1[2] * 2;
  return;
}

