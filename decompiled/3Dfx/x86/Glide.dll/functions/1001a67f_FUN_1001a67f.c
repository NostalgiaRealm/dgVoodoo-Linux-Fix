/*
 * FUN_1001a67f at 1001a67f
 * float10 __stdcall FUN_1001a67f(uint param_1)
 * Address ranges: 1001a67f-1001a6d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 FUN_1001a67f(uint param_1)

{
  return (float10)(1.0000153 -
                  1.0000153 /
                  ((float)(param_1 & 0xfff | 0x1000) * 0.00024414062 *
                  (float)(1 << (sbyte)((param_1 & 0xffff) >> 0xc))));
}

