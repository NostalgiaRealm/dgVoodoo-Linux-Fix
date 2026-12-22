/*
 * FUN_1004490c at 1004490c
 * undefined __stdcall FUN_1004490c(int param_1, uint param_2, int param_3)
 * Address ranges: 1004490c-100449a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004490c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_40 [60];
  
  if (*(int *)(param_1 + 0x8e0) != 0) {
    FUN_100431d9(param_1);
    for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 1) {
      iVar1 = uVar3 * 0x18;
      if (*(int *)(param_3 + iVar1) == 0) {
        piVar2 = *(int **)(iVar1 + 8 + param_3);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,local_40);
        FUN_1003ff9f(*(void **)(param_1 + 0x8e4),*(uint *)(iVar1 + 8 + param_3),
                     *(uint *)(param_3 + 0xc + iVar1),(uint)(*piVar2 == 0),*(int *)(param_1 + 0x8e0)
                     ,param_1,*(int *)(param_3 + 0x14 + iVar1),*(int *)(param_1 + 0x938),
                     *(int *)(param_1 + 0x93c));
      }
    }
  }
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x68))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

