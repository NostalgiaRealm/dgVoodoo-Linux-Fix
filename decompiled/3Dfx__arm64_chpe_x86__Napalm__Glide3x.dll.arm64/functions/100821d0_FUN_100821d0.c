/*
 * FUN_100821d0 at 100821d0
 * undefined FUN_100821d0(void)
 * Address ranges: 100821d0-1008226b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100821d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_100a9640;
  FUN_1008d260(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1008d260(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1008d260(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1008d260(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_100a95e8;
  return;
}

