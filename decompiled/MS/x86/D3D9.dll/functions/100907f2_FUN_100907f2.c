/*
 * FUN_100907f2 at 100907f2
 * undefined __fastcall FUN_100907f2(int param_1)
 * Address ranges: 100907f2-10090850
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100907f2(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar2 * 4) + 4))
                (-(uint)(param_1 != 0) & param_1 + 0x60U);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x68));
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x48) + uVar2 * 4);
      FUN_1000fd00(&DAT_100dfee0 + iVar1 * 8);
      FUN_1000fd00(&DAT_100dfeec + iVar1 * 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c));
  }
  FUN_10003a06(param_1);
  return;
}

