/*
 * FUN_100475a1 at 100475a1
 * undefined __fastcall FUN_100475a1(undefined4 * param_1)
 * Address ranges: 100475a1-100475f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100475a1(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_LAB_10066248;
  FUN_100478b5((int)param_1);
  thunk_FUN_10060ef1((LPVOID)param_1[0x13c]);
  thunk_FUN_10060ef1((LPVOID)param_1[0x131]);
  thunk_FUN_10060ef1((LPVOID)param_1[0x12e]);
  puVar2 = param_1 + 0x127;
  iVar3 = 8;
  do {
    puVar1 = puVar2 + -0xd;
    puVar2 = puVar2 + -0xe;
    thunk_FUN_10060ef1((LPVOID)*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

