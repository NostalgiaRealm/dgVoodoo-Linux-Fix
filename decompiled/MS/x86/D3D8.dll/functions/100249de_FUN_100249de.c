/*
 * FUN_100249de at 100249de
 * undefined __fastcall FUN_100249de(int * param_1)
 * Address ranges: 100249de-10024a13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100249de(int *param_1)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  
  pHVar1 = (HWND)(**(code **)(*param_1 + 0x14))();
  piVar2 = FUN_100ab86e(DAT_100bc2b4,(int)pHVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_100ab3f8(pHVar1,0x100ab965);
    piVar2[7] = iVar3;
    SetRectEmpty((LPRECT)(piVar2 + 0xb));
  }
  return;
}

