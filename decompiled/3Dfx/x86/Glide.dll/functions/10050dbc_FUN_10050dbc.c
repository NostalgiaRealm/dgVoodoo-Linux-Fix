/*
 * FUN_10050dbc at 10050dbc
 * int __cdecl FUN_10050dbc(int param_1)
 * Address ranges: 10050dbc-10050dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10050dbc(int param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}

