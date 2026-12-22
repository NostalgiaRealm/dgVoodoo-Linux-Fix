/*
 * FUN_10009427 at 10009427
 * float10 __stdcall FUN_10009427(uint param_1)
 * Address ranges: 10009427-1000948f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1000945c) */

float10 FUN_10009427(uint param_1)

{
  return (float10)(1.0000153 -
                  1.0000153 /
                  ((float)(1 << ((byte)(param_1 >> 0x14) & 0xf)) *
                  (float)(param_1 & 0xfffff | 0x100000) * 9.536743e-07));
}

