/*
 * FUN_1000848e at 1000848e
 * int * __fastcall FUN_1000848e(int * param_1)
 * Address ranges: 1000848e-1000852e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1000848e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0xe;
  local_8 = 0xe;
  piVar1 = param_1;
  do {
    FUN_100135ce(piVar1);
    piVar1 = piVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = param_1 + 0xe0;
  do {
    FUN_100135ce(piVar1);
    piVar1 = piVar1 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_100135ce(param_1 + 0x1c0);
  FUN_100135ce(param_1 + 0x1d0);
  FUN_100135ce(param_1 + 0x1e0);
  FUN_100135ce(param_1 + 0x1f0);
  FUN_100135ce(param_1 + 0x200);
  FUN_100135ce(param_1 + 0x210);
  FUN_100135ce(param_1 + 0x220);
  FUN_100135ce(param_1 + 0x230);
  FUN_100135ce(param_1 + 0x240);
  return param_1;
}

