/*
 * FUN_1003212c at 1003212c
 * undefined1 __fastcall FUN_1003212c(int param_1)
 * Address ranges: 1003212c-10032146
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1003212c(int param_1)

{
  if (((*(uint *)(param_1 + 0x1b8) & 0x20000) == 0) && ((*(byte *)(param_1 + 0x19c) & 4) == 0)) {
    return 1;
  }
  return 0;
}

