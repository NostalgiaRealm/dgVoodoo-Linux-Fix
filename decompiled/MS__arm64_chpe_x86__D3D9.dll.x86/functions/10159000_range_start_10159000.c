/*
 * range_start_10159000 at 10159000
 * undefined range_start_10159000(void)
 * Address ranges: 10159000-1015901b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall range_start_10159000(undefined4 *param_1)

{
  *param_1 = MXCSR;
  MXCSR = 0x3fc0;
  return param_1;
}

