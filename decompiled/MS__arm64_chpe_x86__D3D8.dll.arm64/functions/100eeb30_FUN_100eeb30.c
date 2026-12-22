/*
 * FUN_100eeb30 at 100eeb30
 * undefined FUN_100eeb30(void)
 * Address ranges: 100eeb30-100eeb53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100eeb30(int param_1)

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

