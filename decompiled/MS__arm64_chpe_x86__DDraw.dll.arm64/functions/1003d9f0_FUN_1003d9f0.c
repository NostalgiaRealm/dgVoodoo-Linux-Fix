/*
 * FUN_1003d9f0 at 1003d9f0
 * undefined FUN_1003d9f0(void)
 * Address ranges: 1003d9f0-1003da0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003d9f0(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}

