/*
 * FUN_101059a0 at 101059a0
 * undefined FUN_101059a0(void)
 * Address ranges: 101059a0-101059c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101059a0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0xdc);
  }
  return uVar1;
}

