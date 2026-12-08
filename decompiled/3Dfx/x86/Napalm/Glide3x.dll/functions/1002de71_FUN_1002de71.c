/*
 * FUN_1002de71 at 1002de71
 * float10 __fastcall FUN_1002de71(uint param_1)
 * Address ranges: 1002de71-1002dedd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1002de71(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_1002ef50();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

