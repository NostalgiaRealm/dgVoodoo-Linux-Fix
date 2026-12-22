/*
 * FUN_1007c9d0 at 1007c9d0
 * undefined FUN_1007c9d0(void)
 * Address ranges: 1007c9d0-1007ca5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007c9d0(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  if ((*(char *)(param_1 + 0x14e0) != '\0') &&
     (iVar1 = (*(code *)PTR_FUN_100c90c8)(), *(int *)(param_1 + 0x14d4) != iVar1)) {
    FUN_1009dc70(param_1 + 0x1378);
  }
  FUN_100881d0(*(int *)(param_1 + 0x14fc) + 4,0);
  iVar1 = *(int *)(param_1 + 0x14fc);
  FUN_10080ab8(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

