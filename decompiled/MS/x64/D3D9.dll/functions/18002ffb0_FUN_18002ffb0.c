/*
 * FUN_18002ffb0 at 18002ffb0
 * undefined __fastcall FUN_18002ffb0(undefined8 * param_1)
 * Address ranges: 18002ffb0-18002ffff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ffb0(undefined8 *param_1)

{
  DAT_18010fd50 = param_1;
  *param_1 = &PTR_FUN_1800ff9d0;
  if (DAT_18010fd58 != (HCURSOR)0x0) {
    DestroyCursor(DAT_18010fd58);
    DAT_18010fd58 = (HCURSOR)0x0;
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_1800f9cf0((LPVOID)param_1[7]);
  }
  return;
}

