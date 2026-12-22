/*
 * FUN_10012f1b at 10012f1b
 * undefined __fastcall FUN_10012f1b(int param_1)
 * Address ranges: 10012f1b-10012f66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012f1b(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = 0;
    for (; iVar3 < *(int *)(iVar1 + 0x797); iVar3 = iVar3 + 1) {
      *(int *)(*(int *)(param_1 + 0xc) + 0x2a0 + iVar3 * 0x4e8) = iVar2;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4 + iVar3 * 0x4e8) =
           *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x793);
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar2 = iVar2 + *(int *)(iVar1 + 0x793);
    }
  }
  return;
}

