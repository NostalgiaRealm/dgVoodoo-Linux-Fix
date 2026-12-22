/*
 * FUN_100051f0 at 100051f0
 * undefined __fastcall FUN_100051f0(int param_1)
 * Address ranges: 100051f0-1000523a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100051f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797); iVar1 = iVar1 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x31c + iVar1 * 0x4e8) = 0;
      *(int *)(*(int *)(param_1 + 0xc) + 800 + iVar1 * 0x4e8) =
           *(int *)(*(int *)(param_1 + 0x1c) + 0x797) * *(int *)(*(int *)(param_1 + 0x1c) + 0x793);
    }
  }
  return;
}

