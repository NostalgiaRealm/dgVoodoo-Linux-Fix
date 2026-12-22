/*
 * FUN_10072a40 at 10072a40
 * undefined FUN_10072a40(void)
 * Address ranges: 10072a40-10072adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072a40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_100c0e00;
  FUN_1009ed30(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1009ed30(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1009ed30(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_1009ed30(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_100c0da8;
  return;
}

