/*
 * FUN_1008c7da at 1008c7da
 * uint __cdecl FUN_1008c7da(uint param_1)
 * Address ranges: 1008c7da-1008c80d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_1008c7da(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_100894c2(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

