/*
 * FUN_1008cd14 at 1008cd14
 * undefined __fastcall FUN_1008cd14(undefined4 * param_1)
 * Address ranges: 1008cd14-1008cd52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008cd14(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d77d8;
  param_1[3] = &PTR_FUN_100d7004;
  thunk_FUN_100d019c((LPVOID)param_1[0x4026]);
  param_1[0x4026] = 0;
  param_1[0x4027] = 0;
  param_1[0x4028] = 0;
  thunk_FUN_100d019c((LPVOID)0x0);
  *param_1 = &PTR_FUN_100d78a4;
  return;
}

