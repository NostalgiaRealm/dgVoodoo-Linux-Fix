/*
 * FUN_180025f50 at 180025f50
 * undefined __fastcall FUN_180025f50(longlong param_1)
 * Address ranges: 180025f50-180025fc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025f50(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(**(longlong **)(param_1 + 0xcb0) + 0x10))();
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
  uVar2 = (ulonglong)uVar1;
  FUN_18004f0d8(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),uVar1,
                *(longlong **)(param_1 + 0xcb8));
  FUN_180024720(param_1,uVar2);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x218 + lVar3 * 0x180) != 0) {
      FUN_180029a9c((uint *)(param_1 + 0x148 + lVar3 * 0x180));
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 7);
  return;
}

