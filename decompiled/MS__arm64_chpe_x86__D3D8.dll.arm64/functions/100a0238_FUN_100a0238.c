/*
 * FUN_100a0238 at 100a0238
 * undefined FUN_100a0238(void)
 * Address ranges: 100a0238-100a0263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100a0238(int param_1)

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

