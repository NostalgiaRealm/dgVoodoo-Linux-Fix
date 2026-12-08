/*
 * FUN_10076700 at 10076700
 * uint __cdecl FUN_10076700(uint param_1)
 * Address ranges: 10076700-10076733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_10076700(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_100733e3(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

