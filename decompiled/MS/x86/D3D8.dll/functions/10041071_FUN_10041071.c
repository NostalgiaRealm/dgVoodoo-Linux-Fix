/*
 * FUN_10041071 at 10041071
 * undefined __fastcall FUN_10041071(int param_1)
 * Address ranges: 10041071-100410d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10041071(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      puVar1 = *(undefined4 **)(uVar2 * 0x28 + *(int *)(param_1 + 0x10) + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_100410d1(puVar1);
        FUN_100ae36c(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

