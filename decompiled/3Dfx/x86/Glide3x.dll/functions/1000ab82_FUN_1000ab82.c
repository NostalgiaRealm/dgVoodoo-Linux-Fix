/*
 * FUN_1000ab82 at 1000ab82
 * undefined __fastcall FUN_1000ab82(int param_1)
 * Address ranges: 1000ab82-1000ac16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000ab82(int param_1)

{
  int iVar1;
  int local_10 [3];
  
  local_10[0] = param_1 + 0x42d0;
  local_10[1] = param_1 + 0x72f4;
  local_10[2] = param_1 + 0xa318;
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar1 = iVar1 + 1) {
    FUN_1001a552(local_10[iVar1]);
  }
  FUN_1001a6e3(param_1 + 0x3f50);
  FUN_1000fdee((int *)(param_1 + 0x35c0));
  FUN_10009925(param_1);
  FUN_1003eb2e(*(void **)(param_1 + 0x3300),*(uint *)(param_1 + 0x333c));
  (**(code **)(**(int **)(param_1 + 0x333c) + 8))(*(int **)(param_1 + 0x333c));
  *(undefined4 *)(param_1 + 0x333c) = 0;
  FUN_1003e25d(*(void **)(param_1 + 0x3300),*(int *)(param_1 + 0x3304));
  return;
}

