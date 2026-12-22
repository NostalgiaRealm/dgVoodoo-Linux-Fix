/*
 * FUN_1002c22a at 1002c22a
 * undefined __fastcall FUN_1002c22a(int * param_1)
 * Address ranges: 1002c22a-1002c25f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c22a(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100cdf9b(DAT_100e0a74,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_100cdb25(pHVar1,0x100ce092);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

