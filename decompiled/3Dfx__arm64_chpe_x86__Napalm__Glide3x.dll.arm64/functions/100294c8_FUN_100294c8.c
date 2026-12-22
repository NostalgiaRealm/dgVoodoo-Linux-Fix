/*
 * FUN_100294c8 at 100294c8
 * undefined FUN_100294c8(void)
 * Address ranges: 100294c8-100294f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100294c8(int param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)(param_1 + 100) == 0) && (*(int *)(param_1 + 0x68) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

