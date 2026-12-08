/*
 * FUN_18005b500 at 18005b500
 * undefined __cdecl FUN_18005b500(longlong param_1, longlong * param_2)
 * Address ranges: 18005b500-18005b503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005b500(longlong param_1,longlong *param_2)

{
  FUN_180045f28(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,1);
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

