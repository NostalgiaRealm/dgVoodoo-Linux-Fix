/*
 * _guEndianSwapBytes@4 at 180003470
 * ushort __fastcall _guEndianSwapBytes@4(ushort param_1)
 * Address ranges: 180003470-180003477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort _guEndianSwapBytes_4(ushort param_1)

{
                    /* 0x3470  112  _guEndianSwapBytes@4
                       0x3470  269  guEndianSwapBytes */
  return param_1 << 8 | param_1 >> 8;
}

