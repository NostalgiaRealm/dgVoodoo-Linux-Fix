/*
 * FUN_1800dab18 at 1800dab18
 * undefined FUN_1800dab18(void)
 * Address ranges: 1800dab18-1800daba3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dab18(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_180234a28;
  thunk_FUN_1800ffb38(param_1[100]);
  lVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1800ffb38(*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1800ffb38(*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1800ffb38(*puVar2);
  } while (lVar1 != 0);
  *param_1 = &PTR_FUN_180234978;
  return;
}

