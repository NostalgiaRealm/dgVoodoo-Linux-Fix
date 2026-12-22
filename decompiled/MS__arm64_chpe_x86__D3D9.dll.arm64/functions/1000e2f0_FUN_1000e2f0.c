/*
 * FUN_1000e2f0 at 1000e2f0
 * undefined FUN_1000e2f0(void)
 * Address ranges: 1000e2f0-1000e337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e2f0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4 + 26000) == param_2) {
      *(uint *)(param_1 + 0x668c) = *(uint *)(param_1 + 0x668c) | 1 << (ulonglong)(uVar1 & 0x1f);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

