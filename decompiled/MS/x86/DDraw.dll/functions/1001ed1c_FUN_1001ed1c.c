/*
 * FUN_1001ed1c at 1001ed1c
 * uint __cdecl FUN_1001ed1c(uint param_1)
 * Address ranges: 1001ed1c-1001ed4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __cdecl FUN_1001ed1c(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1001b97a(param_1 & 0xf,(param_1 & 0xc00) != 0,(byte)(param_1 >> 7) & 1,
                       (byte)(param_1 >> 8) & 1);
  return uVar1 ^ 1;
}

