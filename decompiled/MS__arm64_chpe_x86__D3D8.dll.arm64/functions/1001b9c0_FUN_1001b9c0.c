/*
 * FUN_1001b9c0 at 1001b9c0
 * undefined FUN_1001b9c0(void)
 * Address ranges: 1001b9c0-1001b9f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001b9c0(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0xe1) == '\0') || (*(char *)(*(int *)(param_1 + 0x2c) + 0x58bd) != '\0'))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

