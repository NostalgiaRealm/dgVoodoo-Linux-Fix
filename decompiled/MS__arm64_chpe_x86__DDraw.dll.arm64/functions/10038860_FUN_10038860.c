/*
 * FUN_10038860 at 10038860
 * undefined FUN_10038860(void)
 * Address ranges: 10038860-100388b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10038860(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x100c1700) != '\0') {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x100c1790);
    param_2 = (uVar1 + param_2) - 1 & -uVar1;
  }
  return param_2;
}

