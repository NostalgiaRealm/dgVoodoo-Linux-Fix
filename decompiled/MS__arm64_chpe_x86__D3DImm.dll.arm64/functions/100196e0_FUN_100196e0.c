/*
 * FUN_100196e0 at 100196e0
 * undefined FUN_100196e0(void)
 * Address ranges: 100196e0-1001971f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100196e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1e68);
  }
  FUN_10038860(param_1,param_1 + 0x80,param_1 + 0x1d30,param_2,iVar1);
  return;
}

