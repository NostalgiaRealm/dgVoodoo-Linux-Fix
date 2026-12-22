/*
 * FUN_100036ed at 100036ed
 * undefined __fastcall FUN_100036ed(undefined4 * param_1)
 * Address ranges: 100036ed-10003729
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100036ed(undefined4 *param_1)

{
  HCURSOR hCursor;
  
  hCursor = DAT_1006c22c;
  DAT_1006c224 = param_1;
  *param_1 = &PTR_FUN_100626dc;
  if (hCursor != (HCURSOR)0x0) {
    DestroyCursor(hCursor);
    DAT_1006c22c = (HCURSOR)0x0;
  }
  if (param_1[8] != 0) {
    FUN_10061061((LPVOID)param_1[8]);
  }
  return;
}

