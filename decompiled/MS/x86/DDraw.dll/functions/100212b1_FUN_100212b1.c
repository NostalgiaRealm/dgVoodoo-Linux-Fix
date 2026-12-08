/*
 * FUN_100212b1 at 100212b1
 * undefined4 __fastcall FUN_100212b1(int param_1)
 * Address ranges: 100212b1-100212c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100212b1(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100627e4 + param_1 * 4);
  }
  return 0;
}

