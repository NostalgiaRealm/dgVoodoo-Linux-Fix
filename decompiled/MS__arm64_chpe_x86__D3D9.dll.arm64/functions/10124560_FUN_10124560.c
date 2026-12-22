/*
 * FUN_10124560 at 10124560
 * undefined FUN_10124560(void)
 * Address ranges: 10124560-10124577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10124560(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

