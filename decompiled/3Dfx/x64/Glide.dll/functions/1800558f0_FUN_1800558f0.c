/*
 * FUN_1800558f0 at 1800558f0
 * undefined __fastcall FUN_1800558f0(longlong param_1, ulonglong * param_2)
 * Address ranges: 1800558f0-18005592d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800558f0(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_1800422d4(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_18005c7e8((LPVOID)param_2[3]);
  FUN_18005c7e8((LPVOID)param_2[4]);
  return;
}

