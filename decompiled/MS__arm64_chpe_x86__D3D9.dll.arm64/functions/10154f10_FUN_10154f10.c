/*
 * FUN_10154f10 at 10154f10
 * undefined FUN_10154f10(void)
 * Address ranges: 10154f10-10154f5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10154f10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_1019108c)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

