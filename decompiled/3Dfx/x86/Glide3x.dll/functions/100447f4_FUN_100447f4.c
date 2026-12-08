/*
 * FUN_100447f4 at 100447f4
 * undefined __fastcall FUN_100447f4(undefined4 * param_1)
 * Address ranges: 100447f4-10044828
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100447f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10057b70;
  FUN_10044fb1((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_100428f5((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_10044c9d(param_1);
  return;
}

