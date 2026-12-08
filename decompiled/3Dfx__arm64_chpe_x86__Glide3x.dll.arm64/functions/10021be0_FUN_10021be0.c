/*
 * FUN_10021be0 at 10021be0
 * undefined FUN_10021be0(void)
 * Address ranges: 10021be0-10021c37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021be0(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10046470(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x11c0);
  if ((uVar1 & 1) == 0) {
    FUN_100463c8(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x11c0);
  }
  return;
}

