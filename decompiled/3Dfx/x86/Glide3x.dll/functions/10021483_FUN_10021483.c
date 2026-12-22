/*
 * FUN_10021483 at 10021483
 * undefined FUN_10021483(void)
 * Address ranges: 10021483-1002149a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10021483(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

