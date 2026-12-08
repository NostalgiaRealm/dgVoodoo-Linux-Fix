/*
 * FUN_1003f8f4 at 1003f8f4
 * undefined __fastcall FUN_1003f8f4(undefined4 * param_1)
 * Address ranges: 1003f8f4-1003f925
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003f8f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_100b23dc;
  *puVar1 = &PTR_FUN_100b2250;
  FUN_1002ff53((int)puVar1);
  *puVar1 = &PTR_FUN_100b2250;
  thunk_FUN_100ad7ec((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_100b1fec;
  return;
}

