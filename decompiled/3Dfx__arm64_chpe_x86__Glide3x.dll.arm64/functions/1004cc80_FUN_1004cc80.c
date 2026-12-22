/*
 * FUN_1004cc80 at 1004cc80
 * undefined FUN_1004cc80(void)
 * Address ranges: 1004cc80-1004cccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004cc80(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x168) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x15c), iVar2 = (*(code *)PTR_FUN_100aa058)(), iVar1 != iVar2)) {
    return 0;
  }
  return 1;
}

