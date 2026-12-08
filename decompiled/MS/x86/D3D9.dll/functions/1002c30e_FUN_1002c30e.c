/*
 * FUN_1002c30e at 1002c30e
 * undefined __fastcall FUN_1002c30e(int * param_1)
 * Address ranges: 1002c30e-1002c345
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c30e(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100cd6c1(DAT_100dfa74,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    FUN_100cd244(pHVar1,piVar2[7]);
    piVar2[7] = 0;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

