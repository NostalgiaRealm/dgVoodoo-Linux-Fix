/*
 * FUN_100253a8 at 100253a8
 * undefined __fastcall FUN_100253a8(int param_1)
 * Address ranges: 100253a8-1002540d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100253a8(int param_1)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 300); uVar3 = uVar3 + 1) {
    pvVar1 = *(void **)(*(int *)(param_1 + 0x128) + uVar3 * 4);
    if (pvVar1 != (void *)0x0) {
      FUN_10029eb2(pvVar1);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x138); uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x134) + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x144); uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x140) + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  return;
}

