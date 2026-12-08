/*
 * FUN_10079cb8 at 10079cb8
 * undefined FUN_10079cb8(void)
 * Address ranges: 10079cb8-10079da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079cb8(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_1007c560(iVar1);
    FUN_100915b0(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_10075860(iVar1);
    FUN_100915b0(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_1007c560(iVar1);
    FUN_100915b0(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_10075860(iVar1);
    FUN_100915b0(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_1008b5f0(iVar1);
    FUN_100915b0(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

