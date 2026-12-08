/*
 * FUN_100470e3 at 100470e3
 * undefined __fastcall FUN_100470e3(undefined4 * param_1)
 * Address ranges: 100470e3-10047117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100470e3(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10066180;
  FUN_100478b5((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_10045218((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100475a1(param_1);
  return;
}

