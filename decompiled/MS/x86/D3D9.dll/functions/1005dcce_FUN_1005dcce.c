/*
 * FUN_1005dcce at 1005dcce
 * uint __stdcall FUN_1005dcce(uint param_1)
 * Address ranges: 1005dcce-1005dcec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005dcce(uint param_1)

{
  return (param_1 >> 0x14 & 0x700 | param_1 & 0x1800) >> 8;
}

