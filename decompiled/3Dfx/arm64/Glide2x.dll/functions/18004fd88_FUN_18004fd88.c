/*
 * FUN_18004fd88 at 18004fd88
 * undefined __cdecl FUN_18004fd88(undefined8 * param_1)
 * Address ranges: 18004fd88-18004fdeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fd88(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  *param_1 = &PTR__guEncodeRLE16_16_1800659c8;
  FUN_180050240((longlong)param_1);
  thunk_FUN_18005fca0((LPVOID)param_1[0xd2]);
  thunk_FUN_18005fca0((LPVOID)param_1[0xcb]);
  thunk_FUN_18005fca0((LPVOID)param_1[0xc9]);
  lVar3 = 8;
  puVar2 = param_1 + 0xc3;
  do {
    puVar1 = puVar2 + -0xb;
    lVar3 = lVar3 + -1;
    puVar2 = puVar2 + -0xc;
    thunk_FUN_18005fca0((LPVOID)*puVar1);
  } while (lVar3 != 0);
  return;
}

