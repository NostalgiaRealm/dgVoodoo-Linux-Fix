/*
 * FUN_10022aa6 at 10022aa6
 * undefined __fastcall FUN_10022aa6(int param_1)
 * Address ranges: 10022aa6-10022b05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022aa6(int param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x8cc) + 8))(*(int **)(param_1 + 0x8cc));
  FUN_10047a75(*(void **)(*(int *)(param_1 + 0x138) + 0x3680),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3684),*(int **)(param_1 + 0x8d0));
  FUN_100214bb(param_1);
  iVar2 = 0;
  iVar1 = 7;
  do {
    if (*(int *)(param_1 + 0x1e8 + iVar2) != 0) {
      FUN_1002135c((int *)(param_1 + 0x13c + iVar2));
    }
    iVar2 = iVar2 + 0x104;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

