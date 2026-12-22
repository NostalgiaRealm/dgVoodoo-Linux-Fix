/*
 * FUN_1002b6b8 at 1002b6b8
 * undefined __fastcall FUN_1002b6b8(undefined4 * param_1)
 * Address ranges: 1002b6b8-1002b6f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b6b8(undefined4 *param_1)

{
  HCURSOR hCursor;
  
  hCursor = DAT_100e0a94;
  DAT_100e0a90 = param_1;
  *param_1 = &PTR_FUN_100d6638;
  if (hCursor != (HCURSOR)0x0) {
    DestroyCursor(hCursor);
    DAT_100e0a94 = (HCURSOR)0x0;
  }
  if (param_1[8] != 0) {
    FUN_100d0aac((LPVOID)param_1[8]);
  }
  return;
}

