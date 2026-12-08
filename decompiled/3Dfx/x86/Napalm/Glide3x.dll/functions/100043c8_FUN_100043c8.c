/*
 * FUN_100043c8 at 100043c8
 * bool __fastcall FUN_100043c8(byte param_1, int param_2)
 * Address ranges: 100043c8-100043e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_100043c8(byte param_1,int param_2)

{
  if (param_2 != 3) {
    return (bool)(param_1 & 1) == (param_2 != 1);
  }
  return true;
}

