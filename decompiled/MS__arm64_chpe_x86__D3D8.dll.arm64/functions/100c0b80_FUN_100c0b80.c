/*
 * FUN_100c0b80 at 100c0b80
 * undefined FUN_100c0b80(void)
 * Address ranges: 100c0b80-100c0bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c0b80(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1014bf00) != '\0') {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x1014bf90);
    param_2 = (uVar1 + param_2) - 1 & -uVar1;
  }
  return param_2;
}

