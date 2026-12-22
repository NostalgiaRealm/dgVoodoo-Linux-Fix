/*
 * FUN_100b0468 at 100b0468
 * undefined FUN_100b0468(void)
 * Address ranges: 100b0468-100b0493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100b0468(int param_1)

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

