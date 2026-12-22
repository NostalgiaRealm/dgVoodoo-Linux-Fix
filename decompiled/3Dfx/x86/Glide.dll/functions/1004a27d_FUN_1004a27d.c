/*
 * FUN_1004a27d at 1004a27d
 * undefined __fastcall FUN_1004a27d(undefined4 * param_1)
 * Address ranges: 1004a27d-1004a2ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004a27d(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  puVar2 = param_1 + 0x94;
  *param_1 = &PTR_FUN_10055e48;
  thunk_FUN_100503f6((LPVOID)*puVar2);
  iVar1 = 0x10;
  local_8 = 0x10;
  do {
    puVar2 = puVar2 + -3;
    thunk_FUN_100503f6((LPVOID)*puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  puVar2 = param_1 + 100;
  do {
    puVar2 = puVar2 + -3;
    thunk_FUN_100503f6((LPVOID)*puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = param_1 + 0x34;
  do {
    puVar2 = puVar2 + -3;
    thunk_FUN_100503f6((LPVOID)*puVar2);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *param_1 = &PTR_FUN_10055df0;
  return;
}

