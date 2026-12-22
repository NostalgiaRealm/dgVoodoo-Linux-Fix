/*
 * FUN_10018d40 at 10018d40
 * undefined __fastcall FUN_10018d40(undefined4 * param_1)
 * Address ranges: 10018d40-10018dd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10018d40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1005f854;
  FUN_10014a90((int)param_1);
  FUN_1001a3dd((int)(param_1 + 0x76c));
  thunk_FUN_1005cb9c((LPVOID)param_1[0x76f]);
  param_1[0x76f] = 0;
  param_1[0x770] = 0;
  param_1[0x772] = 0;
  param_1[0x771] = 0;
  thunk_FUN_1005cb9c((LPVOID)param_1[0x765]);
  FUN_10019e64((int)(param_1 + 0x75f));
  thunk_FUN_1005cb9c((LPVOID)param_1[0x761]);
  param_1[0x761] = 0;
  param_1[0x762] = 0;
  param_1[0x764] = 0;
  param_1[0x763] = 0;
  *param_1 = &PTR_FUN_1005f90c;
  FUN_1005cbc7((LPVOID)param_1[-1]);
  return;
}

