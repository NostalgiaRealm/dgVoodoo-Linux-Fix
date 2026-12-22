/*
 * FUN_100e8770 at 100e8770
 * undefined FUN_100e8770(void)
 * Address ranges: 100e8770-100e87a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100e8770(undefined8 param_1,int param_2)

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

