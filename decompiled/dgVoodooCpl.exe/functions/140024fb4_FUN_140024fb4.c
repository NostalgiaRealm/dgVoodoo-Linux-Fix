/*
 * FUN_140024fb4 at 140024fb4
 * int __fastcall FUN_140024fb4(int param_1)
 * Address ranges: 140024fb4-140024fc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_140024fb4(int param_1)

{
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

