/*
 * _guEndianSwapWords@4 at 180003468
 * uint __fastcall _guEndianSwapWords@4(uint param_1)
 * Address ranges: 180003468-18000346d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _guEndianSwapWords_4(uint param_1)

{
                    /* 0x3468  113  _guEndianSwapWords@4
                       0x3468  270  guEndianSwapWords */
  return param_1 >> 0x10 | param_1 << 0x10;
}

