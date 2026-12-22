/*
 * FUN_180057be8 at 180057be8
 * undefined __cdecl FUN_180057be8(undefined8 * param_1)
 * Address ranges: 180057be8-180057c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057be8(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_180065f18;
  thunk_FUN_18005fca0((LPVOID)param_1[100]);
  lVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_18005fca0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_18005fca0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_18005fca0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  *param_1 = &DAT_180065e68;
  return;
}

