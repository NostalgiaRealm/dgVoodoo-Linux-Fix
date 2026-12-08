/*
 * FUN_100223e0 at 100223e0
 * undefined FUN_100223e0(void)
 * Address ranges: 100223e0-1002245f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100223e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c) + param_2 * 0x20 + 0x10;
  (*(code *)PTR_FUN_100ba2e0)(iVar1,iVar1,param_3);
  if (*(int *)(param_1 + 0x104) != 0) {
    iVar1 = *(int *)(param_1 + 0x104) + param_2 * 0x20 + 0x10;
    (*(code *)PTR_FUN_100ba2e0)(iVar1,iVar1,param_3);
  }
  return;
}

