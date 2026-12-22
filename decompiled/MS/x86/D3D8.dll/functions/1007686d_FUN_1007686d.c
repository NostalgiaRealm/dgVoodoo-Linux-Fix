/*
 * FUN_1007686d at 1007686d
 * uint __cdecl FUN_1007686d(uint param_1)
 * Address ranges: 1007686d-100768a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_1007686d(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10073555(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

