/*
 * FUN_18005edf0 at 18005edf0
 * undefined __cdecl FUN_18005edf0(longlong param_1, longlong * param_2)
 * Address ranges: 18005edf0-18005edf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005edf0(longlong param_1,longlong *param_2)

{
  FUN_180049ad8(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,1);
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

