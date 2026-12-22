/*
 * guEndianSwapWords at 1000256d
 * uint __stdcall guEndianSwapWords(uint param_1)
 * Address ranges: 1000256d-10002579
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: __stdcall guEndianSwapWords,4
 */

/* __stdcall guEndianSwapWords,4 */

uint guEndianSwapWords(uint param_1)

{
                    /* 0x256d  111  _guEndianSwapWords@4 */
  return param_1 >> 0x10 | param_1 << 0x10;
}

