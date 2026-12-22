/*
 * FUN_10052440 at 10052440
 * undefined FUN_10052440(void)
 * Address ranges: 10052440-1005248b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10052440(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100b2058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

