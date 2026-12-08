/*
 * FUN_10074e10 at 10074e10
 * undefined FUN_10074e10(void)
 * Address ranges: 10074e10-10074e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10074e10(int param_1)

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

