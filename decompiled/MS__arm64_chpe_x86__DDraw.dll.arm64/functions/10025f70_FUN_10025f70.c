/*
 * FUN_10025f70 at 10025f70
 * undefined FUN_10025f70(void)
 * Address ranges: 10025f70-10025f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10025f70(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x138);
  }
  return uVar1;
}

