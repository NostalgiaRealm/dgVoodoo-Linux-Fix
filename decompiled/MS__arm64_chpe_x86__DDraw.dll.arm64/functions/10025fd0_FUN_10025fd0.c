/*
 * FUN_10025fd0 at 10025fd0
 * undefined FUN_10025fd0(void)
 * Address ranges: 10025fd0-10025fef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10025fd0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1b8);
  }
  return uVar1;
}

