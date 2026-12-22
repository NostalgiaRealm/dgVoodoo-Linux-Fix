/*
 * FUN_1800d7760 at 1800d7760
 * undefined __fastcall FUN_1800d7760(undefined8 * param_1)
 * Address ranges: 1800d7760-1800d77e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d7760(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1 + 100;
  *param_1 = &PTR_FUN_1801046a0;
  FUN_1800f9cf0((LPVOID)*puVar2);
  lVar1 = 0x10;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800f9cf0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800f9cf0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800f9cf0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *param_1 = &PTR_FUN_1801045f0;
  return;
}

