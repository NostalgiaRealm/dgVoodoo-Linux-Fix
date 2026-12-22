/*
 * FUN_1000721f at 1000721f
 * int * __fastcall FUN_1000721f(int param_1)
 * Address ranges: 1000721f-10007255
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1000721f(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + -4);
  iVar2 = *piVar1;
  iVar3 = iVar2 * 0x1c + param_1;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = iVar3 + -0x1c;
    FUN_10006ae8(iVar3);
  }
  FUN_100500a1(piVar1);
  return piVar1;
}

