/*
 * FUN_1800504e8 at 1800504e8
 * undefined __cdecl FUN_1800504e8(undefined8 * param_1)
 * Address ranges: 1800504e8-1800505bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800504e8(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_1800668a8;
  FUN_180050ac0((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    thunk_FUN_180060520((LPVOID)puVar1[-0x253]);
    thunk_FUN_180060520((LPVOID)puVar1[-599]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x25b]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x25f]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x263]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x267]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x26b]);
    thunk_FUN_180060520((LPVOID)puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_180050608(param_1);
  return;
}

