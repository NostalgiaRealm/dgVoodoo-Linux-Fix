/*
 * FUN_1000944b at 1000944b
 * float10 __stdcall FUN_1000944b(uint param_1)
 * Address ranges: 1000944b-100094b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10009480) */

float10 FUN_1000944b(uint param_1)

{
  return (float10)(1.0000153 -
                  1.0000153 /
                  ((float)(1 << ((byte)(param_1 >> 0x14) & 0xf)) *
                  (float)(param_1 & 0xfffff | 0x100000) * 9.536743e-07));
}

