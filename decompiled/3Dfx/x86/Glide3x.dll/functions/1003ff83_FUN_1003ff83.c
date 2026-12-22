/*
 * FUN_1003ff83 at 1003ff83
 * undefined __fastcall FUN_1003ff83(int param_1)
 * Address ranges: 1003ff83-1003ffbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003ff83(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x628);
  *(int *)(param_1 + 0x628) = iVar1 + 1;
  if ((iVar1 == 0) && (uVar2 = 0, *(int *)(param_1 + 0x8e0) != 0)) {
    for (; uVar2 < *(uint *)(param_1 + 0x958); uVar2 = uVar2 + 1) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x954) + uVar2 * 4))();
    }
  }
  return;
}

