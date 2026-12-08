/*
 * FUN_100f2a10 at 100f2a10
 * undefined FUN_100f2a10(void)
 * Address ranges: 100f2a10-100f2aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f2a10(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_100e04d0(iVar1);
    FUN_100fec90(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_100e8df0(iVar1);
    FUN_100fec90(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_100e04d0(iVar1);
    FUN_100fec90(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_100e8df0(iVar1);
    FUN_100fec90(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_100f6f50(iVar1);
    FUN_100fec90(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

