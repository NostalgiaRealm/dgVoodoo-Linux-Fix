/*
 * FUN_10004b5d at 10004b5d
 * float10 __fastcall FUN_10004b5d(uint param_1)
 * Address ranges: 10004b5d-10004bc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10004b5d(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_10004fa0();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

