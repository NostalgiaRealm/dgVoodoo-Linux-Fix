/*
 * FUN_1006f3e0 at 1006f3e0
 * undefined FUN_1006f3e0(void)
 * Address ranges: 1006f3e0-1006f3ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006f3e0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760005;
  if (*(int *)(*(int *)(param_1 + 4) + 0x60) == 0) {
    uVar1 = 0;
  }
  return uVar1;
}

