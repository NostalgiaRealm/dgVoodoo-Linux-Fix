/*
 * FUN_1003f7db at 1003f7db
 * undefined __fastcall FUN_1003f7db(undefined4 * param_1)
 * Address ranges: 1003f7db-1003f80c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f7db(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100b23c4;
  *puVar1 = &PTR_FUN_100b2250;
  FUN_1002ff53((int)puVar1);
  *puVar1 = &PTR_FUN_100b2250;
  thunk_FUN_100ad7ec((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100b1fec;
  return;
}

