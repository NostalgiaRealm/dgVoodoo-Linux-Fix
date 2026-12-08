/*
 * FUN_10090610 at 10090610
 * undefined FUN_10090610(void)
 * Address ranges: 10090610-1009065b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10090610(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100ba0b8)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

