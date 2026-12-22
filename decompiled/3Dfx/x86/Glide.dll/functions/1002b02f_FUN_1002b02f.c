/*
 * FUN_1002b02f at 1002b02f
 * undefined __fastcall FUN_1002b02f(int param_1)
 * Address ranges: 1002b02f-1002b08e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b02f(int param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x4bc) + 8))(*(int **)(param_1 + 0x4bc));
  FUN_10041ef3(*(void **)(*(int *)(param_1 + 0x138) + 0x3180),
               *(int *)(*(int *)(param_1 + 0x138) + 0x3184),*(int **)(param_1 + 0x4c0));
  FUN_10029aa5(param_1);
  iVar2 = 0;
  iVar1 = 3;
  do {
    if (*(int *)(param_1 + 0x1e8 + iVar2) != 0) {
      FUN_1002e188((int *)(param_1 + 0x13c + iVar2));
    }
    iVar2 = iVar2 + 0x104;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

