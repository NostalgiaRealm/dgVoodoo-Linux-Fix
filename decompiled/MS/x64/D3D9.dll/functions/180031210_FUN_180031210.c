/*
 * FUN_180031210 at 180031210
 * undefined __fastcall FUN_180031210(longlong * param_1)
 * Address ranges: 180031210-180031253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031210(longlong *param_1)

{
  HWND pHVar1;
  longlong *plVar2;
  longlong lVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x28))();
  lVar3 = DAT_180112f20;
  plVar2 = FUN_1800f97f4(DAT_180112f20,(longlong)pHVar1);
  if (plVar2 != (longlong *)0x0) {
    FUN_1800f9208(lVar3,pHVar1,plVar2[6]);
    plVar2[6] = 0;
    SetRectEmpty((LPRECT)((longlong)plVar2 + 0x44));
  }
  return;
}

