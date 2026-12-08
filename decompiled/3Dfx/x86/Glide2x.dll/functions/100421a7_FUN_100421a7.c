/*
 * FUN_100421a7 at 100421a7
 * undefined __fastcall FUN_100421a7(undefined4 * param_1)
 * Address ranges: 100421a7-100421f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100421a7(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_100549e0;
  FUN_100424bb((int)param_1);
  thunk_FUN_1004f8f6((LPVOID)param_1[0x13c]);
  thunk_FUN_1004f8f6((LPVOID)param_1[0x131]);
  thunk_FUN_1004f8f6((LPVOID)param_1[0x12e]);
  puVar2 = param_1 + 0x127;
  iVar3 = 8;
  do {
    puVar1 = puVar2 + -0xd;
    puVar2 = puVar2 + -0xe;
    thunk_FUN_1004f8f6((LPVOID)*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

