/*
 * FUN_10015491 at 10015491
 * bool __fastcall FUN_10015491(uint param_1, int param_2)
 * Address ranges: 10015491-100154ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10015491(uint param_1,int param_2)

{
  uint uVar1;
  int extraout_EDX;
  
  if (param_2 != 3) {
    uVar1 = FUN_10015481(param_1);
    return (uVar1 & 1) == (uint)(extraout_EDX != 1);
  }
  return true;
}

