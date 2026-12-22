/*
 * FUN_1800230f8 at 1800230f8
 * undefined8 __cdecl FUN_1800230f8(undefined8 param_1, int param_2)
 * Address ranges: 1800230f8-18002312b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800230f8(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if (param_2 == 1) {
    uVar1 = 1;
  }
  else if (param_2 == 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

