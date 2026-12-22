/*
 * FUN_180024fc0 at 180024fc0
 * undefined __fastcall FUN_180024fc0(longlong param_1)
 * Address ranges: 180024fc0-180025061
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024fc0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(**(longlong **)(param_1 + 0xcb0) + 0x10))();
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
  uVar2 = (ulonglong)uVar1;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330);
  FUN_18004dc80(lVar3,uVar1,*(longlong **)(param_1 + 0xcb8));
  FUN_18004d93c(lVar3,uVar2,0x17,param_1 + 0xbc8);
  FUN_18004db1c(lVar3,uVar2,3,param_1 + 0xc80,param_1 + 0xc98);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x218 + lVar3 * 0x180) != 0) {
      FUN_180028b24((uint *)(param_1 + 0x148 + lVar3 * 0x180));
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 7);
  return;
}

