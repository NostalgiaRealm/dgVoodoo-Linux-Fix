/*
 * FUN_10091f77 at 10091f77
 * undefined __fastcall FUN_10091f77(undefined4 * param_1)
 * Address ranges: 10091f77-1009200b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10091f77(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d7d7c;
  param_1[0x19a9] = &PTR_LAB_100d2540;
  param_1[0x19ad] = &PTR_FUN_100d7b64;
  FUN_100906d0((void *)param_1[0x19be],(int)param_1);
  FUN_10090d59(param_1[0x19be] + 0x70);
  thunk_FUN_100d019c((LPVOID)param_1[0x19e7]);
  thunk_FUN_100d019c((LPVOID)param_1[0x19e4]);
  thunk_FUN_100d019c((LPVOID)param_1[0x19e1]);
  thunk_FUN_100d019c((LPVOID)param_1[0x19dd]);
  FUN_10008882(param_1 + 0x19d9);
  FUN_10008882(param_1 + 0x19d4);
  FUN_10091f5c(param_1 + 0x19c6);
  FUN_10001356(param_1);
  return;
}

