/*
 * FUN_1005b078 at 1005b078
 * undefined FUN_1005b078(void)
 * Address ranges: 1005b078-1005b167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b078(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_1005f6d0(iVar1);
    FUN_1007a550(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_10056840(iVar1);
    FUN_1007a550(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_1005f6d0(iVar1);
    FUN_1007a550(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_10056840(iVar1);
    FUN_1007a550(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_100751b0(iVar1);
    FUN_1007a550(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

