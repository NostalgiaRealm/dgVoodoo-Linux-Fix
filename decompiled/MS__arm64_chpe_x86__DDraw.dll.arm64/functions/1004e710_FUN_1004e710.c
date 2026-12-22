/*
 * FUN_1004e710 at 1004e710
 * undefined FUN_1004e710(void)
 * Address ranges: 1004e710-1004e743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004e710(int param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) ||
     (uVar1 = 1, (*(int *)(param_1 + 0x1a0) + 0xcdaba7bcU & 0xfdffffff) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

