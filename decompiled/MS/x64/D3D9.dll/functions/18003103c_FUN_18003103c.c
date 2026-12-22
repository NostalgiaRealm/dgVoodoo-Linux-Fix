/*
 * FUN_18003103c at 18003103c
 * undefined __fastcall FUN_18003103c(longlong * param_1)
 * Address ranges: 18003103c-18003107e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003103c(longlong *param_1)

{
  HWND pHVar1;
  longlong *plVar2;
  longlong lVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x28))();
  lVar3 = DAT_18010fd20;
  plVar2 = FUN_1800f71dc(DAT_18010fd20,(longlong)pHVar1);
  if (plVar2 != (longlong *)0x0) {
    lVar3 = FUN_1800f6c14(lVar3,pHVar1,0x1800f7320);
    plVar2[6] = lVar3;
    SetRectEmpty((LPRECT)((longlong)plVar2 + 0x44));
  }
  return;
}

