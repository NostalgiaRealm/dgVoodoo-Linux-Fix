/*
 * FUN_1800e73ac at 1800e73ac
 * undefined __fastcall FUN_1800e73ac(longlong param_1, ulonglong * param_2)
 * Address ranges: 1800e73ac-1800e73e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e73ac(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_1800e840c(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_1800f9cf0((LPVOID)param_2[3]);
  FUN_1800f9cf0((LPVOID)param_2[4]);
  return;
}

