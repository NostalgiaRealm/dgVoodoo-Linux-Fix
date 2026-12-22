/*
 * FUN_1000ff50 at 1000ff50
 * undefined FUN_1000ff50(void)
 * Address ranges: 1000ff50-1000ff83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000ff50(int param_1,int param_2)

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

