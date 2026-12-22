/*
 * FUN_100401c9 at 100401c9
 * undefined __fastcall FUN_100401c9(undefined4 * param_1)
 * Address ranges: 100401c9-100401fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100401c9(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100b3844;
  *puVar1 = &PTR_FUN_100b36d0;
  FUN_1002fd2c((int)puVar1);
  *puVar1 = &PTR_FUN_100b36d0;
  thunk_FUN_100ae36c((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100b346c;
  return;
}

