/*
 * FUN_100e3530 at 100e3530
 * undefined FUN_100e3530(void)
 * Address ranges: 100e3530-100e3563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e3530(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 0x10);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + *(int *)(param_1 + 0x44);
  }
  return iVar1;
}

