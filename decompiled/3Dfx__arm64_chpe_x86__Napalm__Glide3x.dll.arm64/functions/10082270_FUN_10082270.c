/*
 * FUN_10082270 at 10082270
 * undefined FUN_10082270(void)
 * Address ranges: 10082270-10082293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10082270(int param_1)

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

