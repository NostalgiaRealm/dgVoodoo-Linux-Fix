/*
 * FUN_1001c80c at 1001c80c
 * undefined __fastcall FUN_1001c80c(int param_1)
 * Address ranges: 1001c80c-1001c850
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c80c(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x1f8 + uVar1 * 4);
    FUN_1003e8d0((void *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  FUN_10041f45(2,param_1 + 0x1f8);
  return;
}

