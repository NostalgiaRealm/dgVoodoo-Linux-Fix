/*
 * FUN_18005af00 at 18005af00
 * undefined __cdecl FUN_18005af00(undefined8 * param_1)
 * Address ranges: 18005af00-18005af8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005af00(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_1800691b8;
  thunk_FUN_180063220((LPVOID)param_1[100]);
  lVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_180063220((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_180063220((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_180063220((LPVOID)*puVar2);
  } while (lVar1 != 0);
  *param_1 = &DAT_180069108;
  return;
}

