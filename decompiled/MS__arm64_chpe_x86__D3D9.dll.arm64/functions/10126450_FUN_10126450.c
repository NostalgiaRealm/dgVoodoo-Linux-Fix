/*
 * FUN_10126450 at 10126450
 * undefined FUN_10126450(void)
 * Address ranges: 10126450-1012653f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10126450(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_10113190(iVar1);
    FUN_101326d0(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_1011bab0(iVar1);
    FUN_101326d0(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_10113190(iVar1);
    FUN_101326d0(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_1011bab0(iVar1);
    FUN_101326d0(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_1012a990(iVar1);
    FUN_101326d0(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

