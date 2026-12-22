/*
 * FUN_10103b00 at 10103b00
 * undefined FUN_10103b00(void)
 * Address ranges: 10103b00-10103b4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10103b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + -0x14) == 0) ||
     (uVar1 = 0x8876086c, (*(uint *)(param_1 + -0x2c) >> 10 & 1) == 0)) {
    uVar1 = FUN_10020fb0(param_1 + -0x5c,param_2,param_3,param_4,0);
  }
  return uVar1;
}

