/*
 * FUN_10032312 at 10032312
 * undefined1 __fastcall FUN_10032312(int param_1)
 * Address ranges: 10032312-10032329
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10032312(int param_1)

{
  if (((*(uint *)(param_1 + 0x6c) & 0x20010) != 0) && ((*(uint *)(param_1 + 0x68) & 0x1000) != 0)) {
    return 1;
  }
  return 0;
}

