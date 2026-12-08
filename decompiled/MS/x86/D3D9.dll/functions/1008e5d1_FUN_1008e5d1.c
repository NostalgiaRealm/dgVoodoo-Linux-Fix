/*
 * FUN_1008e5d1 at 1008e5d1
 * undefined4 __fastcall FUN_1008e5d1(int param_1)
 * Address ranges: 1008e5d1-1008e5e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1008e5d1(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100d3634 + param_1 * 4);
  }
  return 0;
}

