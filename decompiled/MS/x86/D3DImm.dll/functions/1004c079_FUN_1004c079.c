/*
 * FUN_1004c079 at 1004c079
 * undefined __fastcall FUN_1004c079(int param_1)
 * Address ranges: 1004c079-1004c0a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c079(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x90) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x8c) + uVar2 * 8);
      (**(code **)(*piVar1 + 8))(piVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x90));
  }
  return;
}

