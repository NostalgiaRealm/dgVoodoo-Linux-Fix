/*
 * FUN_10073af0 at 10073af0
 * undefined FUN_10073af0(void)
 * Address ranges: 10073af0-10073b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073af0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = *(int *)(param_1 + 0x14d4), iVar2 = (*(code *)PTR_FUN_100a1024)(), iVar1 != iVar2)) {
    FUN_10081760(param_1 + 0x1378);
  }
  FUN_10071e80(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_10076798(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

