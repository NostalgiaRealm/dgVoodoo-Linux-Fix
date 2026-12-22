/*
 * FUN_1004865b at 1004865b
 * undefined __fastcall FUN_1004865b(undefined4 * param_1)
 * Address ranges: 1004865b-100486aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004865b(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_1005b0a8;
  FUN_1004896f((int)param_1);
  thunk_FUN_100560e6((LPVOID)param_1[0x13c]);
  thunk_FUN_100560e6((LPVOID)param_1[0x131]);
  thunk_FUN_100560e6((LPVOID)param_1[0x12e]);
  iVar2 = 8;
  puVar1 = param_1 + 0x127;
  do {
    thunk_FUN_100560e6((LPVOID)puVar1[-0xd]);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0xe;
  } while (iVar2 != 0);
  return;
}

