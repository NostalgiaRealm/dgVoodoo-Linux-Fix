/*
 * FUN_10045310 at 10045310
 * undefined __fastcall FUN_10045310(undefined4 * param_1)
 * Address ranges: 10045310-1004535f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10045310(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10057bf8;
  FUN_10045624((int)param_1);
  thunk_FUN_10052d96((LPVOID)param_1[0x13c]);
  thunk_FUN_10052d96((LPVOID)param_1[0x131]);
  thunk_FUN_10052d96((LPVOID)param_1[0x12e]);
  iVar2 = 8;
  puVar1 = param_1 + 0x127;
  do {
    thunk_FUN_10052d96((LPVOID)puVar1[-0xd]);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0xe;
  } while (iVar2 != 0);
  return;
}

