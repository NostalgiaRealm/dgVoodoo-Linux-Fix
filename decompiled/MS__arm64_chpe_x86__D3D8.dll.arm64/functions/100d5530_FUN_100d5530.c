/*
 * FUN_100d5530 at 100d5530
 * undefined FUN_100d5530(void)
 * Address ranges: 100d5530-100d5563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d5530(int param_1)

{
  undefined8 uVar1;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0x2ac) == 0) ||
     (*(int *)(*(int *)(param_1 + 8) + 0x2b0) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

