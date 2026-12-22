/*
 * FUN_1008e6d4 at 1008e6d4
 * undefined4 __fastcall FUN_1008e6d4(int param_1)
 * Address ranges: 1008e6d4-1008e6e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1008e6d4(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100d3230 + param_1 * 4);
  }
  return 0;
}

