/*
 * FUN_1004bf6c at 1004bf6c
 * byte __fastcall FUN_1004bf6c(byte param_1, byte param_2)
 * Address ranges: 1004bf6c-1004bfb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1004bf6c(byte param_1,byte param_2)

{
  return ((param_1 >> (param_2 >> 4 & 3) * '\x02' & 3 | (param_1 >> (param_2 >> 6) * '\x02') << 2)
          << 2 | param_1 >> (param_2 >> 2 & 3) * '\x02' & 3) << 2 |
         param_1 >> (param_2 & 3) * '\x02' & 3;
}

