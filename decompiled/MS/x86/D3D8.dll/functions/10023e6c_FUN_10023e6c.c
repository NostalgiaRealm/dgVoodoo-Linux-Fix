/*
 * FUN_10023e6c at 10023e6c
 * undefined __fastcall FUN_10023e6c(undefined4 * param_1)
 * Address ranges: 10023e6c-10023ea8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023e6c(undefined4 *param_1)

{
  HCURSOR hCursor;
  
  hCursor = DAT_100bc2d4;
  DAT_100bc2d0 = param_1;
  *param_1 = &PTR_FUN_100b3188;
  if (hCursor != (HCURSOR)0x0) {
    DestroyCursor(hCursor);
    DAT_100bc2d4 = (HCURSOR)0x0;
  }
  if (param_1[8] != 0) {
    FUN_100ae36c((LPVOID)param_1[8]);
  }
  return;
}

