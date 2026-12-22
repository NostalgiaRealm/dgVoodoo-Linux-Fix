/*
 * FUN_100444d8 at 100444d8
 * undefined __stdcall FUN_100444d8(undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 100444d8-10044503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100444d8(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(param_3 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_3 + uVar2 * 4) = 0;
    }
  }
  return;
}

