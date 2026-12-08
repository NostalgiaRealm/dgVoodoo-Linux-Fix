/*
 * FUN_1002db8b at 1002db8b
 * undefined FUN_1002db8b(void)
 * Address ranges: 1002db8b-1002dba2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002db8b(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

