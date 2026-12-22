/*
 * FUN_100e7d50 at 100e7d50
 * undefined FUN_100e7d50(void)
 * Address ranges: 100e7d50-100e7d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 FUN_100e7d50(int param_1)

{
  undefined2 uVar1;
  
  if ((*(uint *)(param_1 + -0x24) >> 10 & 1) == 0) {
    uVar1 = *(undefined2 *)(param_1 + -0x48);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

