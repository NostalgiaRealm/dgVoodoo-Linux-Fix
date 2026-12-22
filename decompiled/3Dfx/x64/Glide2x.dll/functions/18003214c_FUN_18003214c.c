/*
 * FUN_18003214c at 18003214c
 * undefined __fastcall FUN_18003214c(longlong param_1)
 * Address ranges: 18003214c-1800321ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003214c(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(**(longlong **)(param_1 + 0x6b0) + 0x10))();
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8);
  uVar2 = (ulonglong)uVar1;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
  FUN_18004b8c0(lVar3,uVar1,*(longlong **)(param_1 + 0x6b8));
  FUN_18004b57c(lVar3,uVar2,0x17,param_1 + 0x5c8);
  FUN_18004b75c(lVar3,uVar2,3,param_1 + 0x680,param_1 + 0x698);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x218 + lVar3 * 0x180) != 0) {
      FUN_180036084((uint *)(param_1 + 0x148 + lVar3 * 0x180));
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  return;
}

