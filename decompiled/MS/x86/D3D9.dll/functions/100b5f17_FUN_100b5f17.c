/*
 * FUN_100b5f17 at 100b5f17
 * undefined __fastcall FUN_100b5f17(undefined4 * param_1)
 * Address ranges: 100b5f17-100b5f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100b5f17(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100d9bd8;
  FUN_100b7a7c((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_100b3bf8((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100b7768(param_1);
  return;
}

