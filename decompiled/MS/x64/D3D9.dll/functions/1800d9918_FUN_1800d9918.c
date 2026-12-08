/*
 * FUN_1800d9918 at 1800d9918
 * undefined __fastcall FUN_1800d9918(undefined8 * param_1)
 * Address ranges: 1800d9918-1800d999d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d9918(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1 + 100;
  *param_1 = &PTR_FUN_180107268;
  FUN_1800fc3d0((LPVOID)*puVar2);
  lVar1 = 0x10;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800fc3d0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800fc3d0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    FUN_1800fc3d0((LPVOID)*puVar2);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *param_1 = &PTR_FUN_1801071b8;
  return;
}

