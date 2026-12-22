/*
 * FUN_10038330 at 10038330
 * undefined FUN_10038330(void)
 * Address ranges: 10038330-100383ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038330(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x138) + 0x3188);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100a7058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1005c1a0(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x11c0);
  }
  return;
}

