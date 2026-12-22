/*
 * FUN_1002879d at 1002879d
 * undefined __fastcall FUN_1002879d(int param_1)
 * Address ranges: 1002879d-100287fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002879d(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      puVar1 = *(undefined4 **)(uVar2 * 0x28 + *(int *)(param_1 + 0x10) + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_100287fd(puVar1);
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

