/*
 * FUN_10045bd0 at 10045bd0
 * undefined FUN_10045bd0(void)
 * Address ranges: 10045bd0-10045c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045bd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100a7058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1005c1a0(*(int *)(param_1 + 0xa8) + 0x11c0);
  }
  return;
}

