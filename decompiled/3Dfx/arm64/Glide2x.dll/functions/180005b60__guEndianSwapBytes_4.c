/*
 * _guEndianSwapBytes@4 at 180005b60
 * ushort __cdecl _guEndianSwapBytes@4(ushort param_1)
 * Address ranges: 180005b60-180005b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort _guEndianSwapBytes_4(ushort param_1)

{
                    /* 0x5b60  112  _guEndianSwapBytes@4
                       0x5b60  269  guEndianSwapBytes */
  return param_1 >> 8 | param_1 << 8;
}

