/*
 * FUN_10147e08 at 10147e08
 * undefined FUN_10147e08(void)
 * Address ranges: 10147e08-10147ef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10147e08(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_101313e0(iVar1);
    FUN_10156200(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_1013ac10(iVar1);
    FUN_10156200(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_101313e0(iVar1);
    FUN_10156200(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_1013ac10(iVar1);
    FUN_10156200(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_1014c1b0(iVar1);
    FUN_10156200(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

