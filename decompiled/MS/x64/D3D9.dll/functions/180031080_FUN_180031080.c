/*
 * FUN_180031080 at 180031080
 * undefined __fastcall FUN_180031080(longlong * param_1)
 * Address ranges: 180031080-1800310c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031080(longlong *param_1)

{
  HWND pHVar1;
  longlong *plVar2;
  longlong lVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x28))();
  lVar3 = DAT_18010fd20;
  plVar2 = FUN_1800f71dc(DAT_18010fd20,(longlong)pHVar1);
  if (plVar2 != (longlong *)0x0) {
    FUN_1800f6c14(lVar3,pHVar1,plVar2[6]);
    plVar2[6] = 0;
    SetRectEmpty((LPRECT)((longlong)plVar2 + 0x44));
  }
  return;
}

