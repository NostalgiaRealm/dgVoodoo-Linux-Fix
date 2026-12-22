/*
 * FUN_100055c8 at 100055c8
 * undefined __fastcall FUN_100055c8(int param_1)
 * Address ranges: 100055c8-10005612
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100055c8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797); iVar1 = iVar1 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x458 + iVar1 * 0x4e8) = 0;
      *(int *)(*(int *)(param_1 + 0xc) + 0x45c + iVar1 * 0x4e8) =
           *(int *)(*(int *)(param_1 + 0x1c) + 0x797) * *(int *)(*(int *)(param_1 + 0x1c) + 0x793);
    }
  }
  return;
}

