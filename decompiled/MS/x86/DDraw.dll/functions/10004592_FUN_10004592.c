/*
 * FUN_10004592 at 10004592
 * undefined __fastcall FUN_10004592(int * param_1)
 * Address ranges: 10004592-100045c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004592(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_1005eaf3(DAT_1006c210,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_1005e652(pHVar1,0x1005ebea);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

