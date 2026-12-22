/*
 * FUN_1002ac96 at 1002ac96
 * undefined __fastcall FUN_1002ac96(int param_1)
 * Address ranges: 1002ac96-1002acf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ac96(int param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x4bc) + 8))(*(int **)(param_1 + 0x4bc));
  FUN_10041b66(*(void **)(*(int *)(param_1 + 0x138) + 0x3180),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3184),*(int **)(param_1 + 0x4c0));
  FUN_1002970c(param_1);
  iVar2 = 0;
  iVar1 = 3;
  do {
    if (*(int *)(param_1 + 0x1e8 + iVar2) != 0) {
      FUN_1002ddef((int *)(param_1 + 0x13c + iVar2));
    }
    iVar2 = iVar2 + 0x104;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

