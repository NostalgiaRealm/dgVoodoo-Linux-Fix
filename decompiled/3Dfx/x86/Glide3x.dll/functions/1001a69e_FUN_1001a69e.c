/*
 * FUN_1001a69e at 1001a69e
 * undefined __fastcall FUN_1001a69e(int param_1)
 * Address ranges: 1001a69e-1001a6e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a69e(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x1f8 + uVar1 * 4);
    FUN_1003b580((void *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3308) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  FUN_1003ebfa(2,param_1 + 0x1f8);
  return;
}

