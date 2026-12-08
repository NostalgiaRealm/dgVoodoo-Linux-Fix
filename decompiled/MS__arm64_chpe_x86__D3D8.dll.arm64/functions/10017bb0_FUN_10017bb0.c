/*
 * FUN_10017bb0 at 10017bb0
 * undefined FUN_10017bb0(void)
 * Address ranges: 10017bb0-10017bf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017bb0(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = **(int **)(*(int *)(param_1 + 0x18) + 0xad0);
  }
  FUN_1001ab88(iVar1,param_1,param_3,param_4,0,0,0,0);
  return;
}

