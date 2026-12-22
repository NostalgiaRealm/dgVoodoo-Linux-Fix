/*
 * FUN_10038718 at 10038718
 * undefined FUN_10038718(void)
 * Address ranges: 10038718-10038777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038718(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100b2058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_10052390(*(int *)(param_1 + 0xa8) + 0x11c0);
  }
  return;
}

