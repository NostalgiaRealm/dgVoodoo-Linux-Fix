/*
 * FUN_10065d90 at 10065d90
 * undefined FUN_10065d90(void)
 * Address ranges: 10065d90-10065da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10065d90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

