/*
 * FUN_1002c260 at 1002c260
 * undefined __fastcall FUN_1002c260(int * param_1)
 * Address ranges: 1002c260-1002c297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c260(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100cdf9b(DAT_100e0a74,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    FUN_100cdb25(pHVar1,piVar2[7]);
    piVar2[7] = 0;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

