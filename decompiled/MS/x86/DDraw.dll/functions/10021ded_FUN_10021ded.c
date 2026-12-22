/*
 * FUN_10021ded at 10021ded
 * undefined __fastcall FUN_10021ded(undefined4 * param_1)
 * Address ranges: 10021ded-10021e58
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10021ded(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10064690;
  param_1[4] = &PTR_FUN_1006463c;
  param_1[0xe] = &PTR_FUN_10064618;
  param_1[0x55] = &PTR_LAB_100645b8;
  thunk_FUN_10061061((LPVOID)param_1[0x59]);
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  thunk_FUN_10061061((LPVOID)param_1[0x5c]);
  thunk_FUN_10061061((LPVOID)param_1[0x59]);
  FUN_100012c0(param_1 + 0x56);
  FUN_100239ec(param_1);
  return;
}

