/*
 * FUN_1004cb0e at 1004cb0e
 * undefined __fastcall FUN_1004cb0e(undefined4 * param_1)
 * Address ranges: 1004cb0e-1004cb3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004cb0e(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100d6e34;
  *puVar1 = &PTR_FUN_100d6c6c;
  FUN_10039821((int)puVar1);
  *puVar1 = &PTR_FUN_100d6c6c;
  thunk_FUN_100d0aac((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100d6978;
  return;
}

