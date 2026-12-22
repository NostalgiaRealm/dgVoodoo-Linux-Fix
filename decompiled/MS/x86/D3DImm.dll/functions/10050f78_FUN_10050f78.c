/*
 * FUN_10050f78 at 10050f78
 * undefined __fastcall FUN_10050f78(undefined4 * param_1)
 * Address ranges: 10050f78-10050fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10050f78(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_10060bbc;
  FUN_1005128c((int)param_1);
  thunk_FUN_1005cb9c((LPVOID)param_1[0x13c]);
  thunk_FUN_1005cb9c((LPVOID)param_1[0x131]);
  thunk_FUN_1005cb9c((LPVOID)param_1[0x12e]);
  iVar2 = 8;
  puVar1 = param_1 + 0x127;
  do {
    thunk_FUN_1005cb9c((LPVOID)puVar1[-0xd]);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0xe;
  } while (iVar2 != 0);
  return;
}

