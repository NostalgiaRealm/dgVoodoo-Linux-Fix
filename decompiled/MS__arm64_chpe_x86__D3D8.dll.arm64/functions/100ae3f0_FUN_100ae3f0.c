/*
 * FUN_100ae3f0 at 100ae3f0
 * undefined FUN_100ae3f0(void)
 * Address ranges: 100ae3f0-100ae447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ae3f0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1012ce90) != '\0') {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x1012cf20);
    param_2 = (uVar1 + param_2) - 1 & -uVar1;
  }
  return param_2;
}

