/*
 * FUN_1005b110 at 1005b110
 * undefined FUN_1005b110(void)
 * Address ranges: 1005b110-1005b15b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005b110(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100a6058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

