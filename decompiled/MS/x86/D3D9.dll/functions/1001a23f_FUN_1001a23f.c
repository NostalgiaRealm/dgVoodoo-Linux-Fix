/*
 * FUN_1001a23f at 1001a23f
 * int * __fastcall FUN_1001a23f(int * param_1)
 * Address ranges: 1001a23f-1001a2e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1001a23f(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0x10a;
  local_8 = 0x10a;
  piVar1 = param_1;
  do {
    FUN_10028b1e(piVar1);
    piVar1 = piVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = param_1 + 0x10a0;
  do {
    FUN_10028b1e(piVar1);
    piVar1 = piVar1 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_10028b1e(param_1 + 0x2140);
  FUN_10028b1e(param_1 + 0x2150);
  FUN_10028b1e(param_1 + 0x2160);
  FUN_10028b1e(param_1 + 0x2170);
  FUN_10028b1e(param_1 + 0x2180);
  FUN_10028b1e(param_1 + 0x2190);
  FUN_10028b1e(param_1 + 0x21a0);
  FUN_10028b1e(param_1 + 0x21b0);
  FUN_10028b1e(param_1 + 0x21c0);
  return param_1;
}

