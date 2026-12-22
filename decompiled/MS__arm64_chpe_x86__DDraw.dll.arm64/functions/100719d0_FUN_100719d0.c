/*
 * FUN_100719d0 at 100719d0
 * undefined FUN_100719d0(void)
 * Address ranges: 100719d0-100719e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100719d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

