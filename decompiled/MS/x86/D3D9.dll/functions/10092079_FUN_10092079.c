/*
 * FUN_10092079 at 10092079
 * undefined __fastcall FUN_10092079(undefined4 * param_1)
 * Address ranges: 10092079-1009210d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10092079(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d8230;
  param_1[0x19a9] = &PTR_LAB_100d2540;
  param_1[0x19ad] = &PTR_FUN_100d8018;
  FUN_1009081b((void *)param_1[0x19be],(int)param_1);
  FUN_10090e71(param_1[0x19be] + 0x70);
  thunk_FUN_100d0aac((LPVOID)param_1[0x19e7]);
  thunk_FUN_100d0aac((LPVOID)param_1[0x19e4]);
  thunk_FUN_100d0aac((LPVOID)param_1[0x19e1]);
  thunk_FUN_100d0aac((LPVOID)param_1[0x19dd]);
  FUN_10008800(param_1 + 0x19d9);
  FUN_10008800(param_1 + 0x19d4);
  FUN_1009205e(param_1 + 0x19c6);
  FUN_10001356(param_1);
  return;
}

