/*
 * FUN_100214f1 at 100214f1
 * undefined FUN_100214f1(void)
 * Address ranges: 100214f1-10021508
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100214f1(ushort param_1)

{
  if (((param_1 & 0xff0) != 0) && ((param_1 & 0xff0) != 0x200)) {
    return 0;
  }
  return 1;
}

