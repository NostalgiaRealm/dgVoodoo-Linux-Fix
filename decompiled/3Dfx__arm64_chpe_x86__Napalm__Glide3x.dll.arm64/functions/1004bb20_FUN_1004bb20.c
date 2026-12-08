/*
 * FUN_1004bb20 at 1004bb20
 * undefined FUN_1004bb20(void)
 * Address ranges: 1004bb20-1004bb6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004bb20(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100a8058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

