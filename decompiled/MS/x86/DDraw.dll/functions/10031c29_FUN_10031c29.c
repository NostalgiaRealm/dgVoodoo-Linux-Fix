/*
 * FUN_10031c29 at 10031c29
 * undefined4 __fastcall FUN_10031c29(int param_1)
 * Address ranges: 10031c29-10031c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10031c29(int param_1)

{
  if ((*(uint *)(param_1 + 0x154) & 0x20000) != 0) {
    return *(undefined4 *)(param_1 + 0x168);
  }
  return 1;
}

