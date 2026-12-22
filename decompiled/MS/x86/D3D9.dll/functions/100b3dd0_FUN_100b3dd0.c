/*
 * FUN_100b3dd0 at 100b3dd0
 * undefined __thiscall FUN_100b3dd0(void * this, int param_1)
 * Address ranges: 100b3dd0-100b3e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100b3dd0(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(param_1 + 0xd78 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_100b5635(this,*(int *)(param_1 + 8),piVar1);
      *(undefined4 *)(param_1 + 0xd78 + uVar2 * 4) = 0;
    }
    piVar1 = *(int **)(param_1 + 0xd80 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xd80 + uVar2 * 4) = 0;
    }
    piVar1 = *(int **)(param_1 + 0xd70 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xd70 + uVar2 * 4) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

