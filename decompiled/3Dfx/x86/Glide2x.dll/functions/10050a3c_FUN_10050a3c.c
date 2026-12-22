/*
 * FUN_10050a3c at 10050a3c
 * int __cdecl FUN_10050a3c(int param_1)
 * Address ranges: 10050a3c-10050a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10050a3c(int param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}

