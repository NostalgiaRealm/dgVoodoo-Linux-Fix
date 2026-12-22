/*
 * FUN_1800f9700 at 1800f9700
 * undefined __fastcall FUN_1800f9700(undefined8 * param_1)
 * Address ranges: 1800f9700-1800f9723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f9700(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800fb638;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001800f971c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle((HANDLE)param_1[1]);
    return;
  }
  return;
}

