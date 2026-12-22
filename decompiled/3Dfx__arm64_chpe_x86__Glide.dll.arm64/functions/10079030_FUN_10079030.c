/*
 * FUN_10079030 at 10079030
 * undefined FUN_10079030(void)
 * Address ranges: 10079030-100790cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079030(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_1009f414;
  FUN_10083f80(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10083f80(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10083f80(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10083f80(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_1009f3bc;
  return;
}

