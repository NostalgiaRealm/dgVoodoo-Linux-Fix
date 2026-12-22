/*
 * FUN_1002a216 at 1002a216
 * undefined __fastcall FUN_1002a216(int * param_1)
 * Address ranges: 1002a216-1002a24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002a216(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0xb;
  FUN_100229b8(piVar1);
  iVar2 = FUN_1002307a((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
    DAT_1006c215 = 1;
    (**(code **)(*param_1 + 0x2c))(1,0);
    DAT_1006c215 = 0;
  }
  return;
}

