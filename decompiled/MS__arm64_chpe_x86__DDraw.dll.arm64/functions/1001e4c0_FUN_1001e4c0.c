/*
 * FUN_1001e4c0 at 1001e4c0
 * undefined FUN_1001e4c0(void)
 * Address ranges: 1001e4c0-1001e51f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001e4c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xcf24);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100c90c8)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    return 0;
  }
  return 1;
}

