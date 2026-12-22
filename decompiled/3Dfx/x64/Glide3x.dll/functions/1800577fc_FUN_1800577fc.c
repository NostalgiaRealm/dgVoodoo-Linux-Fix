/*
 * FUN_1800577fc at 1800577fc
 * undefined __fastcall FUN_1800577fc(longlong param_1, ulonglong * param_2)
 * Address ranges: 1800577fc-180057839
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800577fc(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_1800441e0(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_18005f508((LPVOID)param_2[3]);
  FUN_18005f508((LPVOID)param_2[4]);
  return;
}

