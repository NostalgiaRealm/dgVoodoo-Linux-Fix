/*
 * FUN_10089f45 at 10089f45
 * int * __fastcall FUN_10089f45(int param_1)
 * Address ranges: 10089f45-10089f7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_10089f45(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + -4);
  iVar2 = *piVar1;
  iVar3 = iVar2 * 0x1c + param_1;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = iVar3 + -0x1c;
    FUN_1008980b(iVar3);
  }
  FUN_100ad817(piVar1);
  return piVar1;
}

