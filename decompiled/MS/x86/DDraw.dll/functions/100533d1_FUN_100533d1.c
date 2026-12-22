/*
 * FUN_100533d1 at 100533d1
 * undefined __stdcall FUN_100533d1(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 100533d1-1005343b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100533d1(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = 0;
  do {
    if (param_2 <= uVar1) {
      return;
    }
    uVar2 = 0;
    bVar3 = *(int *)(param_1 + 0x24) == 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      do {
        if (*(int *)(param_1 + 0x28 + uVar2 * 4) == param_3[uVar1]) goto LAB_100533fc;
        uVar2 = uVar2 + 1;
        bVar3 = uVar2 == *(uint *)(param_1 + 0x24);
      } while (uVar2 < *(uint *)(param_1 + 0x24));
    }
    if (bVar3) {
      FUN_10052844(param_1);
      (**(code **)(**(int **)(param_1 + 0x638) + 0x70))(*(int **)(param_1 + 0x638),param_2,param_3);
      *(undefined1 *)(param_1 + 0x620) = 1;
      *(uint *)(param_1 + 0x24) = param_2;
      FUN_10061af0((undefined4 *)(param_1 + 0x28),param_3,param_2 << 2);
      return;
    }
LAB_100533fc:
    uVar1 = uVar1 + 1;
  } while( true );
}

