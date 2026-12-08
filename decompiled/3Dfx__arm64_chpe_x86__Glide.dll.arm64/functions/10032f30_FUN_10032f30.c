/*
 * FUN_10032f30 at 10032f30
 * undefined FUN_10032f30(void)
 * Address ranges: 10032f30-10032f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032f30(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10055b80(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x11c0);
  if ((uVar1 & 1) == 0) {
    FUN_10055ad8(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x11c0);
  }
  return;
}

