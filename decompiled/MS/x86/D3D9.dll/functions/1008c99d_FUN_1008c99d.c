/*
 * FUN_1008c99d at 1008c99d
 * uint __cdecl FUN_1008c99d(uint param_1)
 * Address ranges: 1008c99d-1008c9d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_1008c99d(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10089680(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

