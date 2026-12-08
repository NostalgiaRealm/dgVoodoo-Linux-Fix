/*
 * FUN_10022b67 at 10022b67
 * undefined __fastcall FUN_10022b67(int param_1)
 * Address ranges: 10022b67-10022bc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022b67(int param_1)

{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x8cc) + 8))(*(int **)(param_1 + 0x8cc));
  FUN_10047502(*(void **)(*(int *)(param_1 + 0x138) + 0x3680),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3684),*(int **)(param_1 + 0x8d0));
  FUN_1002154f(param_1);
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1e8 + uVar1 * 0x104) != 0) {
      FUN_100213f0((int *)(param_1 + 0x13c + uVar1 * 0x104));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

