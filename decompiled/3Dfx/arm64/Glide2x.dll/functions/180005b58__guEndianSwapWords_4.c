/*
 * _guEndianSwapWords@4 at 180005b58
 * uint __cdecl _guEndianSwapWords@4(uint param_1)
 * Address ranges: 180005b58-180005b5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _guEndianSwapWords_4(uint param_1)

{
                    /* 0x5b58  113  _guEndianSwapWords@4
                       0x5b58  270  guEndianSwapWords */
  return param_1 >> 0x10 | param_1 << 0x10;
}

