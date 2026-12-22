/*
 * FUN_1801f37c0 at 1801f37c0
 * undefined FUN_1801f37c0(void)
 * Address ranges: 1801f37c0-1801f384b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f37c0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_1802316c0;
  FUN_18021c0c0(param_1[100]);
  lVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    FUN_18021c0c0(*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    FUN_18021c0c0(*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    FUN_18021c0c0(*puVar2);
  } while (lVar1 != 0);
  *param_1 = &PTR_FUN_180231610;
  return;
}

