/*
 * FUN_10055710 at 10055710
 * undefined FUN_10055710(void)
 * Address ranges: 10055710-1005575b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055710(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_1009d058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

