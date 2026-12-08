/*
 * FUN_1800546b8 at 1800546b8
 * undefined __cdecl FUN_1800546b8(undefined8 * param_1)
 * Address ranges: 1800546b8-18005478f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800546b8(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180069be8;
  FUN_180054ca0((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_180063830((LPVOID)puVar1[-0x253]);
    thunk_FUN_180063830((LPVOID)puVar1[-599]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x25b]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x25f]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x263]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x267]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x26b]);
    thunk_FUN_180063830((LPVOID)puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_1800547d8(param_1);
  return;
}

