/*
 * FUN_100076d6 at 100076d6
 * undefined __fastcall FUN_100076d6(int param_1)
 * Address ranges: 100076d6-10007725
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100076d6(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0xd0fc + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_10046b07(*(void **)(param_1 + 0xcf20),*(int *)(param_1 + 0x34),piVar1);
      *(undefined4 *)(param_1 + 0xd0fc + uVar2 * 4) = 0;
    }
    piVar1 = *(int **)(param_1 + 0xcffc + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xcffc + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x40);
  return;
}

