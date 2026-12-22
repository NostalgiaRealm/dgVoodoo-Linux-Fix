/*
 * FUN_1010fe78 at 1010fe78
 * undefined FUN_1010fe78(void)
 * Address ranges: 1010fe78-1010ff67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010fe78(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_100fa2a0(iVar1);
    FUN_1011e240(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_101037f0(iVar1);
    FUN_1011e240(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_100fa2a0(iVar1);
    FUN_1011e240(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_101037f0(iVar1);
    FUN_1011e240(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_10114220(iVar1);
    FUN_1011e240(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

