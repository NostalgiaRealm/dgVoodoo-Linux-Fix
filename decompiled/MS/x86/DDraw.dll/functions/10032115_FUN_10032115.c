/*
 * FUN_10032115 at 10032115
 * undefined4 __fastcall FUN_10032115(int param_1)
 * Address ranges: 10032115-1003212b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10032115(int param_1)

{
  if ((*(uint *)(param_1 + 0x154) & 0x20000) != 0) {
    return *(undefined4 *)(param_1 + 0x168);
  }
  return 1;
}

