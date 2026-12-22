/*
 * FUN_1007ca30 at 1007ca30
 * undefined FUN_1007ca30(void)
 * Address ranges: 1007ca30-1007cacb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ca30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_100a3260;
  FUN_10087ac0(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10087ac0(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10087ac0(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10087ac0(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_100a3208;
  return;
}

