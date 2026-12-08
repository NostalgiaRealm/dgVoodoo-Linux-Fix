/*
 * FUN_10042537 at 10042537
 * undefined __fastcall FUN_10042537(undefined4 * param_1)
 * Address ranges: 10042537-10042586
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10042537(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_100549e0;
  FUN_1004284b((int)param_1);
  thunk_FUN_1004fc76((LPVOID)param_1[0x13c]);
  thunk_FUN_1004fc76((LPVOID)param_1[0x131]);
  thunk_FUN_1004fc76((LPVOID)param_1[0x12e]);
  puVar2 = param_1 + 0x127;
  iVar3 = 8;
  do {
    puVar1 = puVar2 + -0xd;
    puVar2 = puVar2 + -0xe;
    thunk_FUN_1004fc76((LPVOID)*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

