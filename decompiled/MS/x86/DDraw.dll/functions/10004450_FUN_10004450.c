/*
 * FUN_10004450 at 10004450
 * undefined __fastcall FUN_10004450(int * param_1)
 * Address ranges: 10004450-10004485
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004450(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_1005ec3f(DAT_1006c210,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_1005e7a5(pHVar1,0x1005ed36);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

