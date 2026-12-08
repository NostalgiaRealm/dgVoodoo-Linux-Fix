/*
 * FUN_1002b74e at 1002b74e
 * undefined __fastcall FUN_1002b74e(undefined4 * param_1)
 * Address ranges: 1002b74e-1002b78a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b74e(undefined4 *param_1)

{
  HCURSOR hCursor;
  
  hCursor = DAT_100dfa94;
  DAT_100dfa90 = param_1;
  *param_1 = &PTR_FUN_100d61b8;
  if (hCursor != (HCURSOR)0x0) {
    DestroyCursor(hCursor);
    DAT_100dfa94 = (HCURSOR)0x0;
  }
  if (param_1[8] != 0) {
    FUN_100d019c((LPVOID)param_1[8]);
  }
  return;
}

