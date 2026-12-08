/*
 * FUN_100474a0 at 100474a0
 * undefined FUN_100474a0(void)
 * Address ranges: 100474a0-100474d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100474a0(int param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) ||
     (uVar1 = 1, (*(int *)(param_1 + 0x1a0) + 0xcdaba7bcU & 0xfdffffff) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

