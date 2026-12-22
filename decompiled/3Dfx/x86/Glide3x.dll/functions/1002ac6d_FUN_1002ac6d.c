/*
 * FUN_1002ac6d at 1002ac6d
 * float10 __fastcall FUN_1002ac6d(uint param_1)
 * Address ranges: 1002ac6d-1002acd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1002ac6d(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_1002bca0();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

