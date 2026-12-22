/*
 * FUN_100402e2 at 100402e2
 * undefined __fastcall FUN_100402e2(undefined4 * param_1)
 * Address ranges: 100402e2-10040313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100402e2(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100b385c;
  *puVar1 = &PTR_FUN_100b36d0;
  FUN_1002fd2c((int)puVar1);
  *puVar1 = &PTR_FUN_100b36d0;
  thunk_FUN_100ae36c((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100b346c;
  return;
}

