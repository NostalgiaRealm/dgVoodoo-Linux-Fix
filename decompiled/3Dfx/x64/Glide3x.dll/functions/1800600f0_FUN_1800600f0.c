/*
 * FUN_1800600f0 at 1800600f0
 * int __fastcall FUN_1800600f0(int param_1)
 * Address ranges: 1800600f0-180060100
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800600f0(int param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}

