/*
 * FUN_18005bacc at 18005bacc
 * undefined __cdecl FUN_18005bacc(longlong param_1, longlong * param_2)
 * Address ranges: 18005bacc-18005baff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005bacc(longlong param_1,longlong *param_2)

{
  FUN_180045128(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,1);
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

