/*
 * FUN_10012e91 at 10012e91
 * undefined __fastcall FUN_10012e91(int param_1)
 * Address ranges: 10012e91-10012f18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012e91(int param_1)

{
  uint uVar1;
  int local_8;
  
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x994 + uVar1 * 4);
    FUN_1003e8d0((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  uVar1 = 0;
  do {
    local_8 = *(int *)(param_1 + 0x920 + uVar1 * 4);
    FUN_1003e8d0((void *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1680),&local_8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x1d);
  FUN_10041f45(3,param_1 + 0x994);
  FUN_10041f45(0x1d,param_1 + 0x920);
  return;
}

