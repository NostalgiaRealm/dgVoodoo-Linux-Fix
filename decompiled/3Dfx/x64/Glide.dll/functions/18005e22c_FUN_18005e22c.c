/*
 * FUN_18005e22c at 18005e22c
 * int __fastcall FUN_18005e22c(int param_1)
 * Address ranges: 18005e22c-18005e23c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18005e22c(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

