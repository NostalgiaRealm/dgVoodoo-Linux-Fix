/*
 * FUN_180047980 at 180047980
 * undefined __cdecl FUN_180047980(longlong param_1, longlong * param_2)
 * Address ranges: 180047980-1800479bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047980(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_1800448a8(*(longlong **)(param_1 + 0x1b900),(ulonglong)param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

