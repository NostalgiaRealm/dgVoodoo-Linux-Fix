/*
 * FUN_180030128 at 180030128
 * undefined __fastcall FUN_180030128(undefined8 * param_1)
 * Address ranges: 180030128-180030177
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030128(undefined8 *param_1)

{
  DAT_180112f50 = param_1;
  *param_1 = &PTR_FUN_1801025b0;
  if (DAT_180112f58 != (HCURSOR)0x0) {
    DestroyCursor(DAT_180112f58);
    DAT_180112f58 = (HCURSOR)0x0;
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_1800fc3d0((LPVOID)param_1[7]);
  }
  return;
}

