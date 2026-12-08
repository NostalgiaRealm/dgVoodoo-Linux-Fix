/*
 * FUN_10067c00 at 10067c00
 * undefined FUN_10067c00(void)
 * Address ranges: 10067c00-10067c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10067c00(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

