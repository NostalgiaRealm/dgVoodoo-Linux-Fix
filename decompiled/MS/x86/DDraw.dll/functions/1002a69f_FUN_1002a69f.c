/*
 * FUN_1002a69f at 1002a69f
 * undefined __fastcall FUN_1002a69f(int * param_1)
 * Address ranges: 1002a69f-1002a6d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002a69f(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0xb;
  FUN_10022fc0(piVar1);
  iVar2 = FUN_10023682((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
    DAT_1006c215 = 1;
    (**(code **)(*param_1 + 0x2c))(1,0);
    DAT_1006c215 = 0;
  }
  return;
}

