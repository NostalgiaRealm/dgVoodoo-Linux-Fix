/*
 * FUN_1001a3dd at 1001a3dd
 * undefined __fastcall FUN_1001a3dd(int param_1)
 * Address ranges: 1001a3dd-1001a43c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001a3dd(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      puVar1 = *(undefined4 **)(uVar2 * 0x28 + *(int *)(param_1 + 0x10) + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_1001a43d(puVar1);
        FUN_1005cb9c(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  thunk_FUN_1005cb9c(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

