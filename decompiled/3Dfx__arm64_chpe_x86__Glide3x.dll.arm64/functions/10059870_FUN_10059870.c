/*
 * FUN_10059870 at 10059870
 * undefined FUN_10059870(void)
 * Address ranges: 10059870-10059887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059870(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

