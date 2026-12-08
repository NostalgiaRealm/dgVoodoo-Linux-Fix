/*
 * FUN_1002ecc0 at 1002ecc0
 * undefined __fastcall FUN_1002ecc0(int param_1)
 * Address ranges: 1002ecc0-1002ed27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ecc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar2 = 0;
      goto LAB_1002ecdc;
    }
    do {
      iVar2 = uVar3 * 0x28 + *(int *)(param_1 + 0x10);
LAB_1002ecdc:
      puVar1 = *(undefined4 **)(iVar2 + 0x20);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_1002ed28(puVar1);
        FUN_100ad7ec(puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x14));
  }
  thunk_FUN_100ad7ec(*(LPVOID *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

