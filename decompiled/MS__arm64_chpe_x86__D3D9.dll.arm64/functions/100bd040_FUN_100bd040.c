/*
 * FUN_100bd040 at 100bd040
 * undefined FUN_100bd040(void)
 * Address ranges: 100bd040-100bd0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd040(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c) + param_2 * 0x20 + 0x10;
  (*(code *)PTR_FUN_1016d298)(iVar1,iVar1,param_3);
  if (*(int *)(param_1 + 0x104) != 0) {
    iVar1 = *(int *)(param_1 + 0x104) + param_2 * 0x20 + 0x10;
    (*(code *)PTR_FUN_1016d298)(iVar1,iVar1,param_3);
  }
  return;
}

