/*
 * FUN_180049d18 at 180049d18
 * undefined __cdecl FUN_180049d18(longlong param_1, longlong * param_2)
 * Address ranges: 180049d18-180049d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049d18(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_180046d98(*(longlong **)(param_1 + 0x1b900),(ulonglong)param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

