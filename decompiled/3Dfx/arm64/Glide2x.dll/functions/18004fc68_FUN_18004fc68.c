/*
 * FUN_18004fc68 at 18004fc68
 * undefined __cdecl FUN_18004fc68(undefined8 * param_1)
 * Address ranges: 18004fc68-18004fd3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fc68(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_1800658a8;
  FUN_180050240((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x253]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-599]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x25b]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x25f]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x263]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x267]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x26b]);
    thunk_FUN_18005fca0((LPVOID)puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_18004fd88(param_1);
  return;
}

