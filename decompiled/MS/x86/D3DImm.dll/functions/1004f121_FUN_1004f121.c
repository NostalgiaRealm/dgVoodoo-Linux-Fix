/*
 * FUN_1004f121 at 1004f121
 * undefined __thiscall FUN_1004f121(void * this, int param_1)
 * Address ranges: 1004f121-1004f19c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004f121(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x20); uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(param_1 + 0xd78 + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_1004fbf7(this,*(int *)(param_1 + 8),piVar1);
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

