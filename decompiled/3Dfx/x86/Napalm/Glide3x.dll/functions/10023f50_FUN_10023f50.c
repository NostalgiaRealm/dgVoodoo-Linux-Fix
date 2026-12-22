/*
 * FUN_10023f50 at 10023f50
 * undefined FUN_10023f50(void)
 * Address ranges: 10023f50-10023f67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10023f50(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

