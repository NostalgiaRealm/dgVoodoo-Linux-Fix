/*
 * FUN_1002c2d8 at 1002c2d8
 * undefined __fastcall FUN_1002c2d8(int * param_1)
 * Address ranges: 1002c2d8-1002c30d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c2d8(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100cd6c1(DAT_100dfa74,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_100cd244(pHVar1,0x100cd7b8);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

