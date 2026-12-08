/*
 * FUN_1800311cc at 1800311cc
 * undefined __fastcall FUN_1800311cc(longlong * param_1)
 * Address ranges: 1800311cc-18003120e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800311cc(longlong *param_1)

{
  HWND pHVar1;
  longlong *plVar2;
  longlong lVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x28))();
  lVar3 = DAT_180112f20;
  plVar2 = FUN_1800f97f4(DAT_180112f20,(longlong)pHVar1);
  if (plVar2 != (longlong *)0x0) {
    lVar3 = FUN_1800f9208(lVar3,pHVar1,0x1800f9938);
    plVar2[6] = lVar3;
    SetRectEmpty((LPRECT)((longlong)plVar2 + 0x44));
  }
  return;
}

