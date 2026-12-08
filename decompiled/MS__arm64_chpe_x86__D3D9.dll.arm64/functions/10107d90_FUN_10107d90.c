/*
 * FUN_10107d90 at 10107d90
 * undefined FUN_10107d90(void)
 * Address ranges: 10107d90-10107db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10107d90(int param_1)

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

