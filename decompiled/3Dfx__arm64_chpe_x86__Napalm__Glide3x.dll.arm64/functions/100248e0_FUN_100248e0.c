/*
 * FUN_100248e0 at 100248e0
 * undefined FUN_100248e0(void)
 * Address ranges: 100248e0-1002490b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100248e0(int param_1)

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

