/*
 * FUN_101314d0 at 101314d0
 * undefined FUN_101314d0(void)
 * Address ranges: 101314d0-1013151b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101314d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_1016d088)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

