/*
 * FUN_1004ca35 at 1004ca35
 * undefined __fastcall FUN_1004ca35(int param_1)
 * Address ranges: 1004ca35-1004ca83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ca35(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = 0;
      goto LAB_1004ca55;
    }
    do {
      iVar1 = uVar2 * 0x40 + *(int *)(param_1 + 0x10);
LAB_1004ca55:
      if (*(void **)(iVar1 + 0x38) != (void *)0x0) {
        FUN_1004ca0a(*(void **)(iVar1 + 0x38),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  thunk_FUN_100d019c(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

