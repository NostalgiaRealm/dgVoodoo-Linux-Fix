/*
 * FUN_100481b6 at 100481b6
 * undefined __fastcall FUN_100481b6(undefined4 * param_1)
 * Address ranges: 100481b6-100481ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100481b6(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_1005afe0;
  FUN_1004896f((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_100462af((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1004865b(param_1);
  return;
}

