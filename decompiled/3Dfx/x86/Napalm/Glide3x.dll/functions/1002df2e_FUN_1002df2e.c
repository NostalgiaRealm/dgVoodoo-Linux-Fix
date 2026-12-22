/*
 * FUN_1002df2e at 1002df2e
 * float10 __fastcall FUN_1002df2e(uint param_1)
 * Address ranges: 1002df2e-1002df9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1002df2e(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_1002eff0();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

