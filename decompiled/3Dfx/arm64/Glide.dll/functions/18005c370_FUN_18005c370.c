/*
 * FUN_18005c370 at 18005c370
 * undefined __cdecl FUN_18005c370(longlong param_1, longlong * param_2)
 * Address ranges: 18005c370-18005c373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c370(longlong param_1,longlong *param_2)

{
  FUN_180046d98(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,1);
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

