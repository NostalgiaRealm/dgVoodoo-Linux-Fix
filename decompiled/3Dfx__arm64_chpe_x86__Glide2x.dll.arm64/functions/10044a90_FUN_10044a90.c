/*
 * FUN_10044a90 at 10044a90
 * undefined FUN_10044a90(void)
 * Address ranges: 10044a90-10044aef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044a90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100a6058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1005b060(*(int *)(param_1 + 0xa8) + 0x11c0);
  }
  return;
}

