/*
 * FUN_10025860 at 10025860
 * undefined FUN_10025860(void)
 * Address ranges: 10025860-100258df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025860(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c) + (param_2 * 0x20 | 0x10U);
  (*(code *)PTR_FUN_100c92f4)(iVar1,iVar1,param_3);
  if (*(int *)(param_1 + 0x104) != 0) {
    iVar1 = *(int *)(param_1 + 0x104) + param_2 * 0x20 + 0x10;
    (*(code *)PTR_FUN_100c92f4)(iVar1,iVar1,param_3);
  }
  return;
}

