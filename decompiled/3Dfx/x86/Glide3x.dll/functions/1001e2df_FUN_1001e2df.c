/*
 * FUN_1001e2df at 1001e2df
 * undefined __fastcall FUN_1001e2df(int param_1)
 * Address ranges: 1001e2df-1001e33a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001e2df(int param_1)

{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x8cc) + 8))(*(int **)(param_1 + 0x8cc));
  FUN_100440e7(*(void **)(*(int *)(param_1 + 0x138) + 0x3300),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3304),*(int **)(param_1 + 0x8d0));
  FUN_1001cce7(param_1);
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1e8 + uVar1 * 0x104) != 0) {
      FUN_10021276((int *)(param_1 + 0x13c + uVar1 * 0x104));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

