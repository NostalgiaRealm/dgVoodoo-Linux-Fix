/*
 * FUN_1002c073 at 1002c073
 * undefined __fastcall FUN_1002c073(int param_1)
 * Address ranges: 1002c073-1002c0ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c073(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_1004799b(*(void **)(param_1 + 8),param_1);
  piVar1 = (int *)(param_1 + 0x24);
  for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x28); uVar5 = uVar5 + 1) {
    uVar4 = 0;
    while( true ) {
      piVar3 = *(int **)(*piVar1 + uVar5 * 4);
      if ((uint)piVar3[1] <= uVar4) break;
      puVar2 = *(undefined4 **)(*piVar3 + uVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      uVar4 = uVar4 + 1;
    }
    if (piVar3 != (int *)0x0) {
      thunk_FUN_10050076((LPVOID)*piVar3);
      FUN_10050076(piVar3);
    }
  }
  thunk_FUN_10050076((LPVOID)*piVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

