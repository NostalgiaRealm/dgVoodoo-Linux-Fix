/*
 * FUN_10062b50 at 10062b50
 * undefined FUN_10062b50(void)
 * Address ranges: 10062b50-10062bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062b50(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100a6058)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_1005b060(param_1 + 0x1378);
  }
  FUN_10065c50(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_1005c328(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

