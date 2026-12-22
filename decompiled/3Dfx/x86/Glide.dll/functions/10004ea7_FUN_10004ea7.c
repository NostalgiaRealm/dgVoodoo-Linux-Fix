/*
 * FUN_10004ea7 at 10004ea7
 * float10 __fastcall FUN_10004ea7(uint param_1)
 * Address ranges: 10004ea7-10004f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10004ea7(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_100052e0();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

