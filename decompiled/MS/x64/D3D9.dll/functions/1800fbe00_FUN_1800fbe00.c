/*
 * FUN_1800fbe00 at 1800fbe00
 * undefined __fastcall FUN_1800fbe00(undefined8 * param_1)
 * Address ranges: 1800fbe00-1800fbe23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fbe00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800fe628;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001800fbe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

