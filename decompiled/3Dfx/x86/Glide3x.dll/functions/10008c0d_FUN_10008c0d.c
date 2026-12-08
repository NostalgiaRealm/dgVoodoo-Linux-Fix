/*
 * FUN_10008c0d at 10008c0d
 * float10 __stdcall FUN_10008c0d(uint param_1)
 * Address ranges: 10008c0d-10008c67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 FUN_10008c0d(uint param_1)

{
  return (float10)(1.0000153 -
                  1.0000153 /
                  ((float)(param_1 & 0xfff | 0x1000) * 0.00024414062 *
                  (float)(1 << (sbyte)((param_1 & 0xffff) >> 0xc))));
}

