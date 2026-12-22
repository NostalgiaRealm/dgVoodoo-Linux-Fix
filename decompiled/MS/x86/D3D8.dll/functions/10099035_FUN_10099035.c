/*
 * FUN_10099035 at 10099035
 * undefined __fastcall FUN_10099035(int param_1)
 * Address ranges: 10099035-100990ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10099035(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  *(undefined4 *)(param_1 + 0x914) = 0;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    FUN_1009f860(*(void **)(param_1 + 0x8e4),*(uint *)(param_1 + 0x760 + uVar3 * 4),'\x01');
    piVar2 = *(int **)(param_1 + 0x760 + uVar3 * 4);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x918);
  *(undefined4 *)(param_1 + 0x918) = 0;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    FUN_1009f7c2(*(void **)(param_1 + 0x8e4),*(uint *)(param_1 + 0x7e0 + uVar3 * 8),
                 *(undefined **)(param_1 + 0x7e4 + uVar3 * 8),'\x01');
  }
  return;
}

