/*
 * FUN_100d5730 at 100d5730
 * undefined FUN_100d5730(void)
 * Address ranges: 100d5730-100d5753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d5730(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x3a4) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x254);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

