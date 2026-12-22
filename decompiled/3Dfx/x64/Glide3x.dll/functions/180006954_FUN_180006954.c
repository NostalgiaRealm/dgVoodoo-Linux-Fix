/*
 * FUN_180006954 at 180006954
 * undefined __fastcall FUN_180006954(longlong param_1)
 * Address ranges: 180006954-1800069ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006954(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    for (iVar2 = iVar3; iVar2 < *(int *)(lVar1 + 0x833); iVar2 = iVar2 + 1) {
      *(int *)(*(longlong *)(param_1 + 0x18) + 0x330 + (longlong)iVar2 * 0x4e8) = iVar3;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x334 + (longlong)iVar2 * 0x4e8) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x82f);
      lVar1 = *(longlong *)(param_1 + 0x30);
      iVar3 = iVar3 + *(int *)(lVar1 + 0x82f);
    }
  }
  return;
}

