/*
 * FUN_10004b24 at 10004b24
 * float10 __fastcall FUN_10004b24(uint param_1)
 * Address ranges: 10004b24-10004b90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10004b24(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_10004f60();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

