/*
 * FUN_1002ab28 at 1002ab28
 * undefined __fastcall FUN_1002ab28(int param_1)
 * Address ranges: 1002ab28-1002ab83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ab28(int param_1)

{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x4bc) + 8))(*(int **)(param_1 + 0x4bc));
  FUN_10041981(*(void **)(*(int *)(param_1 + 0x138) + 0x3180),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3184),*(int **)(param_1 + 0x4c0));
  FUN_10029570(param_1);
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1e8 + uVar1 * 0x104) != 0) {
      FUN_1002dcb0((int *)(param_1 + 0x13c + uVar1 * 0x104));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  return;
}

