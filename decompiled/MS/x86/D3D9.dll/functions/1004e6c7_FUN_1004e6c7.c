/*
 * FUN_1004e6c7 at 1004e6c7
 * undefined __fastcall FUN_1004e6c7(int param_1)
 * Address ranges: 1004e6c7-1004e72e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004e6c7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = 0;
      goto LAB_1004e6e3;
    }
    do {
      iVar2 = uVar3 * 0x30 + *(int *)(param_1 + 0x10);
LAB_1004e6e3:
      puVar1 = *(undefined4 **)(iVar2 + 0x28);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_1004e72f(puVar1);
        FUN_100d019c(puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x14));
  }
  thunk_FUN_100d019c(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

