/*
 * FUN_1003c7db at 1003c7db
 * undefined __fastcall FUN_1003c7db(undefined4 * param_1)
 * Address ranges: 1003c7db-1003c816
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003c7db(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_10060030;
  puVar1 = param_1 + 0x5f7;
  param_1[0x5f6] = &PTR_LAB_1006002c;
  thunk_FUN_1005cb9c((LPVOID)*puVar1);
  *puVar1 = 0;
  param_1[0x5f8] = 0;
  param_1[0x5f9] = 0;
  FUN_100057c0(puVar1);
  FUN_1003dacd(param_1);
  return;
}

