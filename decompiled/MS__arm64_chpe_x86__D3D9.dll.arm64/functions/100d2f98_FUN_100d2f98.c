/*
 * FUN_100d2f98 at 100d2f98
 * undefined FUN_100d2f98(void)
 * Address ranges: 100d2f98-100d2fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d2f98(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x1bd) == '\0') || (*(char *)(param_1 + 0x1be) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

