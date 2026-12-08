/*
 * FUN_100045c8 at 100045c8
 * undefined __fastcall FUN_100045c8(int * param_1)
 * Address ranges: 100045c8-100045ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100045c8(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_1005eaf3(DAT_1006c210,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    FUN_1005e652(pHVar1,piVar2[7]);
    piVar2[7] = 0;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

