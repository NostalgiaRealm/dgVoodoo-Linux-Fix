/*
 * FUN_10028081 at 10028081
 * undefined __fastcall FUN_10028081(undefined4 * param_1)
 * Address ranges: 10028081-100280b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10028081(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_1005fd48;
  *puVar1 = &PTR_LAB_1005fbf0;
  FUN_1001ae52((int)puVar1);
  *puVar1 = &PTR_LAB_1005fbf0;
  thunk_FUN_1005cb9c((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_1005f9c8;
  return;
}

