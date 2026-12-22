/*
 * FUN_100371f0 at 100371f0
 * undefined FUN_100371f0(void)
 * Address ranges: 100371f0-1003726b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100371f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x138) + 0x3188);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100a6058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1005b060(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x11c0);
  }
  return;
}

