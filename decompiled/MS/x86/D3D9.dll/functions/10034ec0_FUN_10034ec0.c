/*
 * FUN_10034ec0 at 10034ec0
 * undefined __fastcall FUN_10034ec0(undefined4 * param_1)
 * Address ranges: 10034ec0-10034f52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10034ec0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d62e4;
  FUN_1002f380((int)param_1);
  FUN_10038a0c((int)(param_1 + 0x3dc4));
  thunk_FUN_100d019c((LPVOID)param_1[0x3dc7]);
  param_1[0x3dc7] = 0;
  param_1[0x3dc8] = 0;
  param_1[0x3dca] = 0;
  param_1[0x3dc9] = 0;
  thunk_FUN_100d019c((LPVOID)param_1[0x3dbd]);
  FUN_100378c9((int)(param_1 + 0x3db7));
  thunk_FUN_100d019c((LPVOID)param_1[0x3db9]);
  param_1[0x3db9] = 0;
  param_1[0x3dba] = 0;
  param_1[0x3dbc] = 0;
  param_1[0x3dbb] = 0;
  *param_1 = &PTR_FUN_100d63f4;
  FUN_100d025d((LPVOID)param_1[-1]);
  return;
}

