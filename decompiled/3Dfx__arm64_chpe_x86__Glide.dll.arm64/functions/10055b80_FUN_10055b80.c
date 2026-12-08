/*
 * FUN_10055b80 at 10055b80
 * undefined FUN_10055b80(void)
 * Address ranges: 10055b80-10055bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055b80(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_1009d058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

