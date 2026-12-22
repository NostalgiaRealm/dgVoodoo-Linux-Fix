/*
 * FUN_18004afb0 at 18004afb0
 * undefined __cdecl FUN_18004afb0(longlong param_1, longlong * param_2)
 * Address ranges: 18004afb0-18004afef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004afb0(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_180047ed8(*(longlong **)(param_1 + 0x1b900),(ulonglong)param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

