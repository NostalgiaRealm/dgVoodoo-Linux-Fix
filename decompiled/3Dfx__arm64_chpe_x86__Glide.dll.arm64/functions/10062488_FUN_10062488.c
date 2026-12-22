/*
 * FUN_10062488 at 10062488
 * undefined FUN_10062488(void)
 * Address ranges: 10062488-10062577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062488(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_100663c0(iVar1);
    FUN_10083f10(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_1005d0f0(iVar1);
    FUN_10083f10(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_100663c0(iVar1);
    FUN_10083f10(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_1005d0f0(iVar1);
    FUN_10083f10(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_1007e4a0(iVar1);
    FUN_10083f10(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

