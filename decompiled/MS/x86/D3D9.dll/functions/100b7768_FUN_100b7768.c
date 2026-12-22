/*
 * FUN_100b7768 at 100b7768
 * undefined __fastcall FUN_100b7768(undefined4 * param_1)
 * Address ranges: 100b7768-100b77b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100b7768(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_D3DPERF_GetStatus_100d9cf0;
  FUN_100b7a7c((int)param_1);
  thunk_FUN_100d0aac((LPVOID)param_1[0x13c]);
  thunk_FUN_100d0aac((LPVOID)param_1[0x131]);
  thunk_FUN_100d0aac((LPVOID)param_1[0x12e]);
  iVar2 = 8;
  puVar1 = param_1 + 0x127;
  do {
    thunk_FUN_100d0aac((LPVOID)puVar1[-0xd]);
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -0xe;
  } while (iVar2 != 0);
  return;
}

