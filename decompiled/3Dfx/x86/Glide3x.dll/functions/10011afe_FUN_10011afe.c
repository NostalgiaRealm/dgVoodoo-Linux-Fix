/*
 * FUN_10011afe at 10011afe
 * undefined __fastcall FUN_10011afe(int param_1)
 * Address ranges: 10011afe-10011b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10011afe(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x97c + uVar1 * 4);
    FUN_1003ae21((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x920 + uVar1 * 4);
    FUN_1003ae21((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x17);
  FUN_1003e4cc(3,param_1 + 0x97c);
  FUN_1003e4cc(0x17,param_1 + 0x920);
  return;
}

