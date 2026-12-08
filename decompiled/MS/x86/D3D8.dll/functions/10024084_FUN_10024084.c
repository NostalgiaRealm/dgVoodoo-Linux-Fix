/*
 * FUN_10024084 at 10024084
 * undefined __fastcall FUN_10024084(undefined4 * param_1)
 * Address ranges: 10024084-100240c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024084(undefined4 *param_1)

{
  HCURSOR hCursor;
  
  hCursor = DAT_100ba2d4;
  DAT_100ba2d0 = param_1;
  *param_1 = &PTR_FUN_100b1d08;
  if (hCursor != (HCURSOR)0x0) {
    DestroyCursor(hCursor);
    DAT_100ba2d4 = (HCURSOR)0x0;
  }
  if (param_1[8] != 0) {
    FUN_100ad7ec((LPVOID)param_1[8]);
  }
  return;
}

