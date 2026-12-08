/*
 * FUN_10024003 at 10024003
 * undefined FUN_10024003(void)
 * Address ranges: 10024003-1002401a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10024003(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

