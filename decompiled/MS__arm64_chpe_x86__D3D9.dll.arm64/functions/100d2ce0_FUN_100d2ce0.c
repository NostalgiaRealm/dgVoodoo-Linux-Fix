/*
 * FUN_100d2ce0 at 100d2ce0
 * undefined FUN_100d2ce0(void)
 * Address ranges: 100d2ce0-100d2d17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d2ce0(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  
  if (((*(int *)(param_2 + 0x10) == 0) || (*(int *)(param_2 + 0x10) == 1)) &&
     (*(int *)(param_2 + 0x14) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

