/*
 * FUN_100322fa at 100322fa
 * undefined1 __fastcall FUN_100322fa(int param_1)
 * Address ranges: 100322fa-10032311
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100322fa(int param_1)

{
  if (((*(uint *)(param_1 + 0x68) & 0x800) == 0) && ((*(uint *)(param_1 + 0x6c) & 0x20010) == 0)) {
    return 1;
  }
  return 0;
}

