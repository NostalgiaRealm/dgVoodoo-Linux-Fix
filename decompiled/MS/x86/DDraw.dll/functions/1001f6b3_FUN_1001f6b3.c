/*
 * FUN_1001f6b3 at 1001f6b3
 * uint __cdecl FUN_1001f6b3(uint param_1)
 * Address ranges: 1001f6b3-1001f6e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_1001f6b3(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1001c30e(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

