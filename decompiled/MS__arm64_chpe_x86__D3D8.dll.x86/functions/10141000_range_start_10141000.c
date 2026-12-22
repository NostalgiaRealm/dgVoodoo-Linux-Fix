/*
 * range_start_10141000 at 10141000
 * undefined range_start_10141000(void)
 * Address ranges: 10141000-1014101b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall range_start_10141000(undefined4 *param_1)

{
  *param_1 = MXCSR;
  MXCSR = 0x3fc0;
  return param_1;
}

