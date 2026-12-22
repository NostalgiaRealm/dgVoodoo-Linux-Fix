/*
 * FUN_100ba509 at 100ba509
 * undefined __fastcall FUN_100ba509(int param_1)
 * Address ranges: 100ba509-100ba562
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100ba509(int param_1)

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
  FUN_1000fd76((undefined4 *)(param_1 + 0x4f0));
  return;
}

