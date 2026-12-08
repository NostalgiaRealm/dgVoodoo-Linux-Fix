/*
 * FUN_1003f6d0 at 1003f6d0
 * undefined FUN_1003f6d0(void)
 * Address ranges: 1003f6d0-1003f72b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f6d0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_10158150(*(int *)(param_1 + 0x28),0,*(uint *)(param_1 + 0x2c) >> 2);
    uVar1 = *(uint *)(param_1 + 0x2c);
    FUN_10158200(*(int *)(param_1 + 0x28) + (uVar1 & 0xfffffffc),0,uVar1 & 3);
  }
  return;
}

