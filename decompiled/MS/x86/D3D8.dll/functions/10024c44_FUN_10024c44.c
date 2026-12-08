/*
 * FUN_10024c44 at 10024c44
 * undefined __fastcall FUN_10024c44(int * param_1)
 * Address ranges: 10024c44-10024c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024c44(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100aad0e(DAT_100ba2b4,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    FUN_100aa891(pHVar1,piVar2[7]);
    piVar2[7] = 0;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

