/*
 * FUN_180023b40 at 180023b40
 * undefined __fastcall FUN_180023b40(longlong param_1)
 * Address ranges: 180023b40-180023bca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023b40(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  do {
    FUN_180041984((longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18),
                  *(longlong *)(param_1 + 0x650 + lVar2 * 8));
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  lVar2 = 0;
  do {
    lVar3 = lVar2;
    plVar1 = (longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18);
    FUN_180041984(plVar1,*(longlong *)(param_1 + 0x598 + lVar3 * 8));
    lVar2 = lVar3 + 1;
  } while (lVar3 + 1 != 0x17);
  FUN_180045b78(plVar1,(int)lVar3 - 0x13,param_1 + 0x650);
  FUN_180045b78(plVar1,0x17,param_1 + 0x598);
  return;
}

