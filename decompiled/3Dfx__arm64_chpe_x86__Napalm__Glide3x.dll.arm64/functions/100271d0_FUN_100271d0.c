/*
 * FUN_100271d0 at 100271d0
 * undefined FUN_100271d0(void)
 * Address ranges: 100271d0-1002724b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100271d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x138) + 0x3688);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100b2058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_10052390(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x11c0);
  }
  return;
}

