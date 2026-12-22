/*
 * FUN_180006c00 at 180006c00
 * undefined __cdecl FUN_180006c00(undefined8 * param_1)
 * Address ranges: 180006c00-180006c63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006c00(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_180062638;
  thunk_FUN_180060520((LPVOID)param_1[0x28]);
  thunk_FUN_180060520((LPVOID)param_1[0x26]);
  FUN_1800097c0(param_1);
  thunk_FUN_180060520((LPVOID)param_1[0x13]);
  thunk_FUN_180060520((LPVOID)param_1[0x11]);
  thunk_FUN_180060520((LPVOID)param_1[0xf]);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  thunk_FUN_180060520((LPVOID)0x0);
  return;
}

