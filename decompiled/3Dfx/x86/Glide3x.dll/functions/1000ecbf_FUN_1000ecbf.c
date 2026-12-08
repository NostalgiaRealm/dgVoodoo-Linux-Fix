/*
 * FUN_1000ecbf at 1000ecbf
 * undefined __fastcall FUN_1000ecbf(int param_1)
 * Address ranges: 1000ecbf-1000ed4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000ecbf(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_100105fb(*(void **)(*(int *)(param_1 + 0x1b0) + 0x32dc),
                       *(int *)(*(int *)(param_1 + 0x1b0) + 0x29e0));
  uVar2 = FUN_100105fb(*(void **)(*(int *)(param_1 + 0x1b0) + 0x32dc),
                       *(int *)(*(int *)(param_1 + 0x1b0) + 0x29e4));
  if (uVar1 != 0xffffffff) {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x32dc) + 0x2c))(uVar1);
    FUN_10014fa7(iVar3);
  }
  if (uVar2 != 0xffffffff) {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x32dc) + 0x2c))(uVar2);
    if ((*(char *)(*(int *)(param_1 + 0x1b0) + 0x2b5c) != '\0') && (*(char *)(iVar3 + 0x48) != '\0')
       ) {
      FUN_10014fa7(iVar3);
      return;
    }
  }
  return;
}

