/*
 * FUN_180050b08 at 180050b08
 * undefined __cdecl FUN_180050b08(undefined8 * param_1)
 * Address ranges: 180050b08-180050bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050b08(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180065958;
  FUN_1800510f0((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x253]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-599]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x25b]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x25f]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x263]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x267]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x26b]);
    thunk_FUN_18005fcd8((LPVOID)puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_180050c28(param_1);
  return;
}

