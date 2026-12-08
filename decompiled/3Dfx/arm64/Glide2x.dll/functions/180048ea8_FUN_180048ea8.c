/*
 * FUN_180048ea8 at 180048ea8
 * undefined __cdecl FUN_180048ea8(longlong param_1, longlong * param_2)
 * Address ranges: 180048ea8-180048ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048ea8(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_180045f28(*(longlong **)(param_1 + 0x1b900),(ulonglong)param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

