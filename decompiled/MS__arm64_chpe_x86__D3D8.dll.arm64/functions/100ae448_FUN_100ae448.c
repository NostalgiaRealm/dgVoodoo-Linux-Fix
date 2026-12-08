/*
 * FUN_100ae448 at 100ae448
 * undefined FUN_100ae448(void)
 * Address ranges: 100ae448-100ae49f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ae448(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1012ce90) != '\0') {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x1012cf40);
    param_2 = (uVar1 + param_2) - 1 & -uVar1;
  }
  return param_2;
}

