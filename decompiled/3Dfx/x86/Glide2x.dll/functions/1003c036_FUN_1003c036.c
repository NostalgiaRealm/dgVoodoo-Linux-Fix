/*
 * FUN_1003c036 at 1003c036
 * undefined __stdcall FUN_1003c036(uint param_1, int param_2)
 * Address ranges: 1003c036-1003c061
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c036(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < param_1; uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(param_2 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_2 + uVar2 * 4) = 0;
    }
  }
  return;
}

