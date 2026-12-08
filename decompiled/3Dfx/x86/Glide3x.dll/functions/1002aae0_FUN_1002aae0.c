/*
 * FUN_1002aae0 at 1002aae0
 * float10 __fastcall FUN_1002aae0(uint param_1)
 * Address ranges: 1002aae0-1002ab4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1002aae0(uint param_1)

{
  double dVar1;
  
  dVar1 = 2.0;
  FUN_1002bb30();
  return (float10)((float)dVar1 / (float)(int)(8 - (param_1 & 3)));
}

