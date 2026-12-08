/*
 * FUN_10027e1b at 10027e1b
 * undefined __fastcall FUN_10027e1b(undefined4 * param_1)
 * Address ranges: 10027e1b-10027e4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10027e1b(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_1005fd50;
  *puVar1 = &PTR_LAB_1005fbf8;
  FUN_1001b171((int)puVar1);
  *puVar1 = &PTR_LAB_1005fbf8;
  thunk_FUN_1005c92c((LPVOID)param_1[10]);
  *param_1 = &PTR_FUN_1005f9d0;
  return;
}

