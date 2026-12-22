/*
 * FUN_10037b10 at 10037b10
 * undefined FUN_10037b10(void)
 * Address ranges: 10037b10-10037b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037b10(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_10140bf0(*(int *)(param_1 + 0x28),0,*(uint *)(param_1 + 0x2c) >> 2);
    uVar1 = *(uint *)(param_1 + 0x2c);
    FUN_10140b40(*(int *)(param_1 + 0x28) + (uVar1 & 0xfffffffc),0,uVar1 & 3);
  }
  return;
}

