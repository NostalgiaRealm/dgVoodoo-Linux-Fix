/*
 * FUN_10004e72 at 10004e72
 * float10 __fastcall FUN_10004e72(uint param_1)
 * Address ranges: 10004e72-10004ede
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10004e72(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_100052b0();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

