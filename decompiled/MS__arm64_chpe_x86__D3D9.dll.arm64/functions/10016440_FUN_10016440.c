/*
 * FUN_10016440 at 10016440
 * undefined FUN_10016440(void)
 * Address ranges: 10016440-10016473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10016440(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x10) != '\0' && *(char *)(param_1 + 0x10) != '\x0f') ||
     (uVar1 = 1, *(char *)(param_1 + 0x13) != -0x3d)) {
    uVar1 = 0;
  }
  return uVar1;
}

