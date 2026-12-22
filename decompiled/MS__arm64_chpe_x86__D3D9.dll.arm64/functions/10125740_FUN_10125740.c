/*
 * FUN_10125740 at 10125740
 * undefined FUN_10125740(void)
 * Address ranges: 10125740-10125763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10125740(int param_1)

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

