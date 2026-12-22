/*
 * FUN_10029e88 at 10029e88
 * undefined FUN_10029e88(void)
 * Address ranges: 10029e88-10029eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10029e88(int param_1)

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

