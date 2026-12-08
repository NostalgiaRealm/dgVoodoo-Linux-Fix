/*
 * FUN_10024c0e at 10024c0e
 * undefined __fastcall FUN_10024c0e(int * param_1)
 * Address ranges: 10024c0e-10024c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024c0e(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100aad0e(DAT_100ba2b4,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_100aa891(pHVar1,0x100aae05);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

