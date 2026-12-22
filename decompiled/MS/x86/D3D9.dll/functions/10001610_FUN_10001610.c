/*
 * FUN_10001610 at 10001610
 * int * __fastcall FUN_10001610(int param_1)
 * Address ranges: 10001610-1000164a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_10001610(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + -4);
  iVar3 = *piVar1;
  puVar2 = (undefined4 *)(iVar3 * 0x20 + param_1);
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar2 + -8;
    FUN_1000164b(puVar2);
  }
  FUN_100d0ad7(piVar1);
  return piVar1;
}

