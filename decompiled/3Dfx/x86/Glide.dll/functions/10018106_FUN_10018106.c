/*
 * FUN_10018106 at 10018106
 * undefined __fastcall FUN_10018106(int param_1)
 * Address ranges: 10018106-100181e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10018106(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x2bcb) != '\0') {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(param_1 + 0x31b8 + uVar2 * 8);
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar1 = *(int **)(param_1 + 0x31bc + uVar2 * 8);
      (**(code **)(*piVar1 + 8))(piVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x20);
    (**(code **)(**(int **)(param_1 + 0x31b4) + 8))(*(int **)(param_1 + 0x31b4));
  }
  FUN_10041a37(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),*(int **)(param_1 + 0x31a4));
  FUN_10041a37(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),*(int **)(param_1 + 0x31a0));
  (**(code **)(**(int **)(param_1 + 0x3198) + 8))(*(int **)(param_1 + 0x3198));
  (**(code **)(**(int **)(param_1 + 0x3194) + 8))(*(int **)(param_1 + 0x3194));
  FUN_10041a37(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),*(int **)(param_1 + 0x31a8));
  (**(code **)(**(int **)(param_1 + 0x319c) + 8))(*(int **)(param_1 + 0x319c));
  FUN_10041a37(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184),*(int **)(param_1 + 0x31b0));
  (**(code **)(**(int **)(param_1 + 0x31ac) + 8))(*(int **)(param_1 + 0x31ac));
  (**(code **)(**(int **)(param_1 + 0x3190) + 8))(*(int **)(param_1 + 0x3190));
  (**(code **)(**(int **)(param_1 + 0x318c) + 8))(*(int **)(param_1 + 0x318c));
  return;
}

