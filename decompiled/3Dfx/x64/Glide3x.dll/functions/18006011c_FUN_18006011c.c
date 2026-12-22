/*
 * FUN_18006011c at 18006011c
 * int __fastcall FUN_18006011c(int param_1)
 * Address ranges: 18006011c-18006012c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18006011c(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

