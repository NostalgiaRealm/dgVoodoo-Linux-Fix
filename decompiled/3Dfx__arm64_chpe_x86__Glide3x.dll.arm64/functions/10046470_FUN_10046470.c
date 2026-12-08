/*
 * FUN_10046470 at 10046470
 * undefined FUN_10046470(void)
 * Address ranges: 10046470-100464bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10046470(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100a0058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

