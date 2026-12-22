/*
 * FUN_100422a7 at 100422a7
 * undefined __fastcall FUN_100422a7(undefined4 * param_1)
 * Address ranges: 100422a7-100422db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100422a7(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100548e8;
  FUN_10042a60((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_100403a0((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1004274c(param_1);
  return;
}

