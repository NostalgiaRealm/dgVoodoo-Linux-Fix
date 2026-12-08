/*
 * FUN_10038a0c at 10038a0c
 * undefined __fastcall FUN_10038a0c(int param_1)
 * Address ranges: 10038a0c-10038a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10038a0c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = 0;
      goto LAB_10038a28;
    }
    do {
      iVar2 = uVar3 * 0x30 + *(int *)(param_1 + 0x10);
LAB_10038a28:
      puVar1 = *(undefined4 **)(iVar2 + 0x28);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10038a74(puVar1);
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

