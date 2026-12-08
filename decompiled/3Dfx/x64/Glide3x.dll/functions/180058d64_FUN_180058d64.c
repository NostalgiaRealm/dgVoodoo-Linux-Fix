/*
 * FUN_180058d64 at 180058d64
 * undefined __fastcall FUN_180058d64(longlong param_1, ulonglong * param_2)
 * Address ranges: 180058d64-180058da1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058d64(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_180045714(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_180060c00((LPVOID)param_2[3]);
  FUN_180060c00((LPVOID)param_2[4]);
  return;
}

