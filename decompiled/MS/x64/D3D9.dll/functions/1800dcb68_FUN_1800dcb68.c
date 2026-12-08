/*
 * FUN_1800dcb68 at 1800dcb68
 * undefined __fastcall FUN_1800dcb68(undefined8 * param_1)
 * Address ranges: 1800dcb68-1800dcbc0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dcb68(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_1801076a8;
  FUN_1800deaec((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_1800da04c((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_1800de624(param_1);
  return;
}

