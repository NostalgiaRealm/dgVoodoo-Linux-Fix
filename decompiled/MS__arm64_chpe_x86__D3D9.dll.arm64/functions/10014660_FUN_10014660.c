/*
 * FUN_10014660 at 10014660
 * undefined FUN_10014660(void)
 * Address ranges: 10014660-10014693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10014660(int param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x10) != '\0' && *(char *)(param_1 + 0x10) != '\x0f') ||
     (uVar1 = 1, *(char *)(param_1 + 0x13) != -0x3d)) {
    uVar1 = 0;
  }
  return uVar1;
}

