/*
 * _guEndianSwapBytes@4 at 18000369c
 * ushort __fastcall _guEndianSwapBytes@4(ushort param_1)
 * Address ranges: 18000369c-1800036a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort _guEndianSwapBytes_4(ushort param_1)

{
                    /* 0x369c  116  _guEndianSwapBytes@4
                       0x369c  277  guEndianSwapBytes */
  return param_1 << 8 | param_1 >> 8;
}

