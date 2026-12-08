/*
 * FUN_1001c852 at 1001c852
 * undefined __fastcall FUN_1001c852(int param_1)
 * Address ranges: 1001c852-1001c89a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001c852(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x1f8 + uVar1 * 4);
    FUN_1003e241((void *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  FUN_100418e7(2,param_1 + 0x1f8);
  return;
}

