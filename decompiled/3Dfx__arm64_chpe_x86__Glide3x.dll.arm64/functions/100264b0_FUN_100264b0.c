/*
 * FUN_100264b0 at 100264b0
 * undefined FUN_100264b0(void)
 * Address ranges: 100264b0-1002652b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100264b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x138) + 0x3308);
  if ((*(char *)(iVar1 + 0x1328) != '\0') &&
     (iVar2 = (*(code *)PTR_FUN_100aa058)(), *(int *)(iVar1 + 0x131c) != iVar2)) {
    FUN_1004cbd0(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x11c0);
  }
  return;
}

