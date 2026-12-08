/*
 * FUN_1001a691 at 1001a691
 * undefined __fastcall FUN_1001a691(int param_1)
 * Address ranges: 1001a691-1001a6d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a691(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x1f8 + uVar1 * 4);
    FUN_1003ae21((void *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3308) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  FUN_1003e4cc(2,param_1 + 0x1f8);
  return;
}

