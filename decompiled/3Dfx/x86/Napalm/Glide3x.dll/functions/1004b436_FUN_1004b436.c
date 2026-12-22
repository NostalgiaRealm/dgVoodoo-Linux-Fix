/*
 * FUN_1004b436 at 1004b436
 * undefined __fastcall FUN_1004b436(int param_1)
 * Address ranges: 1004b436-1004b4af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b436(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x10;
  do {
    piVar1 = *(int **)(iVar3 + 0x18 + param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(iVar3 + 0x18 + param_1) = 0;
      *(undefined4 *)(param_1 + 0x24 + iVar3) = 0;
      *(undefined4 *)(param_1 + 0x20 + iVar3) = 0;
      *(undefined4 *)(param_1 + 0x1c + iVar3) = 0;
      *(undefined1 *)(param_1 + 0x28 + iVar3) = 0;
    }
    iVar3 = iVar3 + 0x28;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = *(int **)(param_1 + 0x4ec);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x4ec) = 0;
  }
  thunk_FUN_100560e6(*(LPVOID *)(param_1 + 0x4f0));
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  return;
}

