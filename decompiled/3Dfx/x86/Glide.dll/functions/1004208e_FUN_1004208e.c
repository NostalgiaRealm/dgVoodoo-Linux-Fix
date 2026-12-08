/*
 * FUN_1004208e at 1004208e
 * undefined __fastcall FUN_1004208e(undefined4 * param_1)
 * Address ranges: 1004208e-100420c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004208e(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10054918;
  FUN_1004284b((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_1004018f((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10042537(param_1);
  return;
}

