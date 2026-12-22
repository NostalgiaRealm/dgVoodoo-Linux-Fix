/*
 * FUN_1800da76c at 1800da76c
 * undefined __fastcall FUN_1800da76c(undefined8 * param_1)
 * Address ranges: 1800da76c-1800da7c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800da76c(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180104ad8;
  FUN_1800dc778((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_1800d7e24((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_1800dc2b0(param_1);
  return;
}

