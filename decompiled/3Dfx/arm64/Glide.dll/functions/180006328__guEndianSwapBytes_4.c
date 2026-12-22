/*
 * _guEndianSwapBytes@4 at 180006328
 * ushort __cdecl _guEndianSwapBytes@4(ushort param_1)
 * Address ranges: 180006328-180006333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort _guEndianSwapBytes_4(ushort param_1)

{
                    /* 0x6328  116  _guEndianSwapBytes@4
                       0x6328  277  guEndianSwapBytes */
  return param_1 >> 8 | param_1 << 8;
}

