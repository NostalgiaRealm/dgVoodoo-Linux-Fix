/*
 * FUN_1002dfef at 1002dfef
 * int * __fastcall FUN_1002dfef(int param_1)
 * Address ranges: 1002dfef-1002e025
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1002dfef(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + -4);
  iVar2 = *piVar1;
  iVar3 = iVar2 * 0x1c + param_1;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = iVar3 + -0x1c;
    FUN_1002d8b8(iVar3);
  }
  FUN_10052dc1(piVar1);
  return piVar1;
}

