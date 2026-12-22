/*
 * FUN_10021390 at 10021390
 * undefined FUN_10021390(void)
 * Address ranges: 10021390-100213c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10021390(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0xe1) == '\0') || (*(char *)(*(int *)(param_1 + 0x2c) + 0x669d) != '\0'))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

