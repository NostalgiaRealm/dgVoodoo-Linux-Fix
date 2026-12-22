/*
 * FUN_10044e6b at 10044e6b
 * undefined __fastcall FUN_10044e6b(undefined4 * param_1)
 * Address ranges: 10044e6b-10044e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10044e6b(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10057b30;
  FUN_10045624((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_10042f64((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10045310(param_1);
  return;
}

