/*
 * FUN_10035860 at 10035860
 * undefined FUN_10035860(void)
 * Address ranges: 10035860-100358bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035860(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_10121270(*(int *)(param_1 + 0x28),0,*(uint *)(param_1 + 0x2c) >> 2);
    uVar1 = *(uint *)(param_1 + 0x2c);
    FUN_101211c0(*(int *)(param_1 + 0x28) + (uVar1 & 0xfffffffc),0,uVar1 & 3);
  }
  return;
}

