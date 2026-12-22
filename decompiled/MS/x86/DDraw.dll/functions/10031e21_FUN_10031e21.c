/*
 * FUN_10031e21 at 10031e21
 * undefined1 __fastcall FUN_10031e21(int param_1)
 * Address ranges: 10031e21-10031e38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10031e21(int param_1)

{
  if (((*(uint *)(param_1 + 0x6c) & 0x20010) != 0) && ((*(uint *)(param_1 + 0x68) & 0x1000) != 0)) {
    return 1;
  }
  return 0;
}

