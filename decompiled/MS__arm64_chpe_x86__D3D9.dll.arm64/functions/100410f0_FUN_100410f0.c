/*
 * FUN_100410f0 at 100410f0
 * undefined FUN_100410f0(void)
 * Address ranges: 100410f0-1004114b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100410f0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_1017c040(*(int *)(param_1 + 0x28),0,*(uint *)(param_1 + 0x2c) >> 2);
    uVar1 = *(uint *)(param_1 + 0x2c);
    FUN_1017c0f0(*(int *)(param_1 + 0x28) + (uVar1 & 0xfffffffc),0,uVar1 & 3);
  }
  return;
}

