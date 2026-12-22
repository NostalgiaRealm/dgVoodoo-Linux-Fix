/*
 * FUN_1004c234 at 1004c234
 * undefined __fastcall FUN_1004c234(int param_1)
 * Address ranges: 1004c234-1004c256
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c234(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x90); uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x8c) + uVar2 * 8);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}

