/*
 * FUN_100041c6 at 100041c6
 * bool __fastcall FUN_100041c6(byte param_1, int param_2)
 * Address ranges: 100041c6-100041de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_100041c6(byte param_1,int param_2)

{
  if (param_2 != 3) {
    return (bool)(param_1 & 1) == (param_2 != 1);
  }
  return true;
}

