/*
 * FUN_18005599c at 18005599c
 * undefined __fastcall FUN_18005599c(longlong param_1, longlong * param_2, longlong * param_3, int param_4)
 * Address ranges: 18005599c-1800559f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005599c(longlong param_1,longlong *param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  
  *param_2 = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + param_3[1];
  param_2[1] = *param_3;
  lVar1 = (**(code **)(*(longlong *)*param_3 + 0x58))();
  param_2[3] = lVar1;
  param_2[2] = (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x40)) + lVar1;
  return;
}

