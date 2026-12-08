/*
 * FUN_180060890 at 180060890
 * int __cdecl FUN_180060890(int param_1)
 * Address ranges: 180060890-1800608a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180060890(int param_1)

{
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

