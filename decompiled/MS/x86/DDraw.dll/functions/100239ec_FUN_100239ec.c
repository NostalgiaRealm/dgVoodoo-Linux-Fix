/*
 * FUN_100239ec at 100239ec
 * undefined __fastcall FUN_100239ec(undefined4 * param_1)
 * Address ranges: 100239ec-10023a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100239ec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10064a90;
  param_1[4] = &PTR_FUN_1006463c;
  param_1[0xe] = &PTR_FUN_10064618;
  FUN_10024f83((uint)param_1);
  thunk_FUN_10061061((LPVOID)param_1[0x50]);
  thunk_FUN_10061061((LPVOID)param_1[0x4d]);
  thunk_FUN_10061061((LPVOID)param_1[0x4a]);
  thunk_FUN_10061061((LPVOID)param_1[0x43]);
  FUN_100036ed(param_1 + 4);
  *param_1 = &PTR_FUN_10064aec;
  FUN_10001b13(param_1 + 0xf);
  return;
}

