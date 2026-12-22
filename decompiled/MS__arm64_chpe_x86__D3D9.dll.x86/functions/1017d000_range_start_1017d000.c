/*
 * range_start_1017d000 at 1017d000
 * undefined range_start_1017d000(void)
 * Address ranges: 1017d000-1017d01b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall range_start_1017d000(undefined4 *param_1)

{
  *param_1 = MXCSR;
  MXCSR = 0x3fc0;
  return param_1;
}

