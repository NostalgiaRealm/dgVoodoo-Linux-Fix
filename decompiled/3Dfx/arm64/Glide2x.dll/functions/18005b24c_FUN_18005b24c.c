/*
 * FUN_18005b24c at 18005b24c
 * undefined __cdecl FUN_18005b24c(longlong param_1, longlong * param_2)
 * Address ranges: 18005b24c-18005b27f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b24c(longlong param_1,longlong *param_2)

{
  FUN_1800448a8(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,1);
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

