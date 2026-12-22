/*
 * FUN_18005543c at 18005543c
 * undefined __fastcall FUN_18005543c(longlong param_1, ulonglong * param_2)
 * Address ranges: 18005543c-180055479
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005543c(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_180041e20(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_18005c338((LPVOID)param_2[3]);
  FUN_18005c338((LPVOID)param_2[4]);
  return;
}

