/*
 * FUN_10020be3 at 10020be3
 * undefined4 __fastcall FUN_10020be3(int param_1)
 * Address ranges: 10020be3-10020bf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10020be3(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100627e0 + param_1 * 4);
  }
  return 0;
}

