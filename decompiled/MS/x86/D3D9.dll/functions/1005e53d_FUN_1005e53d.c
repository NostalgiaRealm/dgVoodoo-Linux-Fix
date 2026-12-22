/*
 * FUN_1005e53d at 1005e53d
 * uint __stdcall FUN_1005e53d(uint param_1)
 * Address ranges: 1005e53d-1005e55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005e53d(uint param_1)

{
  return (param_1 >> 0x14 & 0x700 | param_1 & 0x1800) >> 8;
}

