/*
 * FUN_1002e3fb at 1002e3fb
 * undefined FUN_1002e3fb(void)
 * Address ranges: 1002e3fb-1002e412
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002e3fb(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

