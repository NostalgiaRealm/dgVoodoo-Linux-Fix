/*
 * FUN_180048200 at 180048200
 * undefined __cdecl FUN_180048200(longlong param_1, longlong * param_2)
 * Address ranges: 180048200-18004823f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048200(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_180045128(*(longlong **)(param_1 + 0x1b900),(ulonglong)param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

