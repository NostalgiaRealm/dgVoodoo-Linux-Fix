/*
 * FUN_1005f0a1 at 1005f0a1
 * undefined __fastcall FUN_1005f0a1(int param_1)
 * Address ranges: 1005f0a1-1005f0f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005f0a1(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + 0x1d0fc + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_10093606(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34),piVar1);
      *(undefined4 *)(param_1 + 0x1d0fc + uVar2 * 4) = 0;
    }
    piVar1 = *(int **)(param_1 + 0x1cffc + uVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x1cffc + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x40);
  return;
}

