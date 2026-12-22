/*
 * FUN_1002e062 at 1002e062
 * undefined FUN_1002e062(void)
 * Address ranges: 1002e062-1002e079
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002e062(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

