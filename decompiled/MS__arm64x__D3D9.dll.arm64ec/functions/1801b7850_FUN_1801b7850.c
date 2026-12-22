/*
 * FUN_1801b7850 at 1801b7850
 * undefined FUN_1801b7850(void)
 * Address ranges: 1801b7850-1801b78e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b7850(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180226798;
  param_1[3] = &PTR_FUN_1802256d8;
  param_1[4] = &PTR_D3DPERF_SetMarker_native_1802256c8;
  FUN_18021c0c0(param_1[0x201f]);
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  FUN_18021c0c0(0);
  param_1[4] = &PTR_D3DPERF_SetMarker_native_180226788;
  thunk_FUN_18021d968(param_1[9]);
  thunk_FUN_18021d968(param_1[8]);
  thunk_FUN_18021cec8(param_1[6]);
  thunk_FUN_18021cf04(param_1[5]);
  *param_1 = &PTR_FUN_180226930;
  return;
}

