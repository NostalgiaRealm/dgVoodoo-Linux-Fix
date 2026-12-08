/*
 * FUN_10012f65 at 10012f65
 * undefined __fastcall FUN_10012f65(int param_1)
 * Address ranges: 10012f65-10012fee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012f65(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x994 + uVar1 * 4);
    FUN_1003e241((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x920 + uVar1 * 4);
    FUN_1003e241((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x1d);
  FUN_100418e7(3,param_1 + 0x994);
  FUN_100418e7(0x1d,param_1 + 0x920);
  return;
}

