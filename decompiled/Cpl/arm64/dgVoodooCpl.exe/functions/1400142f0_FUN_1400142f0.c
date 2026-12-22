/*
 * FUN_1400142f0 at 1400142f0
 * undefined __cdecl FUN_1400142f0(undefined8 * param_1)
 * Address ranges: 1400142f0-14001437b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400142f0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_140029df0;
  thunk_FUN_1400257c0((LPVOID)param_1[100]);
  lVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1400257c0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x44;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1400257c0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  lVar1 = 0x10;
  puVar2 = param_1 + 0x24;
  do {
    puVar2 = puVar2 + -2;
    lVar1 = lVar1 + -1;
    thunk_FUN_1400257c0((LPVOID)*puVar2);
  } while (lVar1 != 0);
  *param_1 = &PTR_FUN_140029d50;
  return;
}

