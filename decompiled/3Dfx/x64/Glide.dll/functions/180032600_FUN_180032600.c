/*
 * FUN_180032600 at 180032600
 * undefined __fastcall FUN_180032600(longlong param_1)
 * Address ranges: 180032600-1800326a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032600(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(**(longlong **)(param_1 + 0x6b0) + 0x10))();
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8);
  uVar2 = (ulonglong)uVar1;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
  FUN_18004bd74(lVar3,uVar1,*(longlong **)(param_1 + 0x6b8));
  FUN_18004ba30(lVar3,uVar2,0x17,param_1 + 0x5c8);
  FUN_18004bc10(lVar3,uVar2,3,param_1 + 0x680,param_1 + 0x698);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x218 + lVar3 * 0x180) != 0) {
      FUN_180036538((uint *)(param_1 + 0x148 + lVar3 * 0x180));
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  return;
}

